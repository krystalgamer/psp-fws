#!/usr/bin/env python3
"""Carry or widen clean C/C++ translation units to another firmware version.

Usage:
    .venv/bin/python tools/carry_cpp_tu.py MOD DST TU [--src 100] [--dry-run] [--apply]
        [--ro-start 0xHEX] [--ro-end 0xHEX] [--auto-rodata] [--allow-rodata-lit] [--verify-md5]
        [--compiler VER] [--cflags FLAGS] [--rename]
    .venv/bin/python tools/carry_cpp_tu.py MOD DST --all [--src 100] [--dry-run] [--apply]
        [--widen-existing] [--sync-cflags] [--widen-decls] [--auto-rodata]
        [--allow-rodata-lit] [--verify-md5] [--min-funcs N]

By default (without --apply), this tool is read-only and prints a dry-run report of
matched functions, skipped functions, and proposed vtables.<mod>.ld aliases without
modifying any files.

With --apply, it:
  1. Refuses any TU whose header contains suspect optimisation-disabling flags (rule 8p).
  2. Maps source-version functions in the TU against DST by normalised instruction
     sequences (masked-opcode identity) within a monotonic address window around unique
     anchor functions — handling plain C, non-member C++, overloaded methods/ctors, and
     C++ clone groups (C2/C1, D2/D1/D0) regardless of symbol name.
  3. Checks relocation symbol consistency (including cross-TU rodata content and optional
     .rodata literal relocs with --allow-rodata-lit / --verify-md5) and skips functions with
     conflicting/ambiguous targets; evaluates existing hex/symbolic vtables.<mod>.ld entries,
     prunes superseded callee aliases, and appends safe _ZTV*/_Z*/_ZN<->func_ aliases to
     config/DST/vtables.MOD.ld (or renames plain C func_XXXX pairs via --rename).
  4. If TU is not yet in config/DST/MOD.yaml, splits the TU range out of its parent
     segment (respecting the DST GCC .comment ident budget in --all mode) and narrows
     moved entries out of the parent .c; if TU is already in config/DST/MOD.yaml, widens
     matched functions in-place with monotonic interleaving and post-compile .o verification.
  5. Updates compiler/cflags/cst header tags for DST (and optionally syncs clean cflags
     across existing TUs with --sync-cflags).
"""
import bisect
import functools
import os
import re
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from elftools.elf.elffile import ELFFile
import cc_of as CC
import fwmodel as FM
import progress as PR
from srcdir import sharing_versions

OD = "tmp/toolchains/bin/mips-objdump"

BADFLAG_RE = re.compile(
    r"-f(no-gcse|no-reorder-blocks|no-if-conversion|no-cse-skip-blocks|no-thread-jumps|"
    r"no-schedule-insns|no-schedule-insns2|no-cse-follow-jumps|no-strength-reduce|"
    r"no-crossjumping|no-delayed-branch|no-loop-optimize|no-peephole2|no-regmove|"
    r"no-sched-interblock|no-sched-spec|no-expensive-optimizations|no-optimize-sibling-calls|"
    r"no-force-mem|no-rerun-cse-after-loop|no-rerun-loop-opt|no-caller-saves|no-defer-pop)|"
    r"-mno-split-addresses"
)

LEAD_CMT_RE = re.compile(r"\A\s*(?:/\*(?:(?!\*/).)*\*/[ \t]*\n\s*|//[^\n]*\n\s*)+", re.S)

VTHDR_LINE_RE = re.compile(
    r"^[ \t]*(?:extern\s+)?const\s+u32\s+k_vthdr_\w+\s*\[[^\]]*\]\s*=\s*\{[^}]*\}\s*;\s*\n?",
    re.M,
)
STATIC_D_GLOBAL_RE = re.compile(
    r"^[ \t]*(?!extern\b|typedef\b)(?:static\s+)?(?:const\s+)?[A-Za-z_][\w:<>]*\s+\*?\s*D_[0-9A-Fa-f]{6,8}(?:\s*\[[^\]]*\])?(?:\s*=\s*[^;\n]*)?\s*;\s*\n?",
    re.M,
)
INCLUDE_RODATA_RE = re.compile(
    r"^[ \t]*INCLUDE_RODATA\s*\([^)]*\)\s*;\s*\n?",
    re.M,
)
ONELINE_FUNC_RE = re.compile(
    r"^(?!static\s+inline)(?=[A-Za-z_])[^\n;#]*?\b(~?\w+|operator[^\s(\w][^\s(]*)\([^;{}]*\)\s*(?:const\s*)?(?::\s*[^;{}]*)?\{[^\n{}]*\}[ \t]*\n",
    re.M,
)


def split_other_vthdr_and_oneline(ents):
    """Split k_vthdr_* and address-named global definitions (never widened) and
    single-line function definitions (promoted to cfunc) out of FM 'other' entries."""
    out = []
    for e in ents:
        if e.kind != "other":
            out.append(e)
            continue
        text = e.text
        spans = []
        for m in VTHDR_LINE_RE.finditer(text):
            spans.append((m.start(), m.end(), "vthdr", None, m.group(0)))
        for m in STATIC_D_GLOBAL_RE.finditer(text):
            if not any(s <= m.start() < en for s, en, *_ in spans):
                spans.append((m.start(), m.end(), "vthdr", None, m.group(0)))
        for m in INCLUDE_RODATA_RE.finditer(text):
            if not any(s <= m.start() < en for s, en, *_ in spans):
                spans.append((m.start(), m.end(), "vthdr", None, m.group(0)))
        for m in ONELINE_FUNC_RE.finditer(text):
            if not any(s <= m.start() < en for s, en, *_ in spans):
                spans.append((m.start(), m.end(), "cfunc", m.group(1), m.group(0)))
        if not spans:
            out.append(e)
            continue
        spans.sort()
        pos = 0
        for st, en, kind, name, seg in spans:
            if text[pos:st].strip():
                out.append(FM.Entry(e.vers, "other", None, text[pos:st].strip("\n") + "\n", dict(e.extra)))
            if kind == "vthdr":
                ex = dict(e.extra)
                ex["no_widen"] = True
                out.append(FM.Entry(e.vers, "other", None, seg.strip("\n") + "\n", ex))
            else:
                out.append(FM.Entry(e.vers, "cfunc", name, seg if seg.endswith("\n") else seg + "\n"))
            pos = en
        if text[pos:].strip():
            out.append(FM.Entry(e.vers, "other", None, text[pos:].strip("\n") + "\n", dict(e.extra)))
    return out


@functools.lru_cache(None)
def load_elf_funcs(ver, mod):
    """Return {func_name: (vram, [(norm_key, text), ...], 'c'|'asm')} from built ELF."""
    p = f"tmp/build/{ver}/{mod}.elf"
    if not os.path.exists(p):
        return {}
    asm = {q.stem for q in Path(f"tmp/asm/{ver}/{mod}/nonmatchings").glob("*/*.s")}
    cn = PR.compiled_functions(Path(f"tmp/build/{ver}"), mod)
    with open(p, "rb") as fp:
        elf = ELFFile(fp)
        ex = {i for i, s in enumerate(elf.iter_sections()) if s["sh_flags"] & 4}
        data = []
        fn = {}
        for s in elf.get_section_by_name(".symtab").iter_symbols():
            n = s.name
            if s["st_info"]["type"] == "STT_FUNC" and s["st_shndx"] in ex and not n.endswith(".NON_MATCHING"):
                q = fn.get(s["st_value"])
                k = (n in asm or n in cn, not n.startswith("func_"), s["st_size"])
                if q is None or k > q[0]:
                    fn[s["st_value"]] = (k, n, s["st_size"])
            elif n and not n.startswith("_binary") and s["st_shndx"] != "SHN_ABS" and "." not in n and "$" not in n:
                data.append((s["st_value"], n))
    data.sort()
    da = [a for a, _ in data]
    names = {a: n for a, (_, n, _) in fn.items()}

    def sym(a):
        i = bisect.bisect_right(da, a) - 1
        if i >= 0:
            b, n = data[i]
            j = i
            while j >= 0 and da[j] == b:
                if not data[j][1].startswith("D_"):
                    n = data[j][1]
                j -= 1
            return n + (f"+{a - b:#x}" if a != b else "")
        return f"{a:#x}"

    ins = {}
    for ln in subprocess.run([OD, "-dz", "--no-show-raw-insn", p], capture_output=True, text=True).stdout.splitlines():
        x = re.match(r"\s*([0-9a-f]+):\t(.*)", ln)
        if x:
            ins[int(x[1], 16)] = x[2]

    out = {}
    for a, (k, n, sz) in fn.items():
        if not sz:
            continue
        seq = []
        hi = {}
        for pc in range(a, a + sz, 4):
            t = re.sub(r" <[^>]*>", "", ins.get(pc, "?"))
            op, _, ar = t.partition("\t")
            if op in ("jal", "j") and re.fullmatch(r"[0-9a-f]+", ar):
                tx = int(ar, 16)
                t = f"{op}\t" + (names.get(tx, ar) if not (a <= tx < a + sz) else f".{tx - a:x}")
                key = op
            elif re.match(r"b|bc1", op) and op not in ("break", "bitrev"):
                q = ar.rsplit(",", 1)
                tx = int(q[-1], 16)
                ar2 = (q[0] + ",") if len(q) > 1 else ""
                t = f"{op}\t{ar2}.{tx - a:x}"
                key = op + ar2
            else:
                key = None
                q = re.match(r"(\w+),0x([0-9a-f]+)$", ar)
                if op == "lui" and q and 0 <= int(q[2], 16) < 0x40:
                    hi[q[1]] = int(q[2], 16) << 16
                    key = "lui " + q[1]
                    t = f"lui\t{q[1]},HI"
                else:
                    q = re.match(r"(\w+),(-?\d+)\((\w+)\)$", ar) or re.match(r"(\w+),(\w+),(-?\d+)$", ar)
                    if q:
                        mem = "(" in ar
                        b = q[3] if mem else q[2]
                        im = int(q[2] if mem else q[3])
                        if b in hi and op != "ori":
                            ad = hi[b] + im
                            s = sym(ad)
                            t = f"{op}\t{q[1]},{s}({b})"
                            key = f"{op}{q[1]},({b})"
                            if re.sub(r"\+.*", "", s)[:2] != "D_":
                                key += s
                    dst_r = ar.split(",")[0]
                    if op not in ("sw", "sh", "sb", "swc1", "sv.q") and dst_r in hi:
                        del hi[dst_r]
            seq.append((key or t, t))
        out[n] = (a, seq, "c" if n in cn else "asm")
    return out


