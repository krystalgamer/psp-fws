#!/usr/bin/env python3
"""Auto-decompile INCLUDE_ASM functions with m2c, keeping only exact matches.

For each candidate function: run m2c (--valid-syntax) with the module's
accepted prototypes as context, compile the output standalone with the
module's compiler, and compare the code against the original with relocated
fields masked. Matches replace the INCLUDE_ASM line; their prototypes and
global declarations go to src/<module>/<module>_decls.h.

Usage: tools/auto_decomp.py <version> <module> [--max-size 0x100] [--limit N] [--only NAME] [--grep REGEX]
"""
import argparse
import difflib
import json
import os
import re
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

from elftools.elf.elffile import ELFFile
from elftools.elf.relocation import RelocationSection

sys.path.insert(0, str(Path(__file__).resolve().parent))
import fwblocks as FB  # noqa: E402
import protos  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
TOOLS = ROOT / "tmp/toolchains/bin"
ABI = ["zero", "at", "v0", "v1", "a0", "a1", "a2", "a3", "t0", "t1", "t2", "t3", "t4", "t5", "t6", "t7",
       "s0", "s1", "s2", "s3", "s4", "s5", "s6", "s7", "t8", "t9", "k0", "k1", "gp", "sp", "fp", "ra"]
INC = re.compile(r'^INCLUDE_ASM\("([^"]+)", (\w+)\);\n', re.M)


def mask(word, kind):
    if kind == "26":
        return word & 0xFC000000
    if kind == "16":
        return word & 0xFFFF0000
    return word


class Module:
    def __init__(self, ver, mod):
        self.ver, self.mod = ver, mod
        Module.VERSION = ver
        from srcdir import src_dir
        from srcdir import sharing_versions
        self.srcdir = src_dir(ver, mod)
        # the source is shared with other firmware versions: only edit code
        # compiled for this one (tools/fwblocks.py)
        self.fwvers = sorted({FB.fwnum(x) for x in sharing_versions(ver, mod)})
        self.shared = len(self.fwvers) > 1
        self.decl_swaps = {}  # old prototype -> new one (void_ok)
        self.src = self.srcdir / f"{mod}.c"
        self.decls_h = self.srcdir / f"{mod}_decls.h"
        self.store_path = self.srcdir / f"{mod}_decls.json"
        self.store = json.loads(self.store_path.read_text()) if self.store_path.exists() else {"funcs": {}, "vars": {}}
        self.base = (ROOT / "tmp/baserom" / ver / f"{mod}.prx").read_bytes()
        elf = ELFFile(open(ROOT / "tmp/baserom" / ver / f"{mod}.prx", "rb"))
        self.text_off = elf.get_segment(0)["p_offset"]
        self.relocs = {}
        for line in (ROOT / "tmp/build" / ver / f"reloc_addrs.{mod}.txt").read_text().splitlines():
            m = re.match(r"rom:(0[xX][0-9A-Fa-f]+) reloc:MIPS_(\w+)", line)
            if m:
                self.relocs[int(m[1], 16)] = "16" if m[2] in ("HI16", "LO16") else m[2]
        self.funcs = self._func_ranges()
        # A module may be split into several translation units (src/<mod>/*.c),
        # each with its own `compiler:`/`cflags:` header comment.
        self.files = [self.src] + sorted(f for f in self.srcdir.glob("*.c") if f != self.src)
        self.compiler, self.setting = self.file_setting(self.src)
        self.stats = {}
        self.scores = {}
        self.setscores = {}  # name -> {setting: best score}, for version_flags without exact matches
        # decls entries as loaded: in a shared source, entries this run adds are written
        # guarded for this version only (write_decls), so other versions' C sees the same header
        self.orig = {k: dict(self.store.get(k, {})) for k in ("funcs", "vars", "types")}
        self.ctx_only = set()  # prototypes taken from C definitions (context for m2c and test compiles)
        self.accepted_bodies = {}
        self.base_views = None
        # Functions already defined in the source fix their own prototypes.
        cxxmod = any(f.exists() and "/* lang: c++ */" in f.read_text() for f in self.files)
        for f in self.files:
            # a C++ module's C units (separate library TUs) use their own headers' types
            if f.exists() and not (cxxmod and "/* lang: c++ */" not in f.read_text()):
                for m in re.finditer(r"^((?!static\b)(?!(?:if|while|for|switch|return|else|do)\b)(?=[A-Za-z_])[\w \*]+?\b(\w+)\([^;{]*\))\s*\{", f.read_text(), re.M):
                    # C++ free functions (references, qualified/template types) keep their C++ declaration
                    if m[2] not in self.store["funcs"] and not m[2].startswith("__") \
                            and not re.search(r"[&<>]|::", m[1]):
                        self.store["funcs"][m[2]] = m[1].strip() + ";"
                        self.ctx_only.add(m[2])

    VERSION = None  # firmware version the module is built for (per-version compiler headers)

    @staticmethod
    def file_setting(path):
        import cc_of
        text = path.read_text() if path.exists() else ""
        compiler, flags = cc_of.setting(text, Module.VERSION, path.parent.name)
        return compiler, f"{compiler} {flags}"

    def all_text(self):
        return "\n".join(f.read_text() for f in self.files if f.exists())

    def file_of(self, name):
        if self.shared:
            # the same name can be another version's entry in another file: this version's file first
            for f in self.files:
                if f.exists():
                    t = f.read_text()
                    if name in t and (name in FB.asm_names(t, self.ver, self.fwvers)
                                      or FB.has_c(t, self.ver, self.fwvers, name)):
                        return f
        for f in self.files:
            t = f.read_text()
            # a definition starts at column 0 (statements like `if (f(x) == 0) {` are indented)
            if f", {name});" in t or (f"{name}(" in t and re.search(
                    rf"^(?!(?:if|while|for|switch|return|else)\b)(?:[A-Za-z_][^\n;=]*\b)?{name}\([^;{{]*\)\s*(?:const\s*)?(?::[^;{{]*)?{{$",
                    t, re.M)):
                return f
        return self.src

    def defined_elsewhere(self, name):
        """A shared source still defines `name` in C (for another version)."""
        import fwmodel as FM
        return self.shared and any(e.kind == "cfunc" and e.name == name
                                   for f in self.files if f.exists()
                                   for e in FM.parse_ro(f.read_text(), self.fwvers))

    def revert_def(self, f, name):
        """Put INCLUDE_ASM back for the C definition of `name` (this version's, if shared)."""
        text = f.read_text()
        inc = f'INCLUDE_ASM("{self.folder(f)}", {name});\n'
        if self.shared:
            f.write_text(FB.put_asm(text, self.ver, self.fwvers, name, self.folder(f)))
            return
        m = re.search(rf"^[^\n;]*\b{name}\([^;{{]*\)\s*{{\n.*?^}}\n", text, re.M | re.S)
        if m:
            f.write_text(text.replace(m.group(0), inc, 1))

    def folder(self, path):
        return f"nonmatchings/{path.stem}"

    def _func_ranges(self):
        asm = (ROOT / "tmp/asm" / self.ver / self.mod / "nonmatchings")
        out = {}
        for p in asm.glob("*/*.s"):
            t = p.read_text()
            if f"glabel {p.stem}" not in t or f"endlabel {p.stem}" not in t:
                continue
            t = t[t.index(f"glabel {p.stem}"):t.index(f"endlabel {p.stem}")]
            m = re.search(r"/\* ([0-9A-F]+) ([0-9A-F]+) [0-9A-F]{8} \*/", t)
            ends = re.findall(r"/\* ([0-9A-F]+) [0-9A-F]+ [0-9A-F]{8} \*/", t)
            if m:
                out[p.stem] = (int(m[1], 16), int(ends[-1], 16) + 4, p)
        return out

    def c_range(self, name):
        """(rom, end) of a function that is already C, from the matching build's symbol table."""
        elfp = ROOT / "tmp/build" / self.ver / f"{self.mod}.elf"
        if not elfp.exists():
            return None
        symtab = ELFFile(open(elfp, "rb")).get_section_by_name(".symtab")
        for sym in symtab.iter_symbols():
            if sym.name == name and sym["st_info"]["type"] == "STT_FUNC" and sym["st_size"]:
                return self.text_off + sym["st_value"], self.text_off + sym["st_value"] + sym["st_size"]
        return None

    def target_words(self, name):
        if name not in self.funcs:
            r = self.c_range(name)
            if r is None:
                raise KeyError(f"{name}: no asm and not in tmp/build/{self.ver}/{self.mod}.elf")
            self.funcs[name] = (*r, None)
        rom, end, _ = self.funcs[name]
        words = struct.unpack_from(f"<{(end - rom) // 4}I", self.base, rom)
        out = []
        for i, w in enumerate(words):
            kind = self.relocs.get(rom + 4 * i)
            if kind is None and w >> 26 in (2, 3):
                kind = "26"
            out.append(mask(w, kind))
        return out

    def header(self, extra=""):
        """C context for m2c and test compiles: struct types, globals, prototypes."""
        import structify
        cxx = any("/* lang: c++ */" in f.read_text() for f in self.srcdir.glob("*.c"))
        structify.SRC[self.mod] = self.srcdir
        body = "\n".join(structify.decls_body(self.mod, self.store, cxx)) + "\n"
        # C++ modules: test compiles with cc1plus (compile_words looks for the marker), the C view of the
        # header (classes as C structs, structify.c_mirrors) is m2c's context
        return ('/* lang: c++ */\n' if cxx else '') + '#include "common.h"\n#include "k1.h"\n#include "m2c_macros.h"\n' \
            + body + extra

    def write_decls(self):
        import structify
        structify.SRC[self.mod] = self.srcdir
        structify.write_decls(self.mod, self.written_store())

    def written_store(self):
        """The store as written to disk. In a shared source, a prototype or extern this run adds is
        guarded `#if FW_VERSION == <this version>`: other versions' existing C may call the function
        unprototyped or declare it differently. Prototypes only taken from C definitions are written
        when an accepted draft uses them. Entries that were there keep their text."""
        out = dict(self.store)
        refs = "\n".join(self.accepted_bodies.values())
        if not self.shared:
            out["funcs"] = {k: v for k, v in self.store["funcs"].items() if k in self.orig["funcs"]
                            or k not in self.ctx_only or re.search(rf"\b{re.escape(k)}\b", refs)}
            return out
        for kind in ("funcs", "vars", "types"):
            d = {}
            for k, v in self.store.get(kind, {}).items():
                if k in self.orig[kind]:
                    d[k] = self._merge_entry(self.orig[kind][k], v, re.search(rf"\b{re.escape(k)}\b", refs))
                elif kind == "funcs" and k in self.ctx_only and not re.search(rf"\b{re.escape(k)}\b", refs):
                    continue
                elif v.lstrip().startswith("#"):
                    d[k] = v
                else:
                    d[k] = f"#if FW_VERSION == {FB.fwnum(self.ver)}\n{v}\n#endif"
            out[kind] = d
        return out

    def _merge_entry(self, orig, new, used):
        """An entry that was there before this run keeps its text for every other version: a
        hand-written (unguarded) one wins; a guarded one (`#if FW_VERSION ...` for other versions)
        that this version's drafts use (`used`) or redeclare gets this version added to its
        condition (same text) or a block of its own."""
        if not orig.lstrip().startswith("#") or (orig == new and not used):
            return orig
        me = FB.fwnum(self.ver)
        m = re.fullmatch(r"\s*#if ([^\n]+)\n(.*)\n#endif\s*", orig, re.S)
        if not m or "#" in m[2]:
            return orig if orig == new else f"{orig}\n#if FW_VERSION == {me}\n{new}\n#endif"
        expr = m[1].replace("&&", " and ").replace("||", " or ").replace("FW_VERSION", str(me))
        expr = re.sub(r"!(?!=)", " not ", expr)
        try:
            if re.fullmatch(r"[\d\s()<>=!andortn]+", expr) and eval(expr):
                return orig
        except SyntaxError:
            pass
        if orig == new or same_decl(m[2], new):
            return f"#if {m[1]} || FW_VERSION == {me}\n{m[2]}\n#endif"
        return f"{orig}\n#if FW_VERSION == {me}\n{new}\n#endif"

    def _cpp_views(self):
        """Preprocessed text of every source file for every other version sharing it."""
        import fwmodel as FM
        from concurrent.futures import ThreadPoolExecutor
        me = FB.fwnum(self.ver)
        jobs = [(f, v) for f in self.files if f.exists() for v in self.fwvers if v != me]

        def one(fv):
            f, v = fv
            r = subprocess.run(["cpp", "-P", "-nostdinc", f"-I{ROOT / 'include'}", f"-I{self.srcdir}",
                                f"-I{ROOT / 'src'}", f"-DFW_VERSION={v}", str(f)], capture_output=True, text=True)
            return fv, r.stdout + r.stderr
        with ThreadPoolExecutor(int(os.environ.get("AD_CPP_JOBS", FM.jobs(6)))) as ex:
            return dict(ex.map(one, jobs))

    def snapshot_others(self):
        if self.shared:
            self.base_views = self._cpp_views()

    def others_changed(self):
        """Files/versions (other than this one) whose preprocessed source differs from the snapshot."""
        if not self.shared or self.base_views is None:
            return []
        now = self._cpp_views()
        # line multisets: the decls writer may reorder unchanged type definitions
        new_decls = set(self.decl_swaps.values())
        sw = lambda t: sorted(self.decl_swaps.get(l.strip(), l.strip() if l.strip() in new_decls else l)
                              for l in t.splitlines())
        out = [fv for fv, t in now.items() if sw(self.base_views.get(fv, "")) != sw(t)]
        if out and os.environ.get("AD_DEBUG_VIEWS"):
            d = difflib.unified_diff(self.base_views[out[0]].splitlines(), now[out[0]].splitlines(), lineterm="", n=1)
            print("\n".join(list(d)[:30]))
        return out


