#!/usr/bin/env python3
"""Split a module's C file into several translation units.

Each new TU starts at the given function and gets its own C file
(src/<mod>/<mod>_<VRAM>.c), `c` and `.rodata` subsegments in the config and,
optionally, its own cflags. Text and rodata stay in the same order, so the
link layout is unchanged; the module is re-split and must still match.

Usage: tools/split_tu.py VERSION MODULE FUNC[:CFLAGS] [FUNC[:CFLAGS] ...] [--config-only] [--stem=NAME]
  --config-only: only the config of VERSION (shared sources: tools/split_shared_tail.py)
  e.g. tools/split_tu.py 303 lftv_middleware func_00000300:-O0 func_00015FC0
Needs a current build (tmp/build/<ver>/<mod>.elf) and split asm.
"""
import re
import subprocess
import sys
from pathlib import Path

from elftools.elf.elffile import ELFFile

ROOT = Path(__file__).resolve().parent.parent


def run(*cmd):
    r = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)
    return r.returncode, r.stdout + r.stderr


def main():
    args = sys.argv[1:]
    config_only = "--config-only" in args
    stem_opt = next((a.split("=", 1)[1] for a in args if a.startswith("--stem=")), None)
    args = [a for a in args if a != "--config-only" and not a.startswith("--stem=")]
    ver, mod, specs = args[0], args[1], args[2:]
    cfg = ROOT / "config" / ver / f"{mod}.yaml"
    from srcdir import src_dir as _sd
    src_dir = _sd(ver, mod)
    # every address below (subsegment starts, function-start pins) is read from the current build: it must be
    # the matching one, or the pins land at shifted addresses (bogus `NAME = addr+N` entries in func_starts)
    built, base = ROOT / "tmp/build" / ver / f"{mod}.prx", ROOT / "tmp/baserom" / ver / f"{mod}.prx"
    if base.exists() and (not built.exists() or built.read_bytes() != base.read_bytes()):
        sys.exit(f"{ver}:{mod}: the current build does not match the baserom; rebuild a matching state first "
                 f"(split_tu reads every address from tmp/build/{ver}/{mod}.elf)")
    elf = ELFFile(open(ROOT / "tmp/build" / ver / f"{mod}.elf", "rb"))
    addr = {s.name: s["st_value"] for s in elf.get_section_by_name(".symtab").iter_symbols() if s.name}
    # NAME@STEM=SYM: the entry NAME of src/<mod>/<STEM>.c whose symbol is SYM (e.g. an operator= that several
    # sources define)
    in_stem = {}
    for i, spec in enumerate(specs):
        nm, _, cf = spec.partition(":")
        m = re.fullmatch(r"(.+?)(?:@(\w+))?(?:=(\w+))?", nm)
        if m and (m[2] or m[3]):
            in_stem[m[1]] = m[2]
            if m[3] in addr:
                addr[m[1]] = addr[m[3]]
            specs[i] = f"{m[1]}:{cf}"
    text_end = max((s["st_value"] for s in elf.get_section_by_name(".symtab").iter_symbols()
                    if s["st_info"]["type"] == "STT_FUNC"), default=0)
    text_off = ELFFile(open(ROOT / "tmp/baserom" / ver / f"{mod}.prx", "rb")).get_segment(0)["p_offset"]
    asm_dir = ROOT / "tmp/asm" / ver / mod / "nonmatchings"

    # Functions branching to labels of other functions share their object:
    # drop cuts that would separate them.
    label_owner, branches = {}, {}
    for s in asm_dir.glob("*/*.s"):
        text = s.read_text()
        for lab in re.findall(r"^\s*(\.L[0-9A-Fa-f_]+):", text, re.M):
            label_owner[lab] = s.stem
        branches[s.stem] = set(re.findall(r"^\s*/\*[^*]*\*/\s+(?:b\w*|j)\s+[^\n]*?(\.L[0-9A-Fa-f_]+)\s*$", text, re.M))
    # a C++ class entry (`X::X() {}` / `X::~X() {}`) is named X in the source: its first clone's address
    for spec in specs:
        nm = spec.partition(":")[0]
        if nm not in addr:
            cl = [a for n, a in addr.items() if re.match(rf"_ZN{len(nm)}{re.escape(nm)}[CD][0-2]E", n)]
            if cl:
                addr[nm] = min(cl)
    # a function whose ELF symbol is an asm alias (`T f(...) __asm__("x");`, or a macro expanding to one)
    for spec in specs:
        name = spec.partition(":")[0]
        if name not in addr:
            text = "".join(f.read_text() for f in sorted(src_dir.glob("*.[ch]")))
            m = re.search(rf"\b{name}\([^;{{]*\)\s*(?:__asm__\(\"(\w+)\"\)|(\w+))\s*;", text)
            alias = m and (m[1] or next(iter(re.findall(rf"#\s*define\s+{m[2]}\s+__asm__\(\"(\w+)\"\)", text)), None))
            if alias in addr:
                addr[name] = addr[alias]
    cut_addrs = sorted(addr[spec.partition(":")[0]] for spec in specs)

    def piece(a):
        return sum(1 for c in cut_addrs if c <= a)

    bad = set()
    for f, labs in branches.items():
        for lab in labs:
            g = label_owner.get(lab)
            if g and g != f and f in addr and g in addr and piece(addr[f]) != piece(addr[g]):
                lo, hi = sorted((addr[f], addr[g]))
                bad |= {c for c in cut_addrs if lo < c <= hi}
    if bad:
        specs = [s for s in specs if addr[s.partition(":")[0]] not in bad]
        print(f"dropped {len(bad)} cuts separating functions that share labels", file=sys.stderr)

    # The file that currently holds each boundary function.
    files = sorted(src_dir.glob("*.c"))
    import fwmodel as FM
    from srcdir import sharing_versions
    fv = sorted({int(re.match(r"\d+", x)[0]) for x in sharing_versions(ver, mod)})
    vn = int(re.match(r"\d+", ver)[0])
    cuts = {}
    for spec in specs:
        name, _, cflags = spec.partition(":")
        owner = next((f for f in files if (not in_stem.get(name) or f.stem == in_stem[name]) and any(e.name == name and e.kind in ("asm", "cfunc") and vn in e.vers
                                               for e in FM.parse(f.read_text(), fv))), None)
        if owner is None:
            sys.exit(f"{name}: no INCLUDE_ASM entry or definition for {ver} in {src_dir}")
        cuts.setdefault(owner, []).append((name, cflags))

    cfg_text = cfg.read_text()
    # rodata labels splat migrated into a function's asm, by function (before the split)
    held_by = {}
    for s in asm_dir.glob("*/*.s"):
        for sec in re.split(r"^\s*\.(?:section|pushsection)\s+", s.read_text(), flags=re.M)[1:]:
            sec = re.split(r"^\s*\.popsection", sec, flags=re.M)[0]
            if sec.startswith((".rodata", ".late_rodata")):
                for lab in re.findall(r"^\s*dlabel\s+(\w+)", sec, re.M):
                    held_by.setdefault(lab, s.stem)
    # Function boundaries found through calls from other segments must survive
    # the split: pin every current function start as a symbol.
    starts_file = ROOT / "config" / ver / f"func_starts.{mod}.txt"
    shndx = next(i for i, s in enumerate(elf.iter_sections()) if s.name == f".{mod}")
    known = set(re.findall(r"^\s*(\w+)\s*=", (ROOT / "config" / ver / f"symbol_addrs.{mod}.txt").read_text(), re.M))
    # alternate entry labels inside functions are not function starts
    known |= {n for s in asm_dir.glob("*/*.s") for n in re.findall(r"^\s*alabel\s+(\w+)", s.read_text(), re.M)}
    lines_ = sorted({(s["st_value"], s.name) for s in elf.get_section_by_name(".symtab").iter_symbols()
                     if s["st_shndx"] == shndx and s["st_info"]["type"] == "STT_FUNC" and "." not in s.name
                     and s.name not in known})
    # keep pins of earlier runs (e.g. split_func's hidden entries, which need not be ELF functions)
    if starts_file.exists():
        have = {n for _, n in lines_}
        lines_ = sorted(set(lines_) | {(int(a, 16), n) for n, a in re.findall(
            r"^(\w+) = 0x([0-9A-Fa-f]+);", starts_file.read_text(), re.M) if n not in have and n not in known})
    # one name per address: symbol_addrs names and earlier pins win over other ELF names at the same address
    # (e.g. a library TU's own symbol at an auto-named pinned start)
    taken = {int(a, 16) for a in re.findall(r"^\s*\w+\s*=\s*0x([0-9A-Fa-f]+)",
                                            (ROOT / "config" / ver / f"symbol_addrs.{mod}.txt").read_text(), re.M)}
    old_pins = dict(re.findall(r"^(\w+) = 0x([0-9A-Fa-f]+);", starts_file.read_text(), re.M)) if starts_file.exists() else {}
    old_at = {int(a, 16): n for n, a in old_pins.items()}
    by_addr = {}
    for a, n in lines_:
        if a in taken:
            continue
        if a in old_at:
            by_addr[a] = old_at[a]
        else:
            by_addr.setdefault(a, n)
    lines_ = sorted(by_addr.items())
    starts_file.write_text("// function starts pinned by tools/split_tu.py\n" + "".join(
        f"{n} = 0x{a:08X}; // type:func\n" for a, n in lines_))
    rel = f"config/{ver}/func_starts.{mod}.txt"
    if rel not in cfg_text:
        cfg_text = cfg_text.replace(f"    - config/{ver}/symbol_addrs.{mod}.txt\n",
                                    f"    - config/{ver}/symbol_addrs.{mod}.txt\n    - {rel}\n", 1)
    for owner, cut_list in cuts.items():
        lines = owner.read_text().splitlines(keepends=True)
        if config_only:
            # shared source: only this version's entries, without conditions
            import fwmodel as FM
            from srcdir import sharing_versions
            fv = sorted({int(re.match(r"\d+", x)[0]) for x in sharing_versions(ver, mod)})
            vn = int(re.match(r"\d+", ver)[0])
            lines = "".join(e.text if e.text.endswith("\n") else e.text + "\n"
                            for e in FM.parse(owner.read_text(), fv) if vn in e.vers).splitlines(keepends=True)
            lines = [l for l in lines if not re.match(r"^#\s*(if|else|elif|endif)", l)]
        # the header (every compiler/cflags line, includes, file-scope declarations) ends before the first entry
        # or version block: each new TU gets all of it
        # (C++ definitions too: `X::~X() {`, `T &X::operator=(...)`, `{` alone on the next line)
        defn = r"^\w[\w \*&:<>,~]*\b(?:\w+|operator\S+)\(.*\)\s*(?:const\s*)?(?::.*)?\{?$"
        first = next(i for i, l in enumerate(lines) if l.startswith(("INCLUDE_ASM", "INCLUDE_RODATA"))
                     or re.match(r"^#\s*if.*FW_VERSION", l)
                     or (re.match(defn, l) and not l.rstrip().endswith(";")
                         and (l.rstrip().endswith("{") or (i + 1 < len(lines) and lines[i + 1].startswith("{")))))
        header = lines[:first]
        starts = []
        for name, cflags in cut_list:
            # definitions start at column 0 (an indented `... f(...) {` is a call in a loop/if header)
            # (`{` on the definition line or alone on the next one)
            idx = next(i for i, l in enumerate(lines) if f", {name});" in l or re.match(rf"^\w[^;]*\b{name}\([^;{{]*\)\s*\{{$", l)
                       or (re.match(rf"^\w[^;]*\b{name}\([^;{{]*\)\s*$", l) and i + 1 < len(lines) and lines[i + 1].startswith("{")))
            starts.append((idx, name, cflags))
        starts.sort()
        pieces = []
        bounds = [s[0] for s in starts] + [len(lines)]
        # a cut inside open #if blocks: close them at the end of the previous piece and reopen them (with the
        # block's declarations before its first entry) at the start of the new one
        def open_blocks(upto):
            stack = []
            for i in range(first, upto):
                l = lines[i]
                if re.match(r"^#\s*if", l):
                    stack.append(i)
                elif re.match(r"^#\s*endif", l) and stack:
                    stack.pop()
            return stack

        def entry(j):
            l = lines[j]
            return l.startswith(("INCLUDE_ASM", "INCLUDE_RODATA")) or (
                re.match(defn, l) and not l.rstrip().endswith(";")
                and (l.rstrip().endswith("{") or (j + 1 < len(lines) and lines[j + 1].startswith("{"))))

        def reopen(stack):
            out = []
            for i in stack:
                j = i + 1
                while j < len(lines) and not entry(j) and not re.match(r"^#\s*(if|else|elif|endif)", lines[j]):
                    j += 1
                out += lines[i:j]
            return out

        seg_bounds = [first] + [s[0] for s in starts] + [len(lines)]
        stacks = [open_blocks(b) for b in seg_bounds]
        body0 = lines[first:bounds[0]] + ["#endif\n"] * len(stacks[1])
        pieces.append((owner.stem, None, body0))
        for k, (idx, name, cflags) in enumerate(starts):
            body = reopen(stacks[k + 1]) + lines[idx:bounds[k + 1]] + ["#endif\n"] * len(stacks[k + 2])
            pieces.append((stem_opt or f"{mod}_{addr[name]:06X}", (name, cflags), body))

        def rodata_start(body, stem):
            lo = None
            for l in body:
                m = re.search(r"INCLUDE_RODATA\(\"[^\"]+\", (\w+)\)", l)
                cands = [m[1]] if m else []
                m = re.search(r"INCLUDE_ASM\(\"([^\"]+)\", (\w+)\)", l)
                if m:
                    s = ROOT / "tmp/asm" / ver / mod / m[1] / f"{m[2]}.s"
                    if s.exists():
                        for sec in re.split(r"^\s*\.(?:section|pushsection)\s+", s.read_text(), flags=re.M)[1:]:
                            sec = re.split(r"^\s*\.popsection", sec, flags=re.M)[0]
                            if sec.startswith((".rodata", ".late_rodata")):
                                cands += re.findall(r"^\s*(?:glabel|dlabel|jlabel)\s+(\w+)", sec, re.M)
                for c in cands:
                    # (a name another version's entry uses for segment-1 data has a small, segment-relative
                    # address in this build: only segment-0 rodata, above the text, counts)
                    if c in addr and addr[c] > text_end and (lo is None or addr[c] < lo):
                        lo = addr[c]
            return lo

        new_c, new_ro = [], []
        prev_ro = None
        for stem, cut, body in pieces:
            ro = rodata_start(body, stem)
            if ro is not None and prev_ro is not None and ro < prev_ro:
                sys.exit(f"{stem}: rodata at 0x{ro:X} precedes the previous piece's (0x{prev_ro:X})")
            if ro is not None:
                prev_ro = ro
            if cut is None:
                if not config_only:
                    owner.write_text("".join(header + body))
                continue
            name, cflags = cut
            h = "".join(header)
            if cflags:
                # a per-version `cflags[...]` line covering this version overrides the plain one: rewrite that
                vnum = int(re.match(r"\d+", str(ver))[0])

                def covers(spec):
                    for part in spec.replace(" ", "").split(","):
                        lo, _, hi = part.partition("-")
                        if int(lo) <= vnum <= int(hi or lo):
                            return True
                    return False
                done_v = False
                for m in list(re.finditer(r"/\* cflags\[([0-9,\- ]+)\]: [^*]*\*/", h)):
                    if covers(m[1]):
                        h = h.replace(m[0], f"/* cflags[{m[1]}]: {cflags} */", 1)
                        done_v = True
                if not done_v:
                    if re.search(r"/\* cflags: [^*]*\*/", h):
                        h = re.sub(r"/\* cflags: [^*]*\*/", f"/* cflags: {cflags} */", h)
                    else:
                        h = f"/* cflags: {cflags} */\n" + h
            text = h + "".join(body).replace(f'nonmatchings/{owner.stem}"', f'nonmatchings/{stem}"')
            if not config_only:
                (src_dir / f"{stem}.c").write_text(text)
            new_c.append(f"      - [0x{addr[name] + text_off:X}, c, {stem}]")
            if ro is not None:
                new_ro.append(f"      - [0x{ro + text_off:X}, .rodata, {stem}]")

        def insert(text, kind, entries):
            lines_ = text.splitlines()
            out = []
            pat = re.compile(rf"^\s+- \[(0x[0-9A-Fa-f]+), {re.escape(kind)}, (\w+)\]$")
            existing = [(int(m[1], 16), i) for i, l in enumerate(lines_) if (m := pat.match(l))]
            if not existing:
                sys.exit(f"no {kind} subsegment in config")
            last = max(i for _, i in existing)
            new_at = {int(re.search(r"0x[0-9A-Fa-f]+", e)[0], 16) for e in entries}
            # an existing piece starting where a new one starts is empty in this version: replaced
            allc = sorted([(int(re.search(r"0x[0-9A-Fa-f]+", l)[0], 16), l) for _, i in existing for l in [lines_[i]]
                           if int(re.search(r"0x[0-9A-Fa-f]+", l)[0], 16) not in new_at]
                          + [(int(re.search(r"0x[0-9A-Fa-f]+", e)[0], 16), e) for e in entries])
            first_i = min(i for _, i in existing)
            out = lines_[:first_i] + [l for _, l in allc] + lines_[last + 1:]
            return "\n".join(out) + "\n"

        cfg_text = insert(cfg_text, "c", new_c)
        if new_ro:
            cfg_text = insert(cfg_text, ".rodata", new_ro)
    cfg.write_text(cfg_text)
    if config_only:
        return
    # rodata that splat migrated into one function's asm but that functions of another piece also use is split
    # out as a standalone rodata file now: include it where the function that held it is
    rc, out = run("make", "split", f"VERSION={ver}", f"MODULE={mod}")
    if rc:
        sys.exit(out)
    for c in src_dir.glob("*.c"):
        text = c.read_text()
        stem_dir = asm_dir / c.stem
        if not stem_dir.is_dir() or "INCLUDE_ASM" not in text:
            continue
        for s in sorted(stem_dir.glob("*.s")):
            lab = s.stem
            if lab not in held_by or f", {lab});" in text:
                continue
            fn = held_by[lab]
            m = re.search(rf'^INCLUDE_ASM\("[^"]+", {re.escape(fn)}\);\n', text, re.M)
            if m:
                text = text[:m.start()] + f'INCLUDE_RODATA("nonmatchings/{c.stem}", {lab});\n\n' + text[m.start():]
        c.write_text(text)
    rc, out = run("tools/regress.sh", "--shared", f"{ver}:{mod}")
    print(out.strip())
    sys.exit(rc)


if __name__ == "__main__":
    main()