@functools.lru_cache(None)
def load_elf_rodata_mem(ver, mod):
    """Return list of (sh_addr, sh_size, bytes) for .rodata* sections in tmp/build/ver/mod.elf."""
    p = f"tmp/build/{ver}/{mod}.elf"
    if not os.path.exists(p):
        return []
    out = []
    with open(p, "rb") as fp:
        elf = ELFFile(fp)
        for sec in elf.iter_sections():
            if sec.name.startswith(".rodata") and sec["sh_size"] > 0 and sec["sh_type"] != "SHT_NOBITS":
                out.append((sec["sh_addr"], sec["sh_size"], sec.data()))
    return out


@functools.lru_cache(None)
def load_elf_syms(ver, mod):
    """Return {sym_name: vram} from tmp/build/ver/mod.elf."""
    p = f"tmp/build/{ver}/{mod}.elf"
    if not os.path.exists(p):
        return {}
    out = {}
    for ln in subprocess.check_output(["nm", p], text=True).splitlines():
        parts = ln.split()
        if len(parts) == 3:
            out[parts[2]] = int(parts[0], 16)
    return out


def read_rodata_slice(mem, addr, max_len=64):
    """Read up to max_len bytes at VRAM addr if it lies inside a .rodata* section, else None."""
    for base, sz, data in mem:
        if base <= addr < base + sz:
            off = addr - base
            return data[off : min(sz, off + max_len)]
    return None


def rodata_content_matches(src, dst, mod, ad_src, ad_dst, sec_hint=""):
    """Verify two rodata VRAM addresses hold identical constant data (returns True if either is non-rodata)."""
    msrc = load_elf_rodata_mem(src, mod)
    mdst = load_elf_rodata_mem(dst, mod)
    b1 = read_rodata_slice(msrc, ad_src, 64)
    b2 = read_rodata_slice(mdst, ad_dst, 64)
    if b1 is None or b2 is None:
        return True
    if "cst8" in sec_hint:
        return b1[:8] == b2[:8]
    if "cst4" in sec_hint:
        return b1[:4] == b2[:4]
    # If printable ASCII string, compare up to NUL terminator; else compare 4-byte word
    z1 = b1.find(b"\x00")
    if z1 >= 2 and all(0x09 <= c <= 0x7E for c in b1[:z1]):
        return b1[: z1 + 1] == b2[: z1 + 1]
    return b1[:4] == b2[:4]


def detect_auto_rodata(mod, src, dst, tu, lo_dst, hi_dst, parent_next=None):
    """Auto-detect safe .rodata ROM (start, end) for TU in DST within monotonic bounds.
    When parent_next > hi_dst + 0x80 (a tail asm segment will be created), also detects
    ro_end so the tail's constants are split out of TU's .rodata."""
    _, ro_src_list, _, _ = parse_yaml_tus(mod, src)
    ro_src = {st: rom for rom, st in ro_src_list}
    if tu not in ro_src:
        return None, None
    c_dst, ro_dst_list, ro_lo, ro_hi = parse_yaml_tus(mod, dst)
    exist_ro = {st: rom for rom, st in ro_dst_list}
    exist_ro_addrs = set(exist_ro.values())
    all_c = sorted(c_dst + [(lo_dst + 0x80, tu)])
    my_i = next((i for i, (_, st) in enumerate(all_c) if st == tu), None)
    if my_i is None:
        return None, None
    prev_ro = max((exist_ro[st] for _, st in all_c[:my_i] if st in exist_ro), default=0)
    next_ro = min((exist_ro[st] for _, st in all_c[my_i + 1 :] if st in exist_ro), default=0xFFFFFFFF)

    syms_src = load_elf_syms(src, mod)
    syms_dst = load_elf_syms(dst, mod)
    # Try exact rodata symbol name match first
    src_ro_vram = ro_src[tu] - 0x80
    r_syms = [nm for nm, ad in syms_src.items() if ad == src_ro_vram]
    ra_exact = next((syms_dst[s] + 0x80 for s in r_syms if s in syms_dst), None)

    # Scan DST .s files to find prev_max_ref, this TU's rodata refs, and tail rodata refs
    prev_max_ref = 0
    tu_refs = []
    tail_refs = []
    has_tail = parent_next is not None and (hi_dst + 0x80) < parent_next
    asm_root = Path(f"tmp/asm/{dst}/{mod}/nonmatchings")
    if asm_root.exists():
        for sfile in asm_root.rglob("*.s"):
            fa = syms_dst.get(sfile.stem)
            if fa is None:
                continue
            f_rom = fa + 0x80
            in_tu = (lo_dst + 0x80) <= f_rom < (hi_dst + 0x80)
            in_prev = f_rom < (lo_dst + 0x80)
            in_tail = has_tail and (hi_dst + 0x80) <= f_rom < parent_next
            if not in_tu and not in_prev and not in_tail:
                continue
            txt = sfile.read_text()
            for m in re.finditer(r"%(?:hi|lo)\(([^)+ ]+)", txt):
                ra = syms_dst.get(m.group(1))
                if ra is not None and ro_lo <= ra < ro_hi:
                    r_rom = ra + 0x80
                    if in_tu:
                        tu_refs.append(r_rom)
                    elif in_prev and prev_ro <= r_rom < next_ro:
                        prev_max_ref = max(prev_max_ref, r_rom)
                    elif in_tail and prev_ro <= r_rom < next_ro:
                        tail_refs.append(r_rom)

    lo_bound = max(prev_ro, prev_max_ref)
    ro_start = None
    if ra_exact is not None and lo_bound < ra_exact < next_ro and ra_exact not in exist_ro_addrs:
        ro_start = ra_exact
    else:
        valid = [x for x in sorted(set(tu_refs)) if lo_bound < x < next_ro and x not in exist_ro_addrs]
        ro_start = valid[0] if valid else None

    ro_end = None
    if ro_start is not None and has_tail and tail_refs:
        tu_max_ref = max((r for r in tu_refs if ro_start <= r < next_ro), default=ro_start)
        tail_valid = [x for x in sorted(set(tail_refs)) if tu_max_ref < x < next_ro and x not in exist_ro_addrs]
        if tail_valid:
            ro_end = tail_valid[0]
    return ro_start, ro_end


@functools.lru_cache(None)
def load_rels(ver, mod):
    """Return {func_name: {insn_idx: (sym, addend, is_call)}} from built .c.o and .s.o files.
    Preserves .rodata* local section relocs so literal relocs can be checked by content."""
    out = {}
    objs = sorted(Path(f"tmp/build/{ver}/src/{mod}").glob("*.c.o"))
    asm_dir = Path(f"tmp/build/{ver}/tmp/asm/{ver}/{mod}")
    if asm_dir.exists():
        objs += sorted(asm_dir.glob("*.s.o"))
    for o in objs:
        fn = None
        base = 0
        last = None
        for ln in subprocess.run([OD, "-dr", "--no-show-raw-insn", str(o)], capture_output=True, text=True).stdout.splitlines():
            x = re.match(r"([0-9a-f]+) <([^>]+)>:", ln)
            if x:
                if not x[2].startswith((".L", "$L")):
                    fn = x[2]
                    base = int(x[1], 16)
                    out[fn] = {}
                continue
            x = re.match(r"\s+([0-9a-f]+): (R_MIPS_\w+)\s+(\S+)", ln)
            if x and fn:
                k = (int(x[1], 16) - base) // 4
                sym_raw = x[3]
                if sym_raw.startswith(".") and not sym_raw.startswith(".rodata"):
                    continue
                sym_base, _, sym_off = sym_raw.partition("+")
                extra_off = int(sym_off, 16) if sym_off else 0
                if x[2] == "R_MIPS_26":
                    out[fn][k] = (sym_base, extra_off, True)
                elif x[2] == "R_MIPS_LO16":
                    q = re.search(r",(-?\d+)\(", last or "") or re.search(r",(-?\d+)$", last or "")
                    out[fn][k] = (sym_base, extra_off + (int(q[1]) if q else 0), False)
                continue
            x = re.match(r"\s+[0-9a-f]+:\t(.*)", ln)
            if x:
                last = x[1]
    return out


def parse_vtables_ld(vt_txt):
    """Parse `lhs = rhs;` lines from vtables.<mod>.ld into {lhs: rhs_str}."""
    out = {}
    for ln in vt_txt.splitlines():
        m = re.match(r"^\s*([A-Za-z_.$][\w.$]*)\s*=\s*([^;]+);", ln)
        if m:
            out[m.group(1)] = m.group(2).strip()
    return out


def eval_vt_rhs(rhs, vram_fn):
    """Evaluate a hex (`0xHEX`) or symbolic (`SYM [+-] OFF`) vtables.ld RHS to a VRAM int or None."""
    rhs = rhs.strip()
    if re.fullmatch(r"0x[0-9A-Fa-f]+", rhs):
        return int(rhs, 16)
    m = re.fullmatch(r"([A-Za-z_.$][\w.$]*)(?:\s*([+-])\s*(0x[0-9A-Fa-f]+|\d+))?", rhs)
    if not m:
        return None
    base = vram_fn(m.group(1))
    if base is None:
        return None
    if m.group(2):
        off = int(m.group(3), 0)
        return base + off if m.group(2) == "+" else base - off
    return base


def update_vtables_ld(vt_txt, new_aliases, now_defined_syms):
    """Update vtables.<mod>.ld text: drop stale callee aliases whose LHS is now defined in C,
    and append non-duplicate new aliases. Returns (new_txt, added_count, removed_count)."""
    kept_lines = []
    existing = set()
    removed = 0
    for ln in vt_txt.splitlines():
        m = re.match(r"^\s*([A-Za-z_.$][\w.$]*)\s*=\s*([^;]+);", ln)
        if m:
            lhs = m.group(1)
            if lhs in now_defined_syms and not lhs.startswith("_ZTV"):
                removed += 1
                continue
            existing.add(lhs)
        kept_lines.append(ln)
    added = []
    for line in new_aliases:
        lhs = line.split("=", 1)[0].strip()
        rhs = line.split("=", 1)[1].strip().rstrip(";").strip()
        if lhs in existing or lhs == rhs:
            continue
        if lhs in now_defined_syms and not lhs.startswith("_ZTV"):
            continue
        added.append(line)
        existing.add(lhs)
    if not added and not removed:
        return vt_txt, 0, 0
    body = "\n".join(kept_lines).rstrip("\n")
    if added:
        body = (body + "\n" if body else "") + "\n".join(added)
    return body + "\n", len(added), removed