# 1.3.1 and 1.7.1 have never differed, so only the module's compiler is tried.
# -frename-registers (also implied by -O3) reproduces the original register
# choice in many functions (e.g. `lui $3; ori $2,$3,...` for constants).
OPTS = ("-O2", "-O1", "-Os", "-O0", "-O3", "-O2 -frename-registers", "-Os -frename-registers",
        "-O1 -frename-registers")


def _is_sym(symname, name):
    """NAME or, in C++ units, a free function NAME mangled (`_Z<len>NAME<params>`)."""
    return symname == name or (name is not None and symname.startswith(f"_Z{len(name)}{name}"))


def text_sec(elf, name):
    """Name of the section holding function NAME: `.text`, or `.text.NAME` under -ffunction-sections."""
    symtab = elf.get_section_by_name(".symtab")
    for sym in symtab.iter_symbols() if symtab and name else []:
        if _is_sym(sym.name, name) and sym["st_info"]["type"] == "STT_FUNC" and isinstance(sym["st_shndx"], int):
            sec = elf.get_section(sym["st_shndx"]).name
            if sec.startswith(".text"):
                return sec
    if not name and not elf.get_section_by_name(".text").data_size:
        # no name: the last function section (the draft is the file's last definition)
        secs = [sec.name for sec in elf.iter_sections() if sec.name.startswith(".text.") and sec.data_size]
        if secs:
            return secs[-1]
    return ".text"


def func_range(elf, name):
    """(start, end) of function NAME in a compiled object's .text, or (0, None) (whole .text)."""
    if not name:
        return 0, None
    symtab = elf.get_section_by_name(".symtab")
    for sym in symtab.iter_symbols() if symtab else []:
        if _is_sym(sym.name, name) and sym["st_info"]["type"] == "STT_FUNC" and sym["st_size"]:
            return sym["st_value"], sym["st_value"] + sym["st_size"]
    return 0, None


def cpp_inc():
    """Extra -I options (module source dir, src/) for test compiles: $AD_CPP_INC, ':'-separated."""
    return [f"-I{d}" for d in os.environ.get("AD_CPP_INC", "").split(":") if d]


def compile_words(c_text, compiler="1.7.1", opt="-O2"):
    with tempfile.TemporaryDirectory() as td:
        c, s, o = Path(td) / "f.c", Path(td) / "f.s", Path(td) / "f.o"
        cxx = "/* lang: c++ */" in c_text
        pre = subprocess.run(["cpp", "-P", "-undef", "-nostdinc", f"-I{ROOT/'include'}"] + cpp_inc() + (["-D__cplusplus=1"] if cxx else []) + ["-"],
                             input=c_text, capture_output=True, text=True)
        if pre.returncode:
            return None, pre.stderr
        c.write_text(pre.stdout)
        cc, extra = (f"cc1plus-{compiler}", ["-fno-exceptions", "-fno-rtti", "-fpermissive"]) if cxx else (f"cc1-{compiler}", [])
        ol = [x for x in opt.split() if not (os.environ.get("HT_NOFS") and x == "-ffunction-sections")]
        r = subprocess.run([str(TOOLS / cc), *ol, *extra, "-G0", "-quiet", str(c), "-o", str(s)],
                           capture_output=True, text=True)
        if r.returncode or "warning: implicit" in r.stderr:
            return None, r.stderr
        r = subprocess.run([str(TOOLS / "psp-as-1.3.1"), *os.environ.get("HT_ASFLAGS", "").split(), "-EL", "-G0", "-mulsw", "-o", str(o), str(s)],
                           capture_output=True, text=True)
        if r.returncode:
            return None, r.stderr
        elf = ELFFile(open(o, "rb"))
        tsec = text_sec(elf, os.environ.get("AD_FUNC"))
        text = elf.get_section_by_name(tsec).data()
        kinds = {}
        for sec in elf.iter_sections():
            if isinstance(sec, RelocationSection) and sec.name == ".rel" + tsec:
                for rel in sec.iter_relocations():
                    t = rel["r_info_type"]
                    kinds[rel["r_offset"]] = "26" if t == 4 else "16" if t in (5, 6) else "32"
        lo, hi = func_range(elf, os.environ.get("AD_FUNC"))
        if hi is not None:  # only this function's words (the text also holds earlier definitions of its file)
            text = text[lo:hi]
            kinds = {off - lo: k for off, k in kinds.items() if lo <= off < hi}
        words = struct.unpack(f"<{len(text)//4}I", text)
        out = []
        for i, w in enumerate(words):
            k = kinds.get(4 * i)
            if k is None and w >> 26 in (2, 3):
                k = "26"
            out.append(mask(w, k))
        return out, ""


# --fast: only compile with each file's own setting (no per-setting stats)
FAST = False
# AUTO_GOTO=1: accept m2c output with gotos (SCE code uses goto-based error paths)
ALLOW_GOTO = os.environ.get("AUTO_GOTO") == "1"

# The PSP uses the MIPS EABI ($4-$11 and $f12-$f19 for arguments), which m2c
# implements as "mipsee" with $8-$11 named a4-a7.
# Both are tried (EABI first); M2C_TARGET restricts to one.
M2C_TARGETS = [os.environ["M2C_TARGET"]] if os.environ.get("M2C_TARGET") else ["mipsee-gcc-c", "mips-gcc-c"]
EABI = ABI[:8] + ["a4", "a5", "a6", "a7"] + ABI[12:]


# Instructions split.py had to emit as raw words for modern GAS but m2c understands
# (division-by-zero `break 7`, unaligned loads/stores, sync).
UNWRAP = re.compile(r"\.word\s+0x[0-9A-Fa-f]{8}\s*#\s*((?:break|teq|tne|sync|lwl|lwr|swl|swr)\b[^\n]*)$", re.M)


K1_WRITE = re.compile(r"^(\s*/\*[^*]*\*/\s+)(?!s[bhw]\b|sw[lr]\b|b\w*\b|j\w*\b|mt\w*\b)\w[\w.]*\s+\$k1\b", re.M)
BRANCH = re.compile(r"^\s*/\*[^*]*\*/\s+(?:b\w*|j\w*)\s", re.M)


def k1_as_global(asm):
    """Show m2c $k1 as the global `k1` (a register variable in real compiles):
    load it at entry and store it after every write. A write in a branch delay
    slot is moved before the branch (with its store), leaving a nop."""
    out = []
    store = ["    lui $at, %hi(k1)", "    sw $k1, %lo(k1)($at)"]
    for line in asm.splitlines():
        if re.match(r"^\s*glabel\s", line) and not any("%lo(k1)" in o for o in out):
            out += [line, "    lui $at, %hi(k1)", "    lw $k1, %lo(k1)($at)"]
            continue
        if K1_WRITE.match(line):
            prev = max((i for i, o in enumerate(out) if o.lstrip().startswith("/*")), default=None)
            if prev is not None and BRANCH.match(out[prev]):
                out[prev:prev] = [line] + store
                out.append("    nop")
                continue
            out += [line] + store
            continue
        out.append(line)
    return "\n".join(out) + "\n"


_NEW_CTX = [0]


def _prune_ctx(cdir, keep=2000):
    """Keep the m2c context cache bounded (each context and its typemap is ~1 MB)."""
    _NEW_CTX[0] += 1
    if _NEW_CTX[0] % 200:
        return
    try:
        files = sorted(cdir.glob("*.c"), key=lambda p: p.stat().st_mtime)
    except FileNotFoundError:
        return
    for p in files[:-keep]:
        for q in (p, p.with_suffix(".c.m2c")):
            try:
                q.unlink()
            except FileNotFoundError:
                pass


def run_m2c(mod, name, ctx, target="mips-gcc-c"):
    names = EABI if target.startswith("mipsee") else ABI
    asm = UNWRAP.sub(lambda m: m[1].strip(), mod.funcs[name][2].read_text())
    asm = re.sub(r"\$(\d+)\b", lambda m: "$" + names[int(m[1])] if int(m[1]) < 32 else m[0], asm)
    if "$k1" in asm:
        asm = k1_as_global(asm)
    if re.search(r"\baddu\s+\$fp,\s*\$sp,\s*\$zero\b", asm):
        # -O0 frame pointer (fp = sp for the whole body): m2c can't follow it, so drop the fp setup and
        # restore and address the frame through sp
        asm = re.sub(r"^.*\baddu\s+\$(?:fp,\s*\$sp|sp,\s*\$fp),\s*\$zero\b.*$", "", asm, flags=re.M)
        asm = re.sub(r"^.*\b(?:sw|lw)\s+\$fp,\s*-?(?:0x)?[0-9A-Fa-f]+\(\$sp\).*$", "", asm, flags=re.M)
        asm = re.sub(r"\$fp\b", "$sp", asm)
    cxx_ctx = "/* lang: c++ */" in ctx
    # C++-only class names (declared under #ifdef __cplusplus) used in C prototypes
    cxx_classes = set(re.findall(r"^\s*(?:class|struct) (\w+)\b", ctx, re.M)) if cxx_ctx else set()
    ctx = subprocess.run(["cpp", "-P", "-undef", "-nostdinc", "-DM2CTX", "-D__builtin_va_arg(a,t)=(*(t *)0)",
                          "-D__builtin_va_start(a,b)=0", "-D__builtin_va_end(a)=0", f"-I{ROOT/'include'}", "-"],
                         input=ctx, capture_output=True, text=True).stdout
    # C++ modules' decls declare unknown prototypes as `f(...)` (tools/structify.cxx_proto); m2c's C
    # parser rejects that, `f()` means the same to it
    ctx = re.sub(r"\(\.\.\.\);", "();", ctx)
    if cxx_ctx:
        # C++ lets struct tags be type names (fixer-made prototypes `X *f(void);`): typedefs for C
        tags = set(re.findall(r"\bstruct (\w+) \{", ctx))
        tds = set(re.findall(r"\btypedef\b[^;{]*?\b(\w+);", ctx)) | set(re.findall(r"\}\s*(\w+);", ctx))
        ctx = "".join(f"typedef struct {t} {t};\n" for t in sorted(tags - tds)) + ctx
        used = {t for t in cxx_classes - tags - tds if re.search(rf"\b{t}\b", ctx)}
        ctx = "".join(f"typedef struct {t} {t};\n" for t in sorted(used)) + ctx
    if cxx_ctx:
        # hand-written C++ prototypes: `paf::View *v`, `const SurfaceRCPtr<Surface> &t` -> void *
        ctx = re.sub(r"(?:\bconst\s+)?\b(?:\w+::)+\w+(?:<[^<>;]*>)?\s*[*&]", "void *", ctx)
        ctx = re.sub(r"(?:\bconst\s+)?\b\w+<[^<>;]*>\s*[*&]", "void *", ctx)
        # references with a trailing const (`PSJSContext const &ctx`) and plain references
        ctx = re.sub(r"(?:\bconst\s+)?\b\w+(?:\s+const)?\s*&(?!&)", "void *", ctx)
    if re.search(r"\bbool\b", ctx) and not re.search(r"typedef[^;]*\bbool;", ctx):
        ctx = "typedef unsigned char bool;\n" + ctx  # demangled prototypes (cxx_proto) use C++'s bool
    # the context lives at a path keyed by its content, so m2c's typemap cache
    # (<ctx>.m2c next to it) is reused across functions and runs
    import hashlib
    cdir = ROOT / "tmp/m2c_ctx"
    cdir.mkdir(parents=True, exist_ok=True)
    cpath = cdir / f"{hashlib.sha1(ctx.encode()).hexdigest()}.c"
    if not cpath.exists():
        tmpc = cpath.with_suffix(f".{os.getpid()}.tmp")
        tmpc.write_text(ctx)
        tmpc.replace(cpath)
        _prune_ctx(cdir)
    with tempfile.TemporaryDirectory() as td:
        (Path(td) / "f.s").write_text(asm)
        argv = ["-t", target, "--valid-syntax", "--globals", "used", "--context", str(cpath), str(Path(td) / "f.s")]
        out = m2c_inproc(argv) if not os.environ.get("M2C_SUBPROCESS") else None
        if out is None:
            r = subprocess.run([sys.executable, str(ROOT / "tools/m2c_allegrex.py")] + argv,
                               capture_output=True, text=True, timeout=120)
            out = r.stdout if r.returncode == 0 or "Decompilation failure in function" in r.stdout else ""
    # failure notes for data labels m2c took for functions (their own decompilation is checked below)
    out = re.sub(r"/\*\nDecompilation failure in function (?!" + re.escape(name) + r"\b)\w+:\n.*?\*/\n", "", out or "", flags=re.S)
    if re.search(r"Decompilation failure in function " + re.escape(name) + r"\b", out):
        return None
    return out if out and "M2C_ERROR" not in out else None


_M2C = {}


class _M2CTimeout(Exception):
    pass