def load_cfgsyms(ver, mod):
    r = {}
    for f in (f"config/{ver}/func_starts.{mod}.txt", f"config/{ver}/symbol_addrs.{mod}.txt"):
        if os.path.exists(f):
            for a, b in re.findall(r"^\s*([\w.$]+)\s*=\s*(0x[0-9A-Fa-f]+)", Path(f).read_text(), re.M):
                r[a] = int(b, 16)
    return r


def dedupe_entries(es):
    """Merge identical C/asm entries across non-overlapping version sets while preserving comments."""
    def body(e):
        return LEAD_CMT_RE.sub("", e.text).strip() + "\n" if e.kind != "other" else e.text

    out = []
    for e in es:
        if out and out[-1].kind == "other" and e.kind in ("cfunc", "asm") and out[-1].vers == e.vers:
            m = re.search(r"(?:^|\n)((?:/\*(?:(?!\*/).)*\*/[ \t]*\n|//[^\n]*\n)+)\Z", out[-1].text, re.S)
            if m and not (len(out) == 1 and m.start(1) == 0):
                out[-1].text = out[-1].text[: m.start(1)]
                e.text = m[1] + e.text
                if not out[-1].text.strip():
                    out.pop()
        out.append(e)
    es = [e for e in out if e.vers]
    changed = True
    while changed:
        changed = False
        seen = {}
        for j, e in enumerate(es):
            if e.kind == "other":
                continue
            k = (e.kind, e.name, body(e))
            for i in seen.get(k, []):
                a = es[i]
                if a.vers & e.vers:
                    continue
                bt = es[i + 1 : j]
                if not any(x.vers & e.vers for x in bt):
                    a.vers |= e.vers
                    if len(e.text) > len(a.text):
                        a.text = e.text
                    del es[j]
                elif not any(x.vers & a.vers for x in bt):
                    e.vers |= a.vers
                    if len(a.text) > len(e.text):
                        e.text = a.text
                    del es[i]
                else:
                    continue
                changed = True
                break
            if changed:
                break
            seen.setdefault(k, []).append(j)
    return es


def parse_nm_funcs(obj_path):
    out = subprocess.check_output(["nm", "-S", "--defined-only", str(obj_path)], text=True)
    res = []
    for ln in out.splitlines():
        p = ln.split()
        if len(p) == 4 and p[2] in ("T", "t", "W", "w"):
            res.append((int(p[0], 16), int(p[1], 16), p[3]))
    return res


def demangle_batch(syms):
    """Demangle a list of Itanium C++ symbols with a single c++filt invocation."""
    z = [s for s in syms if s.startswith("_Z")]
    if not z:
        return {}
    out = subprocess.check_output(["c++filt"], input="\n".join(z) + "\n", text=True)
    return dict(zip(z, (ln.strip() for ln in out.splitlines())))


def demangle_base(sym):
    if not sym.startswith("_Z"):
        return sym
    d = subprocess.check_output(["c++filt", sym], text=True).strip()
    base = d.split("(", 1)[0].strip()
    return base.split("::")[-1]


def count_params(sig):
    """Count top-level comma-separated parameters inside the first (...) of a signature."""
    m = re.search(r"\((.*)\)", sig, re.S)
    if not m:
        return -1
    inner = m.group(1).strip()
    if not inner or inner == "void":
        return 0
    depth = 0
    commas = 0
    for ch in inner:
        if ch in "(<[":
            depth += 1
        elif ch in ")>]":
            depth -= 1
        elif ch == "," and depth == 0:
            commas += 1
    return commas + 1


def clone_rank(sym):
    """Deterministic clone order: C2/D2 before C1/D1 before D0."""
    if re.search(r"[CD]2E", sym):
        return 0
    if re.search(r"[CD]1E", sym):
        return 1
    if re.search(r"D0E", sym):
        return 2
    return 3


def map_cfuncs_to_syms(ents, s_ver, fns_src):
    """Map id(entry) -> ordered list of ELF symbol names for all s_ver cfunc entries.
    Handles plain C, non-member C++, qualified C++ methods/ctors/dtors, overloads
    (disambiguated by parameter count), and C++ clone groups (C2/C1, D2/D1/D0)."""
    sym_names = [fn for _, _, fn in fns_src]
    sym_set = set(sym_names)
    sym_order = {fn: i for i, fn in enumerate(sym_names)}
    demangled = demangle_batch(sym_names)
    dm_head_to_syms = defaultdict(list)
    for s, dm in demangled.items():
        dm_head = re.sub(r"\s+", "", dm.split("(", 1)[0].strip())
        dm_head_to_syms[dm_head].append(s)

    entry_elfs = {}
    used = set()
    for e in ents:
        if e.kind != "cfunc" or s_ver not in e.vers:
            continue
        # 1. Exact match on entry name
        if e.name in sym_set and e.name not in used:
            entry_elfs[id(e)] = [e.name]
            used.add(e.name)
            continue
        hdr = e.text.split("{", 1)[0]
        hdr_clean = re.sub(r"/\*.*?\*/|//[^\n]*", "", hdr)
        # 2. Non-member C++ function (e.g. _Z13func_00016580iPi)
        if e.name in dm_head_to_syms:
            cands = [s for s in dm_head_to_syms[e.name] if s not in used]
            if len(cands) > 1:
                np = count_params(hdr_clean)
                cands = [s for s in cands if count_params(demangled[s]) == np]
            if len(cands) == 1:
                entry_elfs[id(e)] = cands
                used.update(cands)
                continue
        # 3. Qualified C++ method/ctor/dtor (Class::Method, ns::Class::~Class, operator...)
        m = re.search(
            r"((?:[A-Za-z_]\w*(?:<[^<>]*>)?::)+(?:~?[A-Za-z_]\w*|operator\s*[^\s(]+))\s*(\([^)]*\))",
            hdr_clean,
            re.S,
        )
        matched = []
        if m:
            qname = re.sub(r"\s+", "", m.group(1))
            np = count_params(m.group(2))
            for s, dm in demangled.items():
                if s in used:
                    continue
                dm_head = re.sub(r"\s+", "", dm.split("(", 1)[0].strip())
                if dm_head == qname or dm_head.endswith("::" + qname):
                    matched.append(s)
            distinct_sigs = {demangled[s] for s in matched}
            if len(distinct_sigs) > 1:
                matched = [s for s in matched if count_params(demangled[s]) == np]
                distinct_sigs = {demangled[s] for s in matched}
                if len(distinct_sigs) != 1:
                    matched = []
        if matched:
            matched.sort(key=lambda s: (clone_rank(s), sym_order[s]))
            entry_elfs[id(e)] = matched
            used.update(matched)
        else:
            entry_elfs[id(e)] = []
    return entry_elfs


def gcc_ident_count(mod, ver):
    """Count GCC .comment idents in baserom PRX (Rule 10 TU budget)."""
    prx = Path(f"tmp/baserom/{ver}/{mod}.prx")
    if not prx.exists():
        return 9999
    r = subprocess.run(["strings", "-a", str(prx)], capture_output=True, text=True)
    return sum(1 for ln in r.stdout.splitlines() if "GCC: (" in ln)


def parse_yaml_tus(mod, ver):
    """Return (c_tus [(rom, stem)], ro_tus [(rom, stem)], ro_lo, ro_hi) from config/ver/mod.yaml."""
    yt = Path(f"config/{ver}/{mod}.yaml").read_text()
    cs = [(int(m.group(1), 16), m.group(2)) for m in re.finditer(r"^\s*-\s*\[0x([0-9A-Fa-f]+),\s*c,\s*(\w+)\]", yt, re.M)]
    ros = [(int(m.group(1), 16), m.group(2)) for m in re.finditer(r"^\s*-\s*\[0x([0-9A-Fa-f]+),\s*\.rodata,\s*(\w+)\]", yt, re.M)]
    ro_lo = ros[0][0] - 0x80 if ros else 0
    m_seg1 = re.search(r"name:\s*" + re.escape(mod) + r"_seg1.*?start:\s*0x([0-9A-Fa-f]+)", yt, re.S)
    ro_hi = (int(m_seg1.group(1), 16) - 0x80) if m_seg1 else 0xFFFFFFFF
    return cs, ros, ro_lo, ro_hi


def extract_obj_masked(obj_path):
    """Return {func_name: [masked_u32_words]} from a compiled .o file.
    Only masks J/JAL targets and actual relocation sites (from .rel/.rela),
    keeping non-relocated struct offsets and immediates exact."""
    import struct
    out = {}
    with open(obj_path, "rb") as fp:
        elf = ELFFile(fp)
        st = elf.get_section_by_name(".symtab")
        if st is None:
            return out
        secs = {}
        rel_offs = defaultdict(set)
        for i, s in enumerate(elf.iter_sections()):
            if s["sh_flags"] & 4:
                secs[i] = s.data()
            elif s["sh_type"] in ("SHT_REL", "SHT_RELA"):
                tgt = s["sh_info"]
                for rel in s.iter_relocations():
                    rel_offs[tgt].add(rel["r_offset"])
        for sym in st.iter_symbols():
            if sym["st_info"]["type"] != "STT_FUNC" or not sym["st_size"]:
                continue
            sh = sym["st_shndx"]
            if sh not in secs:
                continue
            base = sym["st_value"]
            raw = secs[sh][base : base + sym["st_size"]]
            words = struct.unpack(f"<{len(raw) // 4}I", raw)
            roffs = rel_offs[sh]
            masked = []
            for idx, w in enumerate(words):
                op = w >> 26
                if op in (2, 3):  # j, jal
                    masked.append(w & 0xFC000000)
                elif (base + idx * 4) in roffs:
                    masked.append(w & 0xFFFF0000)
                else:
                    masked.append(w)
            out[sym.name] = masked
    return out


def compile_tu_obj(mod, ver, tu_path):
    """Compile a single TU .c.o for (ver, mod). Returns (ok, output)."""
    obj = f"tmp/build/{ver}/src/{mod}/{tu_path.name}.o"
    r = subprocess.run(
        ["make", "-s", f"VERSION={ver}", f"MODULE={mod}", obj],
        capture_output=True,
        text=True,
    )
    return r.returncode == 0, r.stdout + r.stderr