def m2c_inproc(argv, timeout=120):
    """m2c in this process (no interpreter start-up, typemap kept in memory).
    Returns its stdout, "" on failure, or None if it cannot run here."""
    import contextlib
    import io
    import signal
    import threading
    if threading.current_thread() is not threading.main_thread():
        return None
    if not _M2C:
        sys.path.insert(0, str(ROOT / "tools"))
        import importlib.util
        spec = importlib.util.spec_from_file_location("m2c_allegrex_inproc", ROOT / "tools/m2c_allegrex.py")
        mod = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(mod)  # applies the Allegrex patches
        from m2c import main as m2cmain
        _M2C["main"] = m2cmain
        sys.setrecursionlimit(max(sys.getrecursionlimit(), 10000))
    m2cmain = _M2C["main"]

    def alarm(*_):
        raise _M2CTimeout()
    buf = io.StringIO()
    old = signal.signal(signal.SIGALRM, alarm)
    signal.alarm(timeout)
    try:
        with contextlib.redirect_stdout(buf), contextlib.redirect_stderr(io.StringIO()):
            rc = m2cmain.run(m2cmain.parse_flags(argv))
        # rc 1 also when only another "function" of the file failed (a data label: "contains no
        # instructions"): the function itself may be fine
        return buf.getvalue() if rc == 0 or "Decompilation failure in function" in buf.getvalue() else ""
    except _M2CTimeout:
        return ""
    except SystemExit as e:
        return buf.getvalue() if not e.code else ""
    except Exception:  # noqa: BLE001
        return ""
    finally:
        signal.alarm(0)
        signal.signal(signal.SIGALRM, old)


def k1_helpers(body):
    """Rewrite m2c's view of $k1 into the inline-asm helpers of k1.h."""
    body = re.sub(r"(\w+) = k1;\n(\s*)(\w+) = \(u32\) k1 >> 0x10;\n\s*k1 = \3;\n", lambda m: f"{m[1]} = shiftK1();\n", body)
    body = re.sub(r"(\w+) = k1;\n(\s*)k1 = \(u32\) (?:k1|\1) >> 0x10;\n", lambda m: f"{m[1]} = shiftK1();\n", body)
    shifted = set(re.findall(r"(\w+) = \(u32\) k1 >> 0x10;", body))
    body = re.sub(r"\b(\w+) & 0x18\b", lambda m: "k1IsUserMode()" if m[1] in shifted | {"k1"} else m[0], body)
    body = re.sub(r"^(\s*)k1 = ([^;]+);$", r"\1setK1(\2);", body, flags=re.M)
    return re.sub(r"\bk1\b", "getK1()", body)


def stack_base_local(out, name):
    """m2c prints the address of a local at sp+0 as bare `sp` and leaves `sp0`
    undeclared; make it a declared local whose address is taken."""
    m = re.search(rf"^[^\n]*\b{name}\(.*\) {{\n", out, re.M)
    if not m:
        return out
    body = out[m.end():]
    if re.search(r"\bsp\b", body) and not re.search(r"^\s+[\w *]+\bsp0;$", body, re.M):
        body = "    void *sp0;\n" + re.sub(r"(\(\w+\) )?\bsp\b", "&sp0", body)
    # other stack slots m2c uses but doesn't declare (spN): plain words
    for v in sorted(set(re.findall(r"\b(sp[0-9A-F]+)\b", body))):
        if not re.search(rf"^\s+[\w *]+\b{v}(\[\w*\])?;", body, re.M):
            body = f"    s32 {v};\n" + body
    return out[:m.end()] + body


def join_halves(out):
    """Rejoin 64-bit values m2c splits into _unk0/_unk4 halves (EABI register pairs)."""
    out = re.sub(r"\b(?:M2C_UNK|\?) (\w+)_unk0, (?:M2C_UNK|\?) \1_unk4\b", r"s64 \1", out)
    return re.sub(r"/\* [^*]*\+0x0 \*/ (\w+)_unk0, /\* [^*]*\+0x4 \*/ \1_unk4\b", r"\1", out)


def split_m2c(out, name):
    """Return (decl lines, function text)."""
    m = re.search(rf"^[^\n]*\b{name}\(.*\) {{$", out, re.M)
    if not m:
        return None, None
    return [l for l in out[:m.start()].splitlines() if l.strip()], out[m.start():].rstrip() + "\n"


STORE = re.compile(r"^(\s+)(M2C_FIELD\([^;]*\) = [^;=]+;|\w+ = [^;=]+;)$")


def store_runs(body):
    """Runs of consecutive simple assignments: [(start line, end line)]."""
    lines = body.split("\n")
    runs, i = [], 0
    while i < len(lines):
        j = i
        while j < len(lines) and STORE.match(lines[j]) and "(" not in lines[j].split("=", 1)[1].replace("M2C_FIELD(", ""):
            j += 1
        if j - i >= 2:
            runs.append((i, j))
        i = max(j, i + 1)
    return lines, runs


def variants(body, limit=24):
    """Source variants: reorder runs of independent assignments; merge
    consecutive stores of the same value into a chained assignment."""
    import itertools
    lines, runs = store_runs(body)
    out = []
    for a, b in runs:
        run = lines[a:b]
        if len(run) <= 4:
            for perm in itertools.permutations(run):
                if list(perm) != run:
                    out.append("\n".join(lines[:a] + list(perm) + lines[b:]))
        else:
            out.append("\n".join(lines[:a] + run[::-1] + lines[b:]))
        vals = [l.split("=", 1)[1].strip() for l in run]
        if len(set(vals)) == 1:
            targets = [l.split("=", 1)[0].strip() for l in run]
            for order in (targets, targets[::-1]):
                ind = STORE.match(run[0])[1]
                out.append("\n".join(lines[:a] + [ind + " = ".join(order) + " = " + vals[0]] + lines[b:]))
    return out[:limit]


def try_variants(text, body, target, setting):
    vs = variants(body)
    # 64-bit returns: m2c types a function s32 when the $v1 half is unused
    m = re.match(r"^(s32|u32|void) (\w+\()", body)
    if m:
        vs += [body.replace(m[0], f"{ty} {m[2]}", 1) for ty in ("s64", "u64")]
    # comparisons computed into a temporary first: `t = a > b; return t == 0;`
    mm = re.search(r"^(\s+)return \((.+?)\) (==|!=) 0;$", body, re.M)
    if mm:
        vs.append(body.replace(mm[0], f"{mm[1]}s32 cmp_tmp = {mm[2]};\n{mm[1]}return cmp_tmp {mm[3]} 0;", 1))
    for v in vs:
        words, _ = compile_words(text.replace(body, v), *setting.split(" ", 1))
        if words == target:
            return v
    return None


def guess_callees(mod, name, target="mips-gcc-c"):
    """Prototypes (SDK or asm-derived) for callees without a known one."""
    out = {}
    for c in sorted(set(re.findall(r"\b(?:jal|j)\s+(\w+)", mod.funcs[name][2].read_text())) - {name}):
        if c not in mod.store["funcs"]:
            p = protos.guess(c, mod.funcs[c][2] if c in mod.funcs else None)
            if p and not target.startswith("mipsee") and c in mod.funcs:
                p = re.sub(r"\((s32(?:, s32){4,})\)", "(s32, s32, s32, s32)", p)  # o32: 4 register args
            if not p and c not in mod.funcs and not os.environ.get("AUTO_NO_PASSTHROUGH"):
                p = passthrough_proto(c, mod.funcs[name][2].read_text())
            if p:
                out[c] = p
    return out


ARG_WRITE = re.compile(r"^\s*/\*[^*]*\*/\s+(?!s[bhw]\b|b\w*\b|j\w*\b)\w[\w.]*\s+\$([4-9]|1[01])\b")


def passthrough_proto(callee, asm):
    """Prototype for an import called with a gap in its argument registers
    (e.g. $a1/$a2 set, $a0 passed through from the caller): m2c would drop the
    unset ones. All s32, as many as the highest argument register written."""
    lines = asm.splitlines()
    top = -1
    gap = False
    for i, l in enumerate(lines):
        if not re.search(rf"\bjal\s+{callee}\b", l):
            continue
        written = set()
        for j in range(i + 1, i - 16, -1):  # delay slot, then back to the previous call/branch/label
            if j < 0 or j >= len(lines):
                break
            t = lines[j]
            if j < i and (re.search(r"\s(jal|jr|b\w*|j)\s", t) or re.match(r"^\s*\.L\w+:", t) or "glabel" in t):
                break
            m = ARG_WRITE.match(t)
            if m:
                written.add(int(m[1]) - 4)
        if written:
            hi = max(written)
            top = max(top, hi)
            gap = gap or len(written) <= hi
    if top < 1 or not gap:
        return None
    return f"s32 {callee}(" + ", ".join(["s32"] * (top + 1)) + ");"


def same_decl(a, b):
    """Declarations equal up to M2C_UNK (a typedef of s32) and whitespace."""
    # parameter names don't matter either (`f(s32)` == `f(s32 arg0)`)
    a, b = (" ".join(l for l in x.splitlines() if not l.lstrip().startswith("#")) for x in (a, b))
    norm = lambda d: re.sub(r"\s*\*\s*", "*", re.sub(r"\s+", " ", re.sub(r"\s*\b(?:arg\d+|self)\s*(?=[,)])", "",
                                                                 re.sub(r"\bM2C_UNK\b", "s32", d)))).strip()
    return norm(a) == norm(b)


def fill_params(body, name):
    """m2c lists only the parameters it sees used (`f(M2C_UNK arg2)`): the earlier registers are
    parameters too, else arg2 would be passed in $a0."""
    m = re.match(rf"^(.*?\b{name}\()([^)]*)(\).*)$", body, re.S)
    if not m or m[2].strip() in ("", "void"):
        return body
    ps = [x.strip() for x in m[2].split(",")]
    idx = {}
    for x in ps:
        pm = re.search(r"\barg(\d+)$", x)
        if not pm:
            return body
        idx[int(pm[1])] = x
    if sorted(idx) == list(range(len(idx))):
        return body
    full = [idx.get(i, f"s32 arg{i}") for i in range(max(idx) + 1)]
    return m[1] + ", ".join(full) + m[3]


def deref_params(body, name):
    """`s32 argN` that the body dereferences (`*argN = ...`): m2c took the int type from a guessed all-s32
    callee prototype; the parameter is a pointer (C++ rejects `*int`)."""
    m = re.match(rf"^(.*?\b{name}\()([^)]*)(\).*)$", body, re.S)
    if not m:
        return body
    rest = m[3]
    ps = m[2]
    for a in re.findall(r"\bs32 (arg\d+)\b", ps):
        if re.search(rf"(?<![\w)\]])\*{a}\b", rest):
            ps = re.sub(rf"\bs32 {a}\b", f"s32 *{a}", ps)
    return m[1] + ps + rest


def vcall_this(body):
    """C++ virtual calls through `*argN` whose m2c draft omits the object (`M2C_FIELD(*arg0, T, 0x2C)(6, 9)`):
    $a0 is passed unchanged, so m2c doesn't see it; every member call passes `this` first."""
    pat = re.compile(r"M2C_FIELD\(\*(arg\d+), ([^,]*?\(\*\*\)\([^()]*\)), (0x[0-9A-Fa-f]+|\d+)\)\(([^()]*)\)")

    def fix(m):
        args = [a.strip() for a in m[4].split(",") if a.strip()]
        if (args and args[0] == m[1]) or len(args) > 3:
            return m[0]
        ret = m[2].split("(**)")[0].strip() or "s32"
        ptypes = ", ".join(["void *"] + ["s32"] * len(args))
        return f"M2C_FIELD(*{m[1]}, {ret} (**)({ptypes}), {m[3]})({', '.join([m[1]] + args)})"
    return pat.sub(fix, body)


def void_unused_results(new_funcs, body, known):
    """m2c declares unknown callees `M2C_UNK f(...)`; when the draft never uses the result the callee is
    void in the original: an int return keeps $v0 live across the call and shifts the register choice of the
    next %hi load (`lui v1` instead of `lui v0`)."""
    out = {}
    for k, v in new_funcs.items():
        if k not in known and v.startswith("M2C_UNK ") and re.search(rf"\b{k}\(", body) and not re.search(
                rf"(?:[=(,!?:]|return|&&|\|\|)\s*{k}\(|\b{k}\([^;]*\)\s*(?:[=!<>]=|[<>+\-*/&|^?])", body):
            v = "void" + v[len("M2C_UNK"):]
        out[k] = v
    return out


def byte_offsets(body, name):
    """`(arg0 + 4)` on a `T **` parameter: m2c means bytes (the asm adds 4), C scales by the element."""
    m = re.match(rf"^.*?\b{name}\(([^)]*)\)", body, re.S)
    if not m:
        return body
    dbl = [pm[1] for pm in re.finditer(r"\*\*\s*(arg\d+)", m[1])]
    for a in dbl:
        body = re.sub(rf"\(({a}) \+ (0x[0-9A-Fa-f]+|\d+)\)", r"((u8 *) \1 + \2)", body)
    return body


_TYPEWORDS = {"int", "char", "short", "long", "signed", "unsigned", "float", "double", "void", "bool",
              "const", "volatile", "struct", "union", "enum"}


def split_params(ps):
    """`s32, Foo *p` -> ["s32", "Foo *"] (types only); None if not plain."""
    ps = ps.strip()
    if ps in ("", "void"):
        return []
    if "(" in ps or "..." in ps or "<" in ps:
        return None
    out = []
    for x in ps.split(","):
        x = x.strip()
        m = re.match(r"^(.*?[\s*&])(\w+)$", x)
        if m and m[2] not in _TYPEWORDS and m[1].strip() not in ("", "struct", "union", "enum") \
                and not re.fullmatch(r"(?:const\s+)?(?:struct|union|enum)\s+", m[1]):
            x = m[1]
        out.append(x.strip())
    return out


def adopt_decl(decl, body, name):
    """The function already has a prototype (C callers were compiled with it): write the draft with
    the prototype's parameter types (and its non-void return type), names argN kept. The draft is
    still compared word by word, so a type that changes the code just fails."""
    dm = re.match(rf"^\s*(?:extern\s+)?(.*?)\b{name}\s*\((.*)\)\s*;\s*$", decl, re.S)
    bm = re.match(rf"^(.*?)\b{name}\(([^)]*)\)( \{{)", body, re.S)
    if not dm or not bm or "\n" in bm[1].strip():
        return body
    dps, bps = split_params(dm[2]), split_params(bm[2])
    if dps is None or bps is None or len(bps) > len(dps):
        return body
    bnames = [re.search(r"(\w+)$", x.strip())[1] for x in bm[2].split(",")] if bps else []
    if any(not re.fullmatch(r"arg\d+", n) for n in bnames) or bnames != [f"arg{i}" for i in range(len(bnames))]:
        return body
    params = ", ".join(f"{t}{'' if t.endswith(('*', '&')) else ' '}arg{i}" for i, t in enumerate(dps)) or "void"
    ret = dm[1].strip()
    bret = bm[1].strip()
    if ret == "void" and bret != "void" or not ret:
        return body
    if bret == "void" and ret != "void":
        ret = "void"  # void_ok() decides whether the prototype may become void
    return f"{ret} {name}({params}) {{" + body[bm.end():]


def void_ok(mod, name, old, new):
    """`T f(..)` -> `void f(..)` with the same parameters, when every C call ignores the value."""
    if not re.match(r"^\s*void\b", new) or not same_decl(re.sub(rf"^.*?\b{name}\(", f"void {name}(", old.strip(), flags=re.S), new):
        return False
    for line in mod.all_text().splitlines():
        if re.search(rf"\b{name}\b", line) and not line.startswith(("INCLUDE_ASM", "#")):
            if not re.match(rf"^\s*(?:\w+(?:::|->|\.))*{name}\(.*\);\s*(?://.*)?$", line) or "=" in line.split(name)[0]:
                return False
    return True


RODATA_PAD = re.compile(r'\.asciz ""\s*\n\s*/\* 0+ \*/\s*\n\.align 2\s*\nenddlabel')


def dup_literals(mod):
    """String literals that several asm functions of the module hold their own copy of."""
    if getattr(mod, "_dups", None) is None:
        import collections
        c = collections.Counter()
        for _, _, p in mod.funcs.values():
            if p is not None and p.exists():
                c.update(set(re.findall(r'\.asciz\s+("(?:[^"\\]|\\.)*")', p.read_text())))
        mod._dups = {k for k, v in c.items() if v > 1}
    return mod._dups


def local_literals(mod, body, name=None):
    """SCE's objects keep one copy of a literal per function; cc1 shares identical literals in a TU, and emits a
    function's literals in reverse evaluation order (call arguments: last first). A literal other functions
    also hold, and every literal of a function with several, becomes a function-local `static const char strN[]`
    declared in the asm's rodata order (statics are emitted in declaration order, each its own copy)."""
    dups = dup_literals(mod)
    own = []
    if name and name in mod.funcs and mod.funcs[name][2] is not None:
        for lit in re.findall(r'\.asciz\s+("(?:[^"\\]|\\.)*")', mod.funcs[name][2].read_text()):
            if lit != '""' and lit not in own:
                own.append(lit)
    used = re.findall(r'"(?:[^"\\]|\\.)*"', body)
    many = len([x for x in own if x in used]) >= 2
    pick = [x for x in own if x in used and (many or x in dups)] + \
           [x for x in dict.fromkeys(used) if x not in own and x in dups]
    if not pick:
        return body
    head, sep, rest = body.partition("{\n")
    names = {lit: f"str{i + 1}" for i, lit in enumerate(pick)}
    decls = "".join(f"    static const char {names[lit]}[] = {lit};\n" for lit in pick)
    rest = re.sub(r'"(?:[^"\\]|\\.)*"', lambda m: names.get(m[0], m[0]), rest)
    return head + sep + decls + rest

def pure_callee(mod, name, body):
    """The draft calls a function its file defines earlier as side-effect free (`return K;` / empty) and drops
    the result: cc1 deletes such calls in the real file (not in the isolated test compile)."""
    try:
        text = mod.file_of(name).read_text()
    except Exception:
        return False
    at = text.find(f", {name});")
    # cc1plus expands a TU's functions after parsing all of it: later definitions count too
    head = text if "/* lang: c++ */" in text or at < 0 else text[:at]
    for c in set(re.findall(r"^\s*(\w+)\(", body.split("{", 1)[1], re.M)) - {name, "if", "while", "for", "switch", "return"}:
        m = re.search(rf"^[^\n;]*\b{c}\([^;{{]*\)\s*{{\n(.*?)^}}", head, re.M | re.S)
        if m and re.fullmatch(r"\s*(return [^;()]*;)?\s*", m[1]):
            return True
    return False