def build_mod_ok(mod, ver, tu_path=None):
    """Build full PRX and verify byte-identity (OK)."""
    # Unlink PRX (and TU .o when given) so same-second mtime collisions during
    # bisect_md5 never cause make to skip recompiling or printing OK.
    prx = Path(f"tmp/build/{ver}/{mod}.prx")
    if prx.exists():
        prx.unlink()
    if tu_path is not None:
        obj = Path(f"tmp/build/{ver}/src/{mod}/{Path(tu_path).name}.o")
        if obj.exists():
            obj.unlink()
    r = subprocess.run(["make", "-s", f"VERSION={ver}", f"MODULE={mod}"], capture_output=True, text=True)
    return r.returncode == 0 and "MISMATCH" not in r.stdout and "OK" in r.stdout


def clean_split_and_build_ok(mod, ver):
    """Run a fresh make split for (ver, mod), then build full PRX and verify byte-identity."""
    asm_dir = Path(f"tmp/asm/{ver}/{mod}")
    if asm_dir.exists():
        import shutil
        shutil.rmtree(asm_dir)
    r_sp = subprocess.run(["make", "-s", f"VERSION={ver}", f"MODULE={mod}", "split"], capture_output=True, text=True)
    if r_sp.returncode != 0:
        return False
    return build_mod_ok(mod, ver)


def set_ver_cflags(txt, ver_str, new_flags):
    """Add or update cflags[ver_str]: new_flags at top of file (first matching entry wins in cc_of)."""
    lines = txt.splitlines(True)
    exact_re = re.compile(rf"^/\*\s*cflags\[{ver_str}\]:.*?\*/\s*$")
    for i, ln in enumerate(lines[:20]):
        if exact_re.match(ln):
            lines[i] = f"/* cflags[{ver_str}]: {new_flags} */\n"
            return "".join(lines)
    list_re = re.compile(r"^(/\*\s*cflags\[)([^\]]+)(\]:.*)$")
    for i, ln in enumerate(lines[:20]):
        m = list_re.match(ln)
        if m:
            vs = [v.strip() for v in m.group(2).split(",")]
            if ver_str in vs:
                vs.remove(ver_str)
                if vs:
                    lines[i] = f"{m.group(1)}{','.join(vs)}{m.group(3)}\n"
                else:
                    lines[i] = f"/* cflags[{ver_str}]: {new_flags} */\n"
                    return "".join(lines)
                break
    ins_at = 0
    for i, ln in enumerate(lines[:15]):
        if "cflags" in ln:
            ins_at = i
            break
    lines.insert(ins_at, f"/* cflags[{ver_str}]: {new_flags} */\n")
    out = "".join(lines)
    if "-ffunction-sections" in new_flags and "INCLUDE_ASM_FUNCTION_SECTIONS" not in out[:1000]:
        out = out.replace('#include "common.h"', '#define INCLUDE_ASM_FUNCTION_SECTIONS 1\n#include "common.h"', 1)
    return out


def sync_clean_cflags(mod, src, dst, apply=False):
    """Sync clean SRC cflags to DST on existing TUs where DST differs. Never adds suspect flags."""
    changed = 0
    for p in sorted(Path(f"src/{mod}").glob("*.c")):
        so = Path(f"tmp/build/{src}/src/{mod}/{p.name}.o")
        do = Path(f"tmp/build/{dst}/src/{mod}/{p.name}.o")
        if not so.exists() or not do.exists():
            continue
        orig = p.read_text()
        _, s_flags = CC.setting(orig, src, mod)
        _, d_flags = CC.setting(orig, dst, mod)
        if s_flags == d_flags or BADFLAG_RE.search(s_flags):
            continue
        if not apply:
            print(f"  [cflags] {p.name}: '{d_flags}' -> '{s_flags}'")
            changed += 1
            continue
        new_txt = set_ver_cflags(orig, dst, s_flags)
        if CC.setting(new_txt, dst, mod)[1] != s_flags:
            continue
        p.write_text(new_txt)
        if build_mod_ok(mod, dst):
            print(f"  [cflags] OK {p.name}: '{d_flags}' -> '{s_flags}'")
            changed += 1
        else:
            p.write_text(orig)
            build_mod_ok(mod, dst)
    return changed


def discover_clean_tus(mod, src, dst, min_funcs=1):
    """Discover clean SRC TUs not yet in config/DST/MOD.yaml by exact name or masked-opcode identity,
    bounded by the DST GCC .comment ident budget (Rule 10). Returns [(tu_stem, dst_vram, nfuncs, how)]."""
    c_src, _, _, _ = parse_yaml_tus(mod, src)
    c_dst, _, _, _ = parse_yaml_tus(mod, dst)
    exist_c = {s: r for r, s in c_dst}
    exist_addrs = set(exist_c.values())
    idents = gcc_ident_count(mod, dst)
    budget = idents - len(c_dst)
    if budget <= 0:
        print(f"{mod} v{dst}: already at TU budget ({len(c_dst)} >= {idents} idents)")
        return []

    ssrc = load_elf_funcs(src, mod)
    sdst = load_elf_funcs(dst, mod)
    by_dst_seq = defaultdict(list)
    for fn, (ad, seq, _) in sdst.items():
        by_dst_seq[tuple(k for k, _ in seq)].append((ad, fn))
    src_a2n = defaultdict(list)
    for fn, (ad, _, _) in ssrc.items():
        src_a2n[ad].append(fn)

    idx_to_dst_ta = {i: exist_c[st] for i, (_, st) in enumerate(c_src) if st in exist_c}
    cands = []
    for i, (t_rom, stem) in enumerate(c_src):
        if stem in exist_c:
            continue
        cp = Path(f"src/{mod}/{stem}.c")
        if not cp.exists():
            continue
        ptxt = cp.read_text()
        if BADFLAG_RE.search(CC.setting(ptxt, src, mod)[1]):
            continue
        osrc = Path(f"tmp/build/{src}/src/{mod}/{stem}.c.o")
        if not osrc.exists():
            continue
        nfuncs = len(parse_nm_funcs(osrc))
        if nfuncs < min_funcs:
            continue
        lo_ta = max((idx_to_dst_ta[j] for j in idx_to_dst_ta if j < i), default=0)
        hi_ta = min((idx_to_dst_ta[j] for j in idx_to_dst_ta if j > i), default=0xFFFFFFFF)
        t_syms = src_a2n.get(t_rom - 0x80, [])
        ta = next(
            (sdst[s][0] + 0x80 for s in t_syms if s in sdst and lo_ta < sdst[s][0] + 0x80 < hi_ta),
            None,
        )
        how = "exact"
        if ta is None:
            for s in t_syms:
                if s not in ssrc or len(ssrc[s][1]) < 4:
                    continue
                key = tuple(k for k, _ in ssrc[s][1])
                valid = sorted({ad + 0x80 for ad, _ in by_dst_seq.get(key, []) if lo_ta < ad + 0x80 < hi_ta})
                if len(valid) == 1:
                    ta = valid[0]
                    how = f"masked({s})"
                    break
                if len(valid) > 1 and len(ssrc[s][1]) >= 8:
                    nxt_rom = c_src[i + 1][0] if i + 1 < len(c_src) else 0xFFFFFFFF
                    tu_ads = sorted(a for a in src_a2n if (t_rom - 0x80) < a < (nxt_rom - 0x80))
                    if tu_ads:
                        s2 = next((x for x in src_a2n[tu_ads[0]] if x in ssrc), None)
                        if s2:
                            k2 = tuple(k for k, _ in ssrc[s2][1])
                            d2s = {ad + 0x80 for ad, _ in by_dst_seq.get(k2, [])}
                            hits = [v for v in valid if any(0 < (d2 - v) <= len(ssrc[s][1]) * 4 + 16 for d2 in d2s)]
                            if len(hits) == 1:
                                ta = hits[0]
                                how = f"masked2({s})"
                                break
        if ta is not None and ta not in exist_addrs:
            cands.append((stem, ta - 0x80, nfuncs, how))

    if len(cands) > budget:
        cands.sort(key=lambda x: -x[2])
        cands = cands[:budget]
        cands.sort(key=lambda x: x[1])
    return cands


def add_ver_to_header_tag(text, key, src_str, dst_str, override_val=None):
    if override_val is not None:
        if key == "cflags" and BADFLAG_RE.search(override_val):
            raise SystemExit(f"REFUSING suspect flag in --cflags: {override_val}")
        lines = text.splitlines(keepends=True)
        idx = 0
        while idx < len(lines) and lines[idx].startswith("/* "):
            idx += 1
        lines.insert(idx, f"/* {key}[{dst_str}]: {override_val} */\n")
        return "".join(lines)
    for m in re.finditer(rf"/\* {key}\[([0-9,\- ]+)\]: ([^*]*?) \*/", text):
        vers = m.group(1).strip()
        val = m.group(2)
        if key == "cflags" and BADFLAG_RE.search(val):
            continue
        if re.search(rf"\b{dst_str}\b", vers):
            return text
        # Only extend a version-scoped tag if it applies to src_str (never append 1.x to a 280-352 tag!)
        if re.search(rf"\b{src_str}\b", vers):
            new_line = f"/* {key}[{vers},{dst_str}]: {val} */"
            return text[: m.start()] + new_line + text[m.end() :]
    m2 = re.search(rf"/\* {key}: ([^*]*?) \*/", text)
    if m2:
        val = m2.group(1)
        if key == "cflags" and BADFLAG_RE.search(val):
            return text
        return text[: m2.end()] + f"\n/* {key}[{src_str},{dst_str}]: {val} */" + text[m2.end() :]
    return text


def relax_seq_key(seq):
    """Normalise immediate offsets in instruction keys for --recompile matching."""
    return tuple(
        re.sub(r"-?\d+(?=\()", "OFF", re.sub(r",-?\d+$", ",IMM", k))
        for k, _ in seq
    )