def try_func(mod, name, header_ctx):
    """Try each m2c target, with the SDK prototype of the function first."""
    own = protos.sdk_protos().get(name) if name not in mod.store["funcs"] else None
    seen = set()
    for target in M2C_TARGETS:
        for ctx in ([header_ctx + own + "\n"] if own else []) + [header_ctx]:
            res = _try_func(mod, name, ctx, target, seen)
            if res:
                return res
    return None


WHY = {}


def _why(name, reason):
    WHY.setdefault(name, reason)
    return None


def _try_func(mod, name, header_ctx, target, seen):
    guessed = guess_callees(mod, name, target)
    header_ctx += "\n".join(guessed.values()) + "\n"
    out = run_m2c(mod, name, header_ctx, target)
    if out in seen:
        return _why(name, 'same draft')
    seen.add(out)
    if not out:
        return _why(name, 'm2c failed')
    out = join_halves(out)
    # m2c's float types (no typedef in the repo's headers)
    out = re.sub(r"\bf32\b", "float", re.sub(r"\bf64\b", "double", out))
    out = stack_base_local(out, name)
    # cc1 emits its own divide-by-zero check (bnez + break 7)
    out = re.sub(r"^\s*if \([^()]+ == 0\) \{\n\s*M2C_BREAK\((?:0, )?7\);\n\s*\}\n", "", out, flags=re.M)
    decls, body = split_m2c(out, name)
    if body is not None:
        body = fill_params(body, name)
        body = byte_offsets(body, name)
        body = deref_params(body, name)
        body = vcall_this(body)
    if body is not None and name in mod.store["funcs"] and name not in mod.store.get("dwarf", []):
        body = adopt_decl(mod.store["funcs"][name], body, name)
    if body is not None and name in mod.store.get("dwarf", []) and "{" in body:
        # the original prototype (devkit DWARF) instead of m2c's types
        body = mod.store["funcs"][name][:-1] + " {" + body.split("{", 1)[1]
    if body is not None and re.search(r"\bk1\b", body):
        body = k1_helpers(body)
    # Unknown stack usage can't match; gotos are rejected in favour of
    # structured control flow (those functions are left for manual work).
    bad = r"\b(sp|subroutine_arg\d+|saved_reg_\w+|unksp\w*|k1)\b" if ALLOW_GOTO else \
        r"\b(sp|subroutine_arg\d+|saved_reg_\w+|unksp\w*|goto|k1)\b"
    if body is None or re.search(bad, body):
        return _why(name, 'bad token: ' + (re.search(bad, body)[1] if body else 'no body'))
    new_funcs, new_vars = {}, {}
    for d in decls:
        d = re.sub(r"\s*/\*.*\*/\s*$", "", d).strip()
        fm = re.match(r"^(?!extern|static)[\w\s\*]+?\b(\w+)\((.*)\);$", d)
        vm = re.match(r"^(?:extern|static)\s.*?\b(\w+)(\[[^\]]*\])*;$", d)
        if fm:
            new_funcs[fm[1]] = d if d.startswith("extern") else d
        elif vm:
            new_vars[vm[1]] = d if d.startswith("extern") else "extern " + d.split(" ", 1)[1]
        else:
            return _why(name, 'odd decl')
    for k, v in guessed.items():
        if re.search(rf"\b{k}\b", body):
            new_funcs[k] = v
    new_funcs = void_unused_results(new_funcs, body, mod.store["funcs"])
    if pure_callee(mod, name, body):
        return _why(name, 'pure callee')
    body = local_literals(mod, body, name)
    if re.search(r'"', body) and RODATA_PAD.search(mod.funcs[name][2].read_text()):
        # the function's rodata ends with zero padding (an unreferenced `.asciz ""`): the next object's alignment,
        # which only the asm keeps; in C the following rodata moves
        return _why(name, 'rodata tail padding')
    sig = body.split("{", 1)[0].strip() + ";"
    for k, v in list(new_funcs.items()) + [(name, sig)]:
        if k in mod.store["funcs"] and not same_decl(mod.store["funcs"][k], v):
            # a function may replace its own (stale) prototype only if no C
            # code already calls it under the old one
            if k != name or (re.search(rf"^(?!INCLUDE_ASM).*\b{k}\(", mod.all_text(), re.M)
                             and not void_ok(mod, k, mod.store["funcs"][k], v)):
                return _why(name, 'decl conflict: ' + ('own' if k == name else 'callee'))
            # another firmware version defines it in C with the old prototype
            if mod.shared and mod.defined_elsewhere(name):
                return _why(name, 'defined elsewhere')
            # the prototype line itself may change in the other versions' views (callers ignore the value)
            mod.decl_swaps[mod.store["funcs"][k].strip()] = v.strip()
            header_ctx = header_ctx.replace(mod.store["funcs"][k].strip(), v.strip())
    for k, v in new_vars.items():
        if k in mod.store["vars"] and not same_decl(mod.store["vars"][k], v):
            return _why(name, 'var conflict')
    text = header_ctx + "\n" + "\n".join(new_vars.values()) + "\n" + "\n".join(
        v for k, v in new_funcs.items() if k not in mod.store["funcs"]) + "\n" + body
    target = mod.target_words(name)
    matching = set()
    best = None
    compiler, own_setting = Module.file_setting(mod.file_of(name))
    compilers = os.environ.get("AUTO_COMPILERS", compiler).split()
    settings = [own_setting] if FAST else [f"{c} {o}" for c in compilers for o in OPTS]
    for setting in settings:
        comp, opt = setting.split(" ", 1)
        words, err = compile_words(text, comp, opt)
        if words is None:
            _why(name, 'compile: ' + (re.search(r"error: ([^:]*?)(?=\n\S|$)", re.sub(r"\n\s+", " ", err or "")) or ["", "?"])[1][:80])
            continue
        if words == target:
            matching.add(setting)
        sm = difflib.SequenceMatcher(None, target, words, autojunk=False)
        score = max(len(target), len(words)) - sum(b.size for b in sm.get_matching_blocks())
        best = score if best is None else min(best, score)
        ss = mod.setscores.setdefault(name, {})
        ss[setting] = min(ss.get(setting, score), score)
    mod.stats[name] = sorted(set(mod.stats.get(name, [])) | matching)
    prev = mod.scores.get(name)
    if best is not None and (not prev or prev[0] is None or best < prev[0]):
        mod.scores[name] = (best, len(target))
    elif not prev:
        mod.scores[name] = (best, len(target))
    if own_setting not in matching:
        alt = try_variants(text, body, target, own_setting)
        if alt:
            body = alt
            matching.add(own_setting)
            mod.stats[name] = sorted(set(mod.stats[name]) | {own_setting + " variant"})
    if own_setting not in matching:
        # Kernel code often reads globals through volatile accesses, which keeps
        # the address in a register (lui/addiu, then lw off(reg)).
        vbody = re.sub(r"M2C_FIELD\((&D_\w+), ([\w ]+?) \*, ", r"M2C_VFIELD(\1, \2, ", body)
        if vbody == body:
            return None
        vtext = text.replace(body, vbody)
        words, _ = compile_words(vtext, *own_setting.split(" ", 1))
        if words != target:
            return None
        body = vbody
        mod.stats[name] = sorted(set(mod.stats[name]) | {own_setting + " volatile"})
    return new_funcs, new_vars, sig, body


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("version")
    ap.add_argument("module")
    ap.add_argument("--max-size", type=lambda x: int(x, 0), default=0x200)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--only")
    ap.add_argument("--grep", help="only functions whose asm matches this regex")
    ap.add_argument("--names", help="file with function names to try (one per line)")
    ap.add_argument("--fast", action="store_true", help="only compile with each file's own setting")
    ap.add_argument("--min-size", type=lambda x: int(x, 0), default=0)
    ap.add_argument("--jobs", type=int, default=1,
                    help="prescreen functions in parallel, then accept matches one by one")
    ap.add_argument("--no-cache", action="store_true", help="retry functions that failed in other versions")
    ap.add_argument("--stats-only", action="store_true",
                    help="only record which settings reproduce each draft (tmp/auto_stats); change nothing")
    ap.add_argument("--verify-only", action="store_true",
                    help="only build and put asm back for C functions that do not match (this version)")
    args = ap.parse_args()
    global FAST
    FAST = args.fast

    mod = Module(args.version, args.module)
    if args.verify_only:
        _verify_functions(mod, args)
        mod.write_decls()
        return
    srcs = {}
    for f in mod.files:
        s = f.read_text()
        if f'#include "{args.module}_decls.h"' not in s:
            s = s.replace('#include "common.h"\n', f'#include "common.h"\n#include "{args.module}_decls.h"\n', 1)
        srcs[f] = s
    if mod.shared:
        owner = {n: f for f, s in srcs.items() for n in FB.asm_names(s, args.version, mod.fwvers)}
    else:
        owner = {m[2]: f for f, s in srcs.items() for m in INC.finditer(s)}
    # library TUs with their own headers (no decls include): adding the decls header there clashes
    own_hdr = {f for f in mod.files if f'#include "{args.module}_decls.h"' not in f.read_text()
               and re.search(r'^#include "(?!common\.h|k1\.h|m2c_macros\.h)[^"]+"', f.read_text(), re.M)}
    names = [n for n in owner if owner[n] not in own_hdr]
    names = [n for n in names if n in mod.funcs and args.min_size < mod.funcs[n][1] - mod.funcs[n][0] <= args.max_size]
    if args.only:
        names = [n for n in names if n == args.only]
    if args.grep:
        names = [n for n in names if re.search(args.grep, mod.funcs[n][2].read_text(), re.M)]
    if args.names:
        wanted = set(Path(args.names).read_text().split())
        names = [n for n in names if n in wanted]
    if args.limit:
        names = names[:args.limit]
    mod.write_decls()
    mod.snapshot_others()
    mod.pre_run = {f: f.read_text() for f in list(mod.files) + [mod.decls_h, mod.store_path] if f.exists()}
    matched = 0
    accepted_now = []
    # shared sources: functions whose (normalised) asm already failed in another
    # version of the module are not tried again
    fail_path = ROOT / "tmp/auto_fail" / f"{args.module}.json"
    failed = set(json.loads(fail_path.read_text())) if mod.shared and fail_path.exists() and not args.no_cache else set()

    def asm_key(n):
        import hashlib
        t = re.sub(r"/\*.*?\*/", "", mod.funcs[n][2].read_text())
        t = re.sub(r"\b(?:func|D|jtbl)_[0-9A-F]{8}\b|\.L[0-9A-F]{8}\b", "@", t)
        return hashlib.sha1((t + str(mod.setting)).encode()).hexdigest()
    total = len(names)
    all_names = list(names)
    parallel = args.jobs > 1 and len(names) > args.jobs
    pending = list(names)
    while True:
        names = prescreen(mod, pending, args.jobs, failed, asm_key if mod.shared else None, args.stats_only) \
            if parallel else pending
        before = matched
        before_acc = len(accepted_now)
        for i, name in enumerate(names):
            key = asm_key(name) if mod.shared else None
            if key in failed:
                print(f"[{i+1}/{len(names)}] {name}: - (failed before)", flush=True)
                continue
            header = mod.header()
            try:
                res = try_func(mod, name, header)
            except subprocess.TimeoutExpired:
                res = None
            if args.stats_only:
                print(f"[{i+1}/{len(names)}] {name}: {'match' if res else '-'} {mod.stats.get(name, [])}", flush=True)
                continue
            if not res and key:
                failed.add(key)
                if i % 50 == 0:
                    fail_path.parent.mkdir(exist_ok=True)
                    fail_path.write_text(json.dumps(sorted(failed)))
            if res:
                new_funcs, new_vars, sig, body = res
                old_src = srcs[owner[name]]
                # an equivalent existing prototype keeps its text (other versions' views stay unchanged)
                if name in mod.store["funcs"] and same_decl(mod.store["funcs"][name], sig):
                    sig = mod.store["funcs"][name]
                new_funcs = {k: (mod.store["funcs"][k] if k in mod.store["funcs"] and same_decl(mod.store["funcs"][k], v)
                                 else v) for k, v in new_funcs.items()}
                record_intro(mod, name, dict(new_funcs, **{name: sig}), new_vars)
                mod.store["funcs"].update(new_funcs)
                mod.store["funcs"][name] = sig
                mod.store["vars"].update(new_vars)
                f = owner[name]
                if mod.shared:
                    srcs[f] = FB.put_c(srcs[f], args.version, mod.fwvers, name, body)
                else:
                    srcs[f] = re.sub(rf'^INCLUDE_ASM\("[^"]+", {name}\);\n', lambda _: body, srcs[f], count=1, flags=re.M)
                if re.search(r"\b(shiftK1|k1IsUserMode|getK1|setK1)\(", body) and '#include "k1.h"' not in srcs[f]:
                    srcs[f] = srcs[f].replace('#include "common.h"\n', '#include "common.h"\n#include "k1.h"\n', 1)
                f.write_text(srcs[f])
                mod.accepted_bodies[name] = body
                mod.write_decls()
                changed = mod.others_changed()
                if changed:
                    # the edit (an #if block rewrite or a declaration) reaches other versions' code
                    print(f"  {name}: changes {len(changed)} other version views "
                          f"(e.g. {changed[0][0].name} @ {changed[0][1]}); not kept", flush=True)
                    srcs[f] = old_src
                    f.write_text(old_src)
                    mod.accepted_bodies.pop(name, None)
                    undo_intro(mod, [name])
                    if not mod.defined_elsewhere(name) and name not in mod.orig["funcs"]:
                        mod.store["funcs"].pop(name, None)
                    mod.write_decls()
                    if key:
                        failed.add(key)
                    res = None
                else:
                    matched += 1
                    accepted_now.append(name)
            print(f"[{i+1}/{len(names)}] {name}: {'MATCH' if res else '-'}", flush=True)
        if not parallel or matched == before or args.stats_only:
            break
        # newly accepted prototypes may let earlier failures match: another
        # round for the functions that reference what this round accepted
        new = set(accepted_now[before_acc:])
        pat = re.compile(r"\b(" + "|".join(map(re.escape, new)) + r")\b")
        pending = [n for n in pending if n not in accepted_now and pat.search(mod.funcs[n][2].read_text())]
        if not pending:
            break
    if parallel and mod.shared and not args.stats_only:
        failed.update(asm_key(n) for n in all_names if n not in accepted_now)
    names = [None] * total
    if mod.shared:
        fail_path.parent.mkdir(exist_ok=True)
        fail_path.write_text(json.dumps(sorted(failed)))
    print(f"matched {matched}/{len(names)}")
    if os.environ.get("AD_WHY"):
        for n in names:
            if n in WHY:
                print(f"  {n}: {WHY[n]}")
    stats_path = ROOT / "tmp/auto_stats" / f"{args.version}_{args.module}.json"
    stats_path.parent.mkdir(exist_ok=True)
    stats = {"compiler": mod.setting, "tried": len(names), "matched": matched, "funcs": mod.stats, "scores": mod.scores,
             "setscores": mod.setscores}
    if (args.grep or args.only or args.names) and stats_path.exists():
        old = json.loads(stats_path.read_text())
        old["funcs"].update(mod.stats)
        old["scores"].update(mod.scores)
        old.setdefault("setscores", {}).update(mod.setscores)
        stats = old
    if not FAST or os.environ.get("AD_STATS"):  # keep the per-setting evidence of full runs (AD_STATS=1: also --fast)
        stats_path.write_text(json.dumps(stats))
    if args.stats_only:
        return
    verify_and_revert(mod, args, accepted_now)


_PS = {}


def _prescreen_one(name):
    mod, header = _PS["mod"], _PS["header"]
    try:
        res = try_func(mod, name, header)
    except subprocess.TimeoutExpired:
        res = None
    return name, bool(res), mod.stats.get(name, []), mod.scores.get(name), mod.setscores.get(name, {})


def prescreen(mod, names, jobs, failed, key_of, stats_only):
    """Try every function in parallel against the starting header; only the
    ones that match are tried again (sequentially, against the growing header)."""
    import multiprocessing as mp
    todo = [n for n in names if not (key_of and key_of(n) in failed)]
    _PS["mod"], _PS["header"] = mod, mod.header()
    hits = set()
    with mp.get_context("fork").Pool(jobs) as pool:
        for k, (n, ok, st, sc, ss) in enumerate(pool.imap_unordered(_prescreen_one, todo, chunksize=4)):
            mod.stats[n] = sorted(set(mod.stats.get(n, [])) | set(st))
            for setting, v in ss.items():
                cur = mod.setscores.setdefault(n, {})
                cur[setting] = min(cur.get(setting, v), v)
            if sc is not None:
                mod.scores[n] = sc
            if ok:
                hits.add(n)
            if k % 100 == 0:
                print(f"prescreen {k}/{len(todo)}: {len(hits)} candidates", flush=True)
    print(f"prescreen: {len(hits)}/{len(todo)} candidates", flush=True)
    return [n for n in names if n in hits] if not stats_only else []


# draft name -> {"funcs"/"vars": {key: value before the draft (None: absent)}}: the
# prototypes/externs a draft added or changed, undone when the draft is reverted
INTRO = {}


def record_intro(mod, name, funcs, vars_):
    rec = {"funcs": {}, "vars": {}}
    for kind, new in (("funcs", funcs), ("vars", vars_)):
        for k, v in new.items():
            if mod.store[kind].get(k) != v:
                rec[kind][k] = mod.store[kind].get(k)
    INTRO[name] = rec


def undo_intro(mod, names):
    """Restore the decls entries the reverted drafts `names` introduced, unless a kept
    draft introduced the same entry too. Returns the keys given back their old value."""
    gone = set(names)
    kept = [r for n, r in INTRO.items() if n not in gone]
    restored = set()
    for name in names:
        rec = INTRO.pop(name, None)
        if not rec:
            continue
        for kind, prev in rec.items():
            for k, v in prev.items():
                if any(k in r[kind] for r in kept):
                    continue
                if v is None:
                    if not (kind == "funcs" and mod.defined_elsewhere(k)):
                        mod.store[kind].pop(k, None)
                else:
                    mod.store[kind][k] = v
                    restored.add(k)
    return restored