def match_monotonic_dp(fns_src, ssrc, sdst, by_dst, med, lo_est=None, hi_est=None, max_delta=None, key_fn=None):
    """Maximum-weight strictly monotonic matching between fns_src and by_dst candidates.
    Avoids greedy last_ad jumps caused by small duplicate functions."""
    pts = []
    for i, (a_s, sz_s, fn_s) in enumerate(fns_src):
        key = key_fn(ssrc[fn_s][1]) if key_fn else tuple(k for k, _ in ssrc[fn_s][1])
        cands = by_dst.get(key, [])
        if lo_est is not None:
            cands = [h for h in cands if lo_est <= h[0] <= hi_est]
        if max_delta is not None:
            cands = [h for h in cands if abs((h[0] - a_s) - med) < max_delta]
        if not cands:
            continue
        # Keep up to 16 closest candidates per src func to bound DP size
        if len(cands) > 16:
            cands = sorted(cands, key=lambda h: (h[1] != fn_s, abs((h[0] - a_s) - med)))[:16]
        for ad_d, fn_d in cands:
            exact_bonus = 50 if fn_s == fn_d else 0
            # Weight: primarily maximize count & function size, tie-break by closeness to med
            w = 100 + min(len(key), 200) * 5 + exact_bonus
            dist = abs((ad_d - a_s) - med)
            pts.append((i, ad_d, fn_s, fn_d, w, dist))
    if not pts:
        return []
    pts.sort(key=lambda x: (x[0], x[1]))
    n = len(pts)
    dp_w = [0] * n
    dp_d = [0] * n
    prev = [-1] * n
    best_idx = 0
    for k in range(n):
        i_k, ad_k, _, _, w_k, dist_k = pts[k]
        bw, bd, bp = w_k, dist_k, -1
        for j in range(k):
            if pts[j][0] < i_k and pts[j][1] < ad_k:
                cw = dp_w[j] + w_k
                cd = dp_d[j] + dist_k
                if cw > bw or (cw == bw and cd < bd):
                    bw, bd, bp = cw, cd, j
        dp_w[k], dp_d[k], prev[k] = bw, bd, bp
        if bw > dp_w[best_idx] or (bw == dp_w[best_idx] and bd < dp_d[best_idx]):
            best_idx = k
    res = []
    cur = best_idx
    while cur != -1:
        _, ad_d, fn_s, fn_d, _, _ = pts[cur]
        res.append((fn_s, ad_d, len(sdst[fn_d][1]) * 4, fn_d))
        cur = prev[cur]
    res.reverse()
    return res