def error_culprits(out, live):
    """Drafts named by a compile/link error: the function the error is in ("In function"),
    identifiers on the error line and its continuation lines, linker "undefined reference";
    plus the drafts that introduced a prototype/extern for a named identifier."""
    words, ctx, in_err = set(), set(), False
    for line in out.splitlines():
        ids = set(re.findall(r"[A-Za-z_]\w*", line))
        if re.search(r"In (?:member )?function|in function", line):
            ctx = ids
            in_err = False
            continue
        if re.search(r"\berror\b|undefined reference|multiple definition|conflicting types", line):
            words |= ids | ctx
            in_err = True
        elif in_err and not re.match(r"\S+:\d+:", line) and not line.startswith("make"):
            words |= ids
        else:
            in_err = False
    hit = [n for n in live if n in words]
    hit += [n for n in live if n not in hit and any(k in words for r in INTRO.get(n, {}).values() for k in r)]
    return hit


def revert(mod, args, names):
    for n in names:
        mod.accepted_bodies.pop(n, None)
    restored = undo_intro(mod, names)
    if mod.shared and len(names) > 1:
        byfile = {}
        for name in names:
            byfile.setdefault(mod.file_of(name), []).append(name)
        for f, ns in byfile.items():
            f.write_text(FB.put_asm_many(f.read_text(), mod.ver, mod.fwvers, ns, mod.folder(f)))
        for name in names:
            if name not in restored and not mod.defined_elsewhere(name):
                mod.store["funcs"].pop(name, None)
        mod.write_decls()
        return
    for name in names:
        f = mod.file_of(name)
        mod.revert_def(f, name)
        if name not in restored and not mod.defined_elsewhere(name):
            mod.store["funcs"].pop(name, None)
    mod.write_decls()


def full_build_ok(args):
    r = subprocess.run(["make", f"VERSION={args.version}", f"MODULE={args.module}"], cwd=ROOT, capture_output=True, text=True)
    return ": OK" in r.stdout + r.stderr


def verify_and_revert(mod, args, accepted_now=()):
    if os.environ.get("AUTO_KEEP_BROKEN"):  # debugging: leave the unverified state
        return
    _verify_functions(mod, args, only=set(accepted_now))
    if full_build_ok(args):
        return
    src = mod.all_text()
    strings = [n for n in accepted_now if re.search(rf"\b{n}\([^;{{]*\)\s*{{\n(?:(?!^}}).)*\"", src, re.M | re.S)]
    if strings:
        # only the string functions that break the data layout (bisect), else all of them
        culprits = find_culprits(mod, args, strings, max_builds=24)
        if culprits is not None:
            print(f"reverted {len(culprits)} of {len(strings)} functions with string literals (data layout): "
                  f"{', '.join(culprits[:10])}")
            strings = culprits
        else:
            revert(mod, args, strings)
            print(f"reverted {len(strings)} functions with string literals (data layout)")
        if full_build_ok(args):
            return
    rest = [n for n in accepted_now if n not in strings]
    culprits = find_culprits(mod, args, rest)
    if culprits is None:
        revert(mod, args, rest)
        print(f"reverted {len(rest)} more functions (full build mismatch)")
    else:
        print(f"reverted {len(culprits)} functions that change other code: {', '.join(culprits[:20])}")
    if not full_build_ok(args) and getattr(mod, "pre_run", None):
        # the reverts left a state that still doesn't build the original: back to the sources before this run
        for f, t in mod.pre_run.items():
            f.write_text(t)
        print("full build still differs: sources restored to their state before this run")


def find_culprits(mod, args, names, max_builds=80):
    """Accepted functions whose removal makes the full build match, found by
    binary search over prefixes (each found culprit stays reverted); None if
    that fails. Catches e.g. a new prototype changing how existing C compiles."""
    import copy
    texts = {f: f.read_text() for f in mod.files if f.exists()}
    store = copy.deepcopy(mod.store)
    intro = copy.deepcopy(INTRO)
    builds = 0

    def state(reverted):
        nonlocal builds
        for f, t in texts.items():
            f.write_text(t)
        mod.store = copy.deepcopy(store)
        INTRO.clear()
        INTRO.update(copy.deepcopy(intro))
        if reverted:
            revert(mod, args, list(reverted))
        else:
            mod.write_decls()
        builds += 1
        return full_build_ok(args)
    if not state(names):
        state([])
        return None
    culprits, pool = [], list(names)
    while not state(culprits):
        lo, hi = 0, len(pool)  # reverting culprits + pool[:hi] works
        while hi - lo > 1:
            mid = (lo + hi) // 2
            if state(culprits + pool[:mid]):
                hi = mid
            else:
                lo = mid
            if builds > max_builds:
                state([])
                return None
        culprits.append(pool[hi - 1])
        pool = pool[:hi - 1]
        if not pool and not state(culprits):
            state([])
            return None
    return culprits


def first_displaced(mod, args):
    """Lowest address whose func_/D_ symbol moved in the built ELF, or None."""
    elf = ELFFile(open(ROOT / "tmp/build" / args.version / f"{args.module}.elf", "rb"))
    low = None
    shndx = next(i for i, s in enumerate(elf.iter_sections()) if s.name == f".{args.module}")
    for sym in elf.get_section_by_name(".symtab").iter_symbols():
        m = re.fullmatch(r"(?:func|D)_([0-9A-F]{8})", sym.name)
        if m and sym["st_shndx"] == shndx and int(m[1], 16) != sym["st_value"] and (low is None or int(m[1], 16) < low):
            low = int(m[1], 16)
    return low


def _verify_functions(mod, args, max_rounds=200, only=None):
    """Build the whole module and revert accepted C functions that don't match.

    If a C function compiles to a different size in the full build (e.g. a call
    to a function GCC found side-effect free in the same file is dropped), every
    symbol after it moves and everything referencing those symbols differs: revert
    the accepted function just before the first moved symbol and rebuild. Without
    moved symbols, revert the functions whose own bytes differ.
    """
    accepted = sorted(set(mod.store["funcs"]) & set(mod.funcs))
    if only is not None:
        # only this run's drafts may be reverted: C that was already there (hand-written, earlier passes)
        # is known to match
        accepted = [n for n in accepted if n in only]
    built_path = ROOT / "tmp/build" / args.version / f"{args.module}.prx"
    bisect_left = 6
    for rnd in range(max_rounds):
        built_path.unlink(missing_ok=True)
        r = subprocess.run(["make", f"VERSION={args.version}", f"MODULE={args.module}"], cwd=ROOT,
                           capture_output=True, text=True)
        built = built_path.read_bytes() if built_path.exists() else b""
        src = mod.all_text()
        if built == mod.base:
            print("full build verified")
            return
        if not built:
            # compile/link error: revert the accepted functions it names
            out = r.stdout + r.stderr
            live = [n for n in accepted if (FB.has_c(mod.file_of(n).read_text(), args.version, mod.fwvers, n) if mod.shared
                                            else f", {n});" not in src)]
            names = error_culprits(out, live)
            if not names and live and only is not None and bisect_left > 0:
                # nothing named: revert the first half of this run's live drafts and retry
                bisect_left -= 1
                names = live[:max(1, len(live) // 2)]
                print(f"build error names no draft; reverting {len(names)} of {len(live)} drafts")
            if not names:
                print("build failed outside accepted functions:", out[-500:])
                return
            restored = undo_intro(mod, names)
            for name in names:
                mod.revert_def(mod.file_of(name), name)
                if name not in restored and not mod.defined_elsewhere(name):
                    mod.store["funcs"].pop(name, None)
                print(f"reverted {name} (build error)")
            mod.write_decls()
            continue
        if mod.shared:
            live = [n for n in accepted if any(FB.has_c(f.read_text(), args.version, mod.fwvers, n) for f in mod.files if f.exists())]
        else:
            live = [n for n in accepted if f", {n});" not in src]
        moved = first_displaced(mod, args)
        why = "differs in full build"
        text_end = max(e for _, e, _ in mod.funcs.values()) - mod.text_off
        if moved is not None and moved >= text_end:
            # rodata moved: C functions with their own literals/tables are to blame
            names = [n for n in live if re.search(
                rf"^[^\n;]*\b{n}\([^;{{]*\)\s*{{\n(?:(?!^}}).)*(\"|\bswitch\b|\b\d+\.\d*f?\b)", src, re.M | re.S)]
            why = "differs in full build; moves rodata"
            if not names:
                moved = None
        if moved is not None and moved < text_end:
            before = [(mod.funcs[n][0] - mod.text_off, n) for n in live if mod.funcs[n][0] - mod.text_off < moved]
            names = [max(before)[1]] if before else []
            why = "differs in full build; moves later symbols"
        elif moved is None:
            names = [n for n in live if built[mod.funcs[n][0]:mod.funcs[n][1]] != mod.base[mod.funcs[n][0]:mod.funcs[n][1]]]
        if not names:
            print("full build differs outside accepted functions")
            return
        for name in names:
            f = mod.file_of(name)
            mod.revert_def(f, name)
            if not mod.defined_elsewhere(name):
                mod.store["funcs"].pop(name, None)
            print(f"reverted {name} ({why})")
        mod.write_decls()
    print("verification gave up")


if __name__ == "__main__":
    main()