def carry_one_tu(
    mod,
    dst,
    tu,
    src="100",
    dry=False,
    apply=False,
    ro_start=None,
    ro_end=None,
    override_cc=None,
    override_cf=None,
    do_rename=False,
    auto_rodata=False,
    allow_rodata_lit=False,
    verify_md5=False,
    skip_suspect=False,
    recompile=False,
):
    """Carry a clean SRC TU to DST, or widen it in-place if already in config/DST/MOD.yaml.
    Returns count of newly widened ELF functions."""
    if recompile:
        verify_md5 = True
    s_ver = int(src)
    d_ver = int(dst)
    tu_path = Path(f"src/{mod}/{tu}.c")
    if not tu_path.exists():
        print(f"SKIP {tu}: {tu_path} does not exist")
        return 0
    tu_txt = tu_path.read_text()
    c_dst_list, _, _, _ = parse_yaml_tus(mod, dst)
    exist_c_dst = {st: rom for rom, st in c_dst_list}
    tu_in_dst = tu in exist_c_dst

    # Rule 8p: refuse suspect flags when carrying a new TU or overriding cflags
    if override_cf and BADFLAG_RE.search(override_cf):
        raise SystemExit(f"REFUSING suspect flag in --cflags: {override_cf}")
    if not tu_in_dst:
        src_cf = CC.setting(tu_txt, src, mod)[1]
        if BADFLAG_RE.search(src_cf):
            if skip_suspect:
                print(f"SKIP {tu}: has suspect flag for {src} ({src_cf}) (rule 8p)")
                return 0
            raise SystemExit(f"REFUSING {tu}: has suspect flag for {src} ({src_cf}) (rule 8p)")

    ssrc = load_elf_funcs(src, mod)
    sdst = load_elf_funcs(dst, mod)
    rsrc = load_rels(src, mod)
    rdst = load_rels(dst, mod)
    csdst = load_cfgsyms(dst, mod)

    osrc = Path(f"tmp/build/{src}/src/{mod}/{tu}.c.o")
    if not osrc.exists():
        print(f"SKIP {tu}: {osrc} not built")
        return 0
    fns_src = []
    for _, sz, fn in parse_nm_funcs(osrc):
        if fn in ssrc:
            fns_src.append((ssrc[fn][0], len(ssrc[fn][1]) * 4, fn))
    fns_src.sort()
    if not fns_src:
        print(f"SKIP {tu}: no {src} funcs found in {osrc}")
        return 0

    by_dst = {}
    if tu_in_dst:
        # Restrict matching to DST asm functions that belong to THIS TU
        odst = Path(f"tmp/build/{dst}/src/{mod}/{tu}.c.o")
        if not odst.exists():
            print(f"SKIP {tu}: {odst} not built")
            return 0
        dst_tu_syms = {fn for _, _, fn in parse_nm_funcs(odst)}
        dst_in_win = sorted(
            (sdst[fn][0], len(sdst[fn][1]) * 4, fn)
            for fn in dst_tu_syms
            if fn in sdst
        )
        for ad, sz, fn in dst_in_win:
            if sdst[fn][2] == "asm":
                by_dst.setdefault(tuple(k for k, _ in sdst[fn][1]), []).append((ad, fn))
        if not by_dst:
            return 0
        lo_est = dst_in_win[0][0]
        hi_est = dst_in_win[-1][0] + dst_in_win[-1][1]
        med = dst_in_win[0][0] - fns_src[0][0]
        matched = match_monotonic_dp(fns_src, ssrc, sdst, by_dst, med)
        if recompile:
            used_src = {x[0] for x in matched}
            used_dst = {x[3] for x in matched}
            rem_src = [x for x in fns_src if x[2] not in used_src]
            by_dst_rel = {}
            for ad, sz, fn in dst_in_win:
                if sdst[fn][2] == "asm" and fn not in used_dst:
                    by_dst_rel.setdefault(relax_seq_key(sdst[fn][1]), []).append((ad, fn))
            if rem_src and by_dst_rel:
                extra = match_monotonic_dp(rem_src, ssrc, sdst, by_dst_rel, med, key_fn=relax_seq_key)
                if extra:
                    matched = sorted(matched + extra, key=lambda x: x[1])
        if not matched:
            return 0
        lo_dst = dst_in_win[0][0]
        hi_dst = dst_in_win[-1][0] + dst_in_win[-1][1]
        dst_range = dst_in_win
    else:
        for fn, tup in sdst.items():
            by_dst.setdefault(tuple(k for k, _ in tup[1]), []).append((tup[0], fn))

        anchors = []
        for a_s, sz, fn in fns_src:
            hs = by_dst.get(tuple(k for k, _ in ssrc[fn][1]), [])
            if len(hs) == 1:
                anchors.append((a_s, hs[0][0], fn, hs[0][1]))
        if not anchors:
            print(f"SKIP {tu}: no unique anchors in {dst}")
            return 0
        deltas = sorted(a[1] - a[0] for a in anchors)
        med = deltas[len(deltas) // 2]
        anchors = [a for a in anchors if abs((a[1] - a[0]) - med) < 0x4000]
        lo_est = min(a[1] for a in anchors) - 0x800
        hi_est = max(a[1] for a in anchors) + 0x800

        dst_in_win = sorted((tup[0], len(tup[1]) * 4, fn) for fn, tup in sdst.items() if lo_est <= tup[0] <= hi_est)
        matched = match_monotonic_dp(fns_src, ssrc, sdst, by_dst, med, lo_est=lo_est, hi_est=hi_est, max_delta=0x1000)
        if not matched:
            print(f"SKIP {tu}: 0 matched funcs in {dst}")
            return 0
        lo_dst = matched[0][1]
        hi_dst = matched[-1][1] + matched[-1][2]
        dst_range = [x for x in dst_in_win if lo_dst <= x[0] < hi_dst]
    matched_fn_src_all = {x[0] for x in matched}
    matched_fn_dst_all = {x[3] for x in matched}
    print(f"{tu} ({src}->{dst}:{mod}): matched {len(matched)}/{len(fns_src)} (range [{lo_dst:#x}..{hi_dst:#x}), {len(dst_range)} dst funcs)")

    vt_p = Path(f"config/{dst}/vtables.{mod}.ld")
    vt_txt = vt_p.read_text() if vt_p.exists() else ""
    existing_vt_map = parse_vtables_ld(vt_txt)
    existing_vt = set(existing_vt_map.keys())
    elf_syms = load_elf_syms(dst, mod)

    def vram_dst(nm):
        if nm in elf_syms:
            return elf_syms[nm]
        if nm in csdst:
            return csdst[nm]
        if nm in existing_vt_map:
            return eval_vt_rhs(existing_vt_map[nm], lambda x: elf_syms.get(x) if x in elf_syms else csdst.get(x))
        m = re.match(r"(?:D|func|jtbl|jpt)_([0-9A-F]{8})$", nm)
        return int(m.group(1), 16) if m else None

    syms_src = load_elf_syms(src, mod)
    want_aliases = {}
    bad_funcs = set()
    for fn_s, ad_dst, sz_dst, fn_dst in matched:
        # Widening C def `fn_s` into dst defines global symbol `fn_s` at `ad_dst`;
        # skip if dst already has a different symbol named `fn_s` (avoids duplicate
        # INCLUDE_ASM or linker symbol collision when identical functions shift).
        if fn_s != fn_dst and (fn_s in sdst or fn_s in elf_syms):
            bad_funcs.add(fn_s)
            continue
        ra = rsrc.get(fn_s, {})
        rb = rdst.get(fn_dst, {})
        for idx, (s1, o1, _) in ra.items():
            # Handle .rodata* local literal relocs
            if s1.startswith(".rodata"):
                if tu_in_dst and not allow_rodata_lit:
                    bad_funcs.add(fn_s)
                    continue
                if idx in rb:
                    s2, o2, _ = rb[idx]
                    v_dst = vram_dst(s2)
                    # Check literal content when dst target symbol is known
                    if v_dst is not None and s1 in syms_src:
                        if not rodata_content_matches(src, dst, mod, syms_src[s1] + o1, v_dst + o2, s1):
                            bad_funcs.add(fn_s)
                continue
            if idx not in rb:
                continue
            s2, o2, _ = rb[idx]
            if s1 == s2:
                continue
            if s1.startswith(".") or s1.startswith("$") or s2.startswith(".") or s2.startswith("$"):
                continue
            if s1 in matched_fn_src_all:
                continue
            # Never emit a reversed _Z... = func_... alias when func_... is a matched dst func in this TU
            if s2 in matched_fn_dst_all and s1.startswith("_Z") and demangle_base(s1) == s2:
                continue
            delta = o2 - o1
            v1 = elf_syms.get(s1)
            if v1 is None and s1 in existing_vt_map:
                v1 = eval_vt_rhs(existing_vt_map[s1], vram_dst)
            v2 = vram_dst(s2)
            # Cross-TU rodata content check when both endpoints are in .rodata
            if s1 in syms_src and v2 is not None:
                if not rodata_content_matches(src, dst, mod, syms_src[s1] + o1, v2 + o2):
                    bad_funcs.add(fn_s)
                    continue
            if v1 is not None and v2 is not None and v1 != v2 + delta:
                bad_funcs.add(fn_s)
                continue
            if v1 is not None and v2 is not None and v1 == v2 + delta:
                continue
            want_aliases.setdefault(s1, {})[(s2, delta)] = want_aliases.get(s1, {}).get((s2, delta), 0) + 1

    ambig = {s1 for s1, opts in want_aliases.items() if len(opts) > 1}
    if ambig:
        for fn_s, ad_dst, sz_dst, fn_dst in matched:
            for s1, _, _ in rsrc.get(fn_s, {}).values():
                if s1 in ambig:
                    bad_funcs.add(fn_s)

    good_matched = [x for x in matched if x[0] not in bad_funcs]
    good_fn_src = {x[0] for x in good_matched}
    good_by_dst = {x[3]: x[0] for x in good_matched}

    fn_aliases = []
    for fn_s, ad_dst, sz_dst, fn_dst in good_matched:
        if fn_s != fn_dst and fn_dst not in existing_vt:
            fn_aliases.append(f"{fn_dst} = {fn_s};")

    rel_aliases = []
    for s1, opts in sorted(want_aliases.items()):
        if s1 in existing_vt or s1 in elf_syms or s1 in ambig or s1 in good_fn_src:
            continue
        (s2, delta), _ = max(opts.items(), key=lambda kv: kv[1])
        if delta == 0:
            rel_aliases.append(f"{s1} = {s2};")
        elif delta > 0:
            rel_aliases.append(f"{s1} = {s2} + 0x{delta:X};")
        else:
            rel_aliases.append(f"{s1} = {s2} - 0x{-delta:X};")

    print(f"  good={len(good_matched)}, skipped={len(bad_funcs)}, fn_aliases={len(fn_aliases)}, rel_aliases={len(rel_aliases)}")
    if dry or not apply:
        for a in rel_aliases[:15]:
            print("   rel:", a)
        for a in fn_aliases[:15]:
            print("   fn :", a)
        return len(good_matched)
    if not good_matched:
        return 0

    allv = sorted({int(re.match(r"\d+", str(x))[0]) for x in sharing_versions(dst, mod)})

    orig_yaml_txt = None
    orig_parent_txt = None
    parent_c_path = None
    if not tu_in_dst:
        yp = Path(f"config/{dst}/{mod}.yaml")
        orig_yaml_txt = yp.read_text()
        y = orig_yaml_txt
        c_segs = list(re.finditer(r"^      - \[(0x[0-9A-Fa-f]+), (c|asm), ([^\]]+)\]$", y, re.M))
        lo_f, hi_f = lo_dst + 0x80, hi_dst + 0x80
        parent_idx = None
        for i, m in enumerate(c_segs):
            a = int(m.group(1), 16)
            nxt = int(c_segs[i + 1].group(1), 16) if i + 1 < len(c_segs) else 0xFFFFFFFF
            if a <= lo_f < nxt:
                parent_idx = i
                parent_start = a
                parent_next = nxt
                parent_kind = m.group(2)
                parent_name = m.group(3).strip()
                break
        if parent_idx is None or hi_f > parent_next:
            print(f"  SKIP {tu}: cannot split [{lo_f:#x}..{hi_f:#x}) in {yp}")
            return 0
        if parent_kind == "c":
            existing_c = [
                fn for fn, tup in sdst.items()
                if lo_dst <= tup[0] < (parent_next - 0x80) and tup[2] == "c"
            ]
            if existing_c:
                print(
                    f"  SKIP {tu}: parent {parent_name}.c already has {len(existing_c)} C func(s) "
                    f"in [{lo_dst:#x}..{parent_next - 0x80:#x})"
                )
                return 0
        print(f"  parent TU: {parent_name} [{parent_start:#x}..{parent_next:#x})")

        new_lines = []
        if lo_f > parent_start:
            new_lines.append(c_segs[parent_idx].group(0))
        new_lines.append(f"      - [0x{lo_f:X}, c, {tu}]")
        if hi_f < parent_next:
            tail_name = f"{mod}_{dst}_after_{tu}"
            new_lines.append(f"      - [0x{hi_f:X}, asm, {tail_name}]")
        m_p = c_segs[parent_idx]
        y = y[: m_p.start()] + "\n".join(new_lines) + y[m_p.end() :]

        if ro_start is None and auto_rodata:
            ro_start, auto_ro_end = detect_auto_rodata(mod, src, dst, tu, lo_dst, hi_dst, parent_next=parent_next)
            if ro_end is None and auto_ro_end is not None:
                ro_end = auto_ro_end
            if ro_start is not None:
                end_s = f"..0x{ro_end:X}" if ro_end is not None else ""
                print(f"  auto-rodata: 0x{ro_start:X}{end_s}")
        ro_parent_next = None
        if ro_start is not None:
            ro_segs = list(re.finditer(r"^      - \[(0x[0-9A-Fa-f]+), (\.rodata|rodata), ([^\]]+)\]$", y, re.M))
            for i, m in enumerate(ro_segs):
                a = int(m.group(1), 16)
                nxt = int(ro_segs[i + 1].group(1), 16) if i + 1 < len(ro_segs) else 0xFFFFFFFF
                if a <= ro_start < nxt:
                    ro_parent_next = nxt
                    rnew = []
                    if ro_start > a:
                        rnew.append(m.group(0))
                    rnew.append(f"      - [0x{ro_start:X}, .rodata, {tu}]")
                    if ro_end is not None and ro_end < nxt:
                        rnew.append(f"      - [0x{ro_end:X}, rodata, {mod}_{dst}_after_{tu}_rodata]")
                    y = y[: m.start()] + "\n".join(rnew) + y[m.end() :]
                    break
        yp.write_text(y)

        if parent_kind == "c":
            pp = Path(f"src/{mod}/{parent_name}.c")
            parent_c_path = pp
            orig_parent_txt = pp.read_text()
            moved_dst_syms = {fn for fn, tup in sdst.items() if lo_dst <= tup[0] < (parent_next - 0x80)}
            moved_dm = demangle_batch(moved_dst_syms)
            moved_qual = {dm.split("(", 1)[0].strip() for dm in moved_dm.values()}
            p_ents = FM.parse(orig_parent_txt, allv)
            pes = []
            dropped = 0
            for e in p_ents:
                if d_ver in e.vers and e.kind in ("asm", "cfunc"):
                    ad = sdst[e.name][0] if e.name in sdst else csdst.get(e.name)
                    is_moved = (e.name in moved_dst_syms) or (ad is not None and lo_dst <= ad < (parent_next - 0x80))
                    if not is_moved and e.kind == "cfunc":
                        sig = e.text.split("{", 1)[0]
                        if any(re.search(rf"(?<![\w:]){re.escape(q)}\s*\(", sig) for q in moved_qual):
                            is_moved = True
                    if is_moved:
                        dropped += 1
                        rest = e.vers - {d_ver}
                        if rest:
                            pes.append(FM.Entry(rest, e.kind, e.name, e.text, dict(e.extra)))
                        continue
                if d_ver in e.vers and e.kind == "rodata" and ro_start is not None:
                    m = re.match(r"D_([0-9A-Fa-f]{8})", e.name)
                    ad = csdst.get(e.name) or (int(m.group(1), 16) if m else None)
                    r_hi = (ro_parent_next - 0x80) if ro_parent_next else 0xFFFFFFFF
                    if ad is not None and (ro_start - 0x80) <= ad < r_hi:
                        dropped += 1
                        rest = e.vers - {d_ver}
                        if rest:
                            pes.append(FM.Entry(rest, e.kind, e.name, e.text, dict(e.extra)))
                        continue
                pes.append(e)
            if dropped:
                pp.write_text(FM.emit(dedupe_entries(pes), allv))
                print(f"  narrowed {dropped} entries from {parent_name}.c")

    ents = split_other_vthdr_and_oneline(FM.parse(tu_txt, allv))
    entry_elfs = map_cfuncs_to_syms(ents, s_ver, fns_src)
    dm_src = demangle_batch([fn for _, _, fn in fns_src])
    elf_info = [
        (fn_s, dm_src[fn_s].split("(", 1)[0].strip() if fn_s in dm_src else fn_s)
        for _, _, fn_s in fns_src
    ]

    def has_inline_def(text, fn_s, qual):
        return bool(
            re.search(rf"\b{re.escape(fn_s)}\s*\([^;]*\)\s*(?:const\s*)?\{{", text)
            or re.search(rf"\b{re.escape(qual)}\s*\([^;]*\)\s*(?:const\s*)?\{{", text)
        )

    emitted_syms = {}
    if tu_in_dst:
        # In-place widening with post-compile .o verification and bisection
        odst = Path(f"tmp/build/{dst}/src/{mod}/{tu}.c.o")
        orig_dst_masked = extract_obj_masked(odst)
        fn_src_to_dst = {x[0]: (x[1], x[3]) for x in good_matched}
        dst_c_fns = [(ad, sz, fn) for ad, sz, fn in dst_range if sdst[fn][2] == "c"]
        dst_entry_elfs = map_cfuncs_to_syms(ents, d_ver, dst_c_fns)
        # Also locate single-line C functions classified by FM.parse as kind=='other' in d_ver
        mapped_dst_c = {fn for elfs in dst_entry_elfs.values() for fn in elfs}
        unmapped_dst_c = [(ad, fn) for ad, _, fn in dst_c_fns if fn not in mapped_dst_c]
        dst_other_ad = {}
        if unmapped_dst_c:
            dm_dst = demangle_batch([fn for _, fn in unmapped_dst_c])
            dst_other_info = [
                (ad, fn, dm_dst[fn].split("(", 1)[0].strip() if fn in dm_dst else fn)
                for ad, fn in unmapped_dst_c
            ]
            for idx, e in enumerate(ents):
                if e.kind == "other" and not e.extra.get("no_widen") and d_ver in e.vers:
                    ads = [ad for ad, fn, qual in dst_other_info if has_inline_def(e.text, fn, qual)]
                    if ads:
                        dst_other_ad[idx] = min(ads)
        # Candidate cfunc (and single-line C 'other') entry indices in s_ver, not yet in d_ver
        cand_cidxs = []
        cand_elfs_by_idx = {}
        for idx, e in enumerate(ents):
            if e.kind == "cfunc" and s_ver in e.vers and d_ver not in e.vers:
                elfs = entry_elfs.get(id(e), [])
                if elfs and all(fn in good_fn_src for fn in elfs):
                    cand_cidxs.append((idx, elfs))
                    cand_elfs_by_idx[idx] = elfs
            elif e.kind == "other" and not e.extra.get("no_widen") and s_ver in e.vers and d_ver not in e.vers:
                elfs = [fn_s for fn_s, qual in elf_info if has_inline_def(e.text, fn_s, qual)]
                if elfs and all(fn in good_fn_src for fn in elfs):
                    cand_cidxs.append((idx, elfs))
                    cand_elfs_by_idx[idx] = elfs
        if not cand_cidxs:
            return 0

        def render_with_subset(sub_cidxs):
            sub_set = {idx for idx, _ in sub_cidxs}
            sub_elfs = {fn for _, elfs in sub_cidxs for fn in elfs}
            sub_dst_syms = {fn_src_to_dst[fn][1] for fn in sub_elfs}

            # Compute d_ver VRAM for every d_ver cfunc (existing or newly widened)
            cfunc_ad = {}
            for idx, e in enumerate(ents):
                if idx in sub_set:
                    elfs = cand_elfs_by_idx[idx]
                    cfunc_ad[idx] = min(fn_src_to_dst[fn][0] for fn in elfs)
                elif e.kind == "cfunc" and d_ver in e.vers:
                    elfs = dst_entry_elfs.get(id(e), [])
                    ads = [sdst[fn][0] for fn in elfs if fn in sdst]
                    if ads:
                        cfunc_ad[idx] = min(ads)
                elif idx in dst_other_ad:
                    cfunc_ad[idx] = dst_other_ad[idx]

            # Group remaining d_ver asm entries (plus immediately-preceding d_ver rodata and
            # immediately-following non-ELF asm stubs) into ordered (vram, [idx, ...]) units.
            units = []
            pending_ro = []
            last_asm_ad = -1
            unit_of_idx = {}
            for idx, e in enumerate(ents):
                if d_ver not in e.vers:
                    continue
                if e.kind == "rodata":
                    pending_ro.append(idx)
                elif e.kind == "asm":
                    if e.name in sub_dst_syms:
                        # Widened into C: drop this asm entry; keep pending_ro in place
                        pending_ro.clear()
                        continue
                    ad = sdst[e.name][0] if e.name in sdst else None
                    if ad is None:
                        if units:
                            units[-1][1].append(idx)
                            unit_of_idx[idx] = len(units) - 1
                        continue
                    u_idxs = pending_ro + [idx]
                    pending_ro = []
                    uid = len(units)
                    units.append((ad, u_idxs))
                    for ui_idx in u_idxs:
                        unit_of_idx[ui_idx] = uid
                    last_asm_ad = ad
                elif e.kind == "cfunc":
                    if idx not in sub_set and idx in cfunc_ad:
                        ad = cfunc_ad.pop(idx)
                        u_idxs = pending_ro + [idx]
                        pending_ro = []
                        uid = len(units)
                        units.append((ad, u_idxs))
                        for ui_idx in u_idxs:
                            unit_of_idx[ui_idx] = uid
                    else:
                        pending_ro.clear()
                elif idx in dst_other_ad:
                    pending_ro.clear()

            # Check if any unit sits AFTER a d_ver cfunc with a larger address (needs monotonic flush)
            max_c_before = -1
            need_reorder = False
            for idx, e in enumerate(ents):
                if idx in cfunc_ad:
                    max_c_before = max(max_c_before, cfunc_ad[idx])
                elif idx in unit_of_idx:
                    u_ad = units[unit_of_idx[idx]][0]
                    if u_ad < max_c_before:
                        need_reorder = True
                        break

            emitted_units = set()
            sorted_uids = sorted(range(len(units)), key=lambda u: units[u][0])
            su_pos = 0

            def emit_unit(uid, dst_list):
                if uid in emitted_units:
                    return
                emitted_units.add(uid)
                for u_idx in units[uid][1]:
                    ue = ents[u_idx]
                    dst_list.append(FM.Entry(frozenset({d_ver}), ue.kind, ue.name, ue.text, dict(ue.extra)))

            out_ents = []
            for idx, e in enumerate(ents):
                if e.kind == "asm" and d_ver in e.vers and e.name in sub_dst_syms:
                    rest = e.vers - {d_ver}
                    if rest:
                        out_ents.append(FM.Entry(rest, e.kind, e.name, e.text, dict(e.extra)))
                    continue
                if need_reorder and idx in cfunc_ad:
                    my_ad = cfunc_ad[idx]
                    while su_pos < len(sorted_uids) and units[sorted_uids[su_pos]][0] < my_ad:
                        emit_unit(sorted_uids[su_pos], out_ents)
                        su_pos += 1
                if need_reorder and idx in unit_of_idx:
                    uid = unit_of_idx[idx]
                    rest = e.vers - {d_ver}
                    if rest:
                        out_ents.append(FM.Entry(rest, e.kind, e.name, e.text, dict(e.extra)))
                    if uid not in emitted_units:
                        emit_unit(uid, out_ents)
                    continue
                e2 = FM.Entry(e.vers, e.kind, e.name, e.text, dict(e.extra))
                if idx in sub_set:
                    e2.vers = e2.vers | {d_ver}
                out_ents.append(e2)
            return FM.emit(dedupe_entries(out_ents), allv)

        def test_sub(sub):
            tu_path.write_text(render_with_subset(sub))
            ok, _ = compile_tu_obj(mod, dst, tu_path)
            if not ok:
                return False, None
            new_m = extract_obj_masked(odst)
            new_dm = demangle_batch(list(new_m.keys()))
            bad = set()
            for i, (_, elfs) in enumerate(sub):
                for fn_s in elfs:
                    _, fn_d = fn_src_to_dst[fn_s]
                    if fn_d not in orig_dst_masked:
                        bad.add(i)
                        break
                    if fn_s in new_m and new_m[fn_s] == orig_dst_masked[fn_d]:
                        emitted_syms.pop(fn_s, None)
                        continue
                    # Handle C-linkage src function compiled without extern "C" in dst -> mangled _Z...
                    mangled_hit = None
                    if not fn_s.startswith("_Z"):
                        for ms, dm in new_dm.items():
                            if dm.split("(", 1)[0].strip().split("::")[-1] == fn_s and new_m[ms] == orig_dst_masked[fn_d]:
                                mangled_hit = ms
                                break
                    if mangled_hit is not None:
                        emitted_syms[fn_s] = mangled_hit
                    else:
                        bad.add(i)
                        break
            return (not bad), bad

        def bisect_sub(sub):
            if not sub:
                return []
            ok, bad = test_sub(sub)
            if ok:
                return sub
            if bad:
                pruned = [x for i, x in enumerate(sub) if i not in bad]
                return bisect_sub(pruned) if pruned else []
            if len(sub) == 1:
                return []
            mid = len(sub) // 2
            left = bisect_sub(sub[:mid])
            right = bisect_sub(sub[mid:])
            comb = left + right
            if left and right:
                ok2, _ = test_sub(comb)
                if ok2:
                    return comb
                return left if len(left) >= len(right) else right
            return comb

        kept = bisect_sub(cand_cidxs)
        if not kept:
            tu_path.write_text(tu_txt)
            compile_tu_obj(mod, dst, tu_path)
            return 0
        tu_path.write_text(render_with_subset(kept))
        widened_elfs = {fn for _, elfs in kept for fn in elfs}
        widened_c = len(widened_elfs)
    else:
        # First pass: determine which src ELF functions will actually be widened
        widened_elfs = set()
        widen_entry_ids = set()
        for e in ents:
            if e.kind == "other" and s_ver in e.vers and d_ver not in e.vers:
                for fn_s, qual in elf_info:
                    if fn_s in good_fn_src and has_inline_def(e.text, fn_s, qual):
                        widened_elfs.add(fn_s)
            elif e.kind == "cfunc" and s_ver in e.vers:
                elfs = entry_elfs.get(id(e), [])
                if elfs and all(fn in good_fn_src for fn in elfs):
                    widen_entry_ids.add(id(e))
                    widened_elfs.update(elfs)

        fn_src_to_dst_ad = {x[0]: x[1] for x in good_matched}
        widened_dst = {fn_dst for fn_s, _, _, fn_dst in good_matched if fn_s in widened_elfs}
        unmatched_dst = [(ad, fn) for ad, _, fn in dst_range if fn not in widened_dst]
        unmatched_dst.sort()
        ui = 0

        new_ents = []
        widened_c = 0
        for e in ents:
            if e.kind == "asm" and d_ver in e.vers:
                rest = e.vers - {d_ver}
                if rest:
                    new_ents.append(FM.Entry(rest, e.kind, e.name, e.text, dict(e.extra)))
                continue
            e2 = FM.Entry(e.vers, e.kind, e.name, e.text, dict(e.extra))
            if e.kind == "other" and s_ver in e.vers and d_ver not in e.vers:
                if e.extra.get("no_widen"):
                    new_ents.append(e2)
                    continue
                # Flush any unmatched dst funcs that precede a single-line C definition in this 'other' entry
                other_ads = [
                    fn_src_to_dst_ad[fn_s]
                    for fn_s, qual in elf_info
                    if fn_s in widened_elfs and fn_s in fn_src_to_dst_ad and has_inline_def(e.text, fn_s, qual)
                ]
                if other_ads:
                    my_ad = min(other_ads)
                    while ui < len(unmatched_dst) and unmatched_dst[ui][0] < my_ad:
                        _, ufn = unmatched_dst[ui]
                        new_ents.append(FM.Entry(frozenset({d_ver}), "asm", ufn, f'INCLUDE_ASM("nonmatchings/{tu}", {ufn});\n'))
                        ui += 1
                e2.vers = e2.vers | {d_ver}
                new_ents.append(e2)
                continue
            if id(e) in widen_entry_ids:
                elfs = entry_elfs[id(e)]
                my_ad = min(fn_src_to_dst_ad[fn] for fn in elfs)
                while ui < len(unmatched_dst) and unmatched_dst[ui][0] < my_ad:
                    _, ufn = unmatched_dst[ui]
                    new_ents.append(FM.Entry(frozenset({d_ver}), "asm", ufn, f'INCLUDE_ASM("nonmatchings/{tu}", {ufn});\n'))
                    ui += 1
                e2.vers = e2.vers | {d_ver}
                widened_c += len(elfs)
                new_ents.append(e2)
                continue
            new_ents.append(e2)
        while ui < len(unmatched_dst):
            _, ufn = unmatched_dst[ui]
            new_ents.append(FM.Entry(frozenset({d_ver}), "asm", ufn, f'INCLUDE_ASM("nonmatchings/{tu}", {ufn});\n'))
            ui += 1

        out_txt = FM.emit(dedupe_entries(new_ents), allv)
        out_txt = add_ver_to_header_tag(out_txt, "compiler", src, dst, override_cc)
        out_txt = add_ver_to_header_tag(out_txt, "cflags", src, dst, override_cf)
        out_txt = add_ver_to_header_tag(out_txt, "cst", src, dst)
        tu_path.write_text(out_txt)
        print(f"  updated {tu_path}: widened {widened_c} ELF funcs, {len(unmatched_dst)} dst INCLUDE_ASM")

    orig_vt_txt = vt_txt if vt_p.exists() else None

    def write_vt_for(elfs_set):
        fn_al = []
        ren_sp = []
        widened_dst_syms = set()
        defined_syms = {emitted_syms.get(fn_s, fn_s) for fn_s in elfs_set}
        for fn_s, _, _, fn_dst in good_matched:
            if fn_s in elfs_set:
                widened_dst_syms.add(fn_dst)
                emitted = emitted_syms.get(fn_s, fn_s)
                defined_syms.add(emitted)
                if emitted != fn_dst and fn_dst not in existing_vt:
                    if do_rename and emitted.startswith("func_") and fn_dst.startswith("func_"):
                        ren_sp.append(f"{dst}:{fn_dst}={emitted}")
                    else:
                        fn_al.append(f"{fn_dst} = {emitted};")
        used_rels = {s1 for fn_s in elfs_set for s1, _, _ in rsrc.get(fn_s, {}).values()}
        kept_rels = []
        for a in rel_aliases:
            lhs, rhs = a.split("=", 1)
            lhs = lhs.strip()
            rhs_base = rhs.strip().rstrip(";").strip().split()[0]
            if lhs in used_rels and lhs not in defined_syms and rhs_base not in widened_dst_syms:
                kept_rels.append(a)
        new_vt, na, nr = update_vtables_ld(vt_txt, kept_rels + fn_al, defined_syms)
        if na or nr:
            vt_p.write_text(new_vt)
        elif orig_vt_txt is not None:
            vt_p.write_text(orig_vt_txt)
        elif vt_p.exists():
            vt_p.unlink()
        return na, nr, ren_sp

    n_added, n_removed, rename_specs = write_vt_for(widened_elfs)
    if not tu_in_dst and verify_md5:
        if not clean_split_and_build_ok(mod, dst):
            Path(f"config/{dst}/{mod}.yaml").write_text(orig_yaml_txt)
            if parent_c_path is not None and orig_parent_txt is not None:
                parent_c_path.write_text(orig_parent_txt)
            tu_path.write_text(tu_txt)
            if orig_vt_txt is not None:
                vt_p.write_text(orig_vt_txt)
            elif vt_p.exists() and (n_added or n_removed):
                vt_p.unlink()
            clean_split_and_build_ok(mod, dst)
            print(f"  REVERTED new TU {tu}: clean-split PRX MD5 mismatch")
            return 0
    if tu_in_dst and (allow_rodata_lit or verify_md5):
        if not build_mod_ok(mod, dst, tu_path):
            def bisect_md5(sub):
                if not sub:
                    return []
                sub_elfs = {fn for _, elfs in sub for fn in elfs}
                tu_path.write_text(render_with_subset(sub))
                write_vt_for(sub_elfs)
                if build_mod_ok(mod, dst, tu_path):
                    return sub
                if len(sub) == 1:
                    return []
                mid = len(sub) // 2
                left = bisect_md5(sub[:mid])
                right = bisect_md5(sub[mid:])
                comb = left + right
                if left and right:
                    comb_elfs = {fn for _, elfs in comb for fn in elfs}
                    tu_path.write_text(render_with_subset(comb))
                    write_vt_for(comb_elfs)
                    if build_mod_ok(mod, dst, tu_path):
                        return comb
                    return left if len(left) >= len(right) else right
                return comb

            kept = bisect_md5(kept) if len(kept) > 1 else []
            if not kept:
                tu_path.write_text(tu_txt)
                if orig_vt_txt is not None:
                    vt_p.write_text(orig_vt_txt)
                elif vt_p.exists() and (n_added or n_removed):
                    vt_p.unlink()
                compile_tu_obj(mod, dst, tu_path)
                print(f"  REVERTED {tu_path}: full PRX MD5 mismatch (rodata layout shift)")
                return 0
            widened_elfs = {fn for _, elfs in kept for fn in elfs}
            widened_c = len(widened_elfs)
            tu_path.write_text(render_with_subset(kept))
            n_added, n_removed, rename_specs = write_vt_for(widened_elfs)
            build_mod_ok(mod, dst, tu_path)
    if n_added or n_removed:
        print(f"  updated {vt_p}: +{n_added} aliases" + (f", -{n_removed} superseded" if n_removed else ""))
    if rename_specs:
        subprocess.run([sys.executable, "tools/rename_sym.py", mod, "--scoped", *rename_specs], check=False)
    if tu_in_dst:
        print(f"  widened in-place {tu_path}: +{widened_c} ELF funcs")
    return widened_c

def main():
    av = sys.argv[1:]
    if not av or "-h" in av or "--help" in av:
        print(__doc__.strip())
        return
    dry = "--dry-run" in av
    apply = "--apply" in av
    all_tus = "--all" in av
    widen_existing = "--widen-existing" in av
    do_sync_cflags = "--sync-cflags" in av
    do_widen_decls = "--widen-decls" in av
    do_rename = "--rename" in av
    auto_rodata = "--auto-rodata" in av
    allow_rodata_lit = "--allow-rodata-lit" in av
    verify_md5 = "--verify-md5" in av
    recompile = "--recompile" in av
    src = "100"
    ro_start = None
    ro_end = None
    override_cc = None
    override_cf = None
    min_funcs = 1
    if "--src" in av:
        i = av.index("--src"); src = av[i + 1]; del av[i : i + 2]
    if "--ro-start" in av:
        i = av.index("--ro-start"); ro_start = int(av[i + 1], 16); del av[i : i + 2]
    if "--ro-end" in av:
        i = av.index("--ro-end"); ro_end = int(av[i + 1], 16); del av[i : i + 2]
    if "--compiler" in av:
        i = av.index("--compiler"); override_cc = av[i + 1]; del av[i : i + 2]
    if "--cflags" in av:
        i = av.index("--cflags"); override_cf = av[i + 1]; del av[i : i + 2]
    if "--min-funcs" in av:
        i = av.index("--min-funcs"); min_funcs = int(av[i + 1]); del av[i : i + 2]
    av = [a for a in av if not a.startswith("-")]
    if all_tus:
        if len(av) < 2:
            raise SystemExit("Usage: carry_cpp_tu.py MOD DST --all [--src 100] [--apply] [--widen-existing] [--sync-cflags]")
        mod, dst = av[0], av[1]
        if do_widen_decls:
            import widen_decls as WD
            WD.widen_module_decls(mod, vers=[int(src), int(dst)], dry_run=(dry or not apply))
        if do_sync_cflags:
            n_cf = sync_clean_cflags(mod, src, dst, apply=(apply and not dry))
            print(f"{mod} {src}->{dst}: synced {n_cf} TU cflags")
        cands = discover_clean_tus(mod, src, dst, min_funcs=min_funcs)
        print(f"{mod} {src}->{dst}: discovered {len(cands)} clean un-carried TUs")
        for stem, vram, nf, how in cands:
            print(f"  {stem:40s} vram=0x{vram:X} ({nf:3d} funcs, {how})")
        total = 0
        if widen_existing:
            c_dst_list, _, _, _ = parse_yaml_tus(mod, dst)
            for _, stem in c_dst_list:
                total += carry_one_tu(
                    mod, dst, stem, src=src, dry=dry, apply=apply,
                    override_cc=override_cc, override_cf=override_cf, do_rename=do_rename,
                    auto_rodata=auto_rodata, allow_rodata_lit=allow_rodata_lit, verify_md5=verify_md5,
                    skip_suspect=True, recompile=recompile,
                )
        if apply and not dry:
            for stem, _, _, _ in cands:
                total += carry_one_tu(
                    mod, dst, stem, src=src, dry=False, apply=True,
                    override_cc=override_cc, override_cf=override_cf, do_rename=do_rename,
                    auto_rodata=auto_rodata, allow_rodata_lit=allow_rodata_lit, verify_md5=verify_md5,
                    skip_suspect=True, recompile=recompile,
                )
        print(f"TOTAL {mod} {src}->{dst}: +{total} ELF funcs")
        return
    if len(av) < 3:
        raise SystemExit("Usage: carry_cpp_tu.py MOD DST TU [--src 100] [--dry-run] [--apply]")
    mod, dst, tu = av[0], av[1], av[2]
    carry_one_tu(
        mod, dst, tu, src=src, dry=dry, apply=apply,
        ro_start=ro_start, ro_end=ro_end,
        override_cc=override_cc, override_cf=override_cf, do_rename=do_rename,
        auto_rodata=auto_rodata, allow_rodata_lit=allow_rodata_lit, verify_md5=verify_md5,
        recompile=recompile,
    )


if __name__ == "__main__":
    main()
