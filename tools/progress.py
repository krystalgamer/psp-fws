#!/usr/bin/env python3
"""Per-function C/asm status of one built module version, with sizes.

    tools/progress.py --version VER --module MOD [--asm | --c]

Functions and sizes come from the build's symbol table (tmp/build/VER/MOD.elf,
so build first: every sized function symbol in code, whatever TU or name it
comes from); a function is asm when splat wrote it to
tmp/asm/VER/MOD/nonmatchings (an INCLUDE_ASM entry for VER), C otherwise.
Prints `ADDR SIZE NAME c|asm` per function and a summary line.
"""
import argparse
import sys
from pathlib import Path

from elftools.elf.elffile import ELFFile

ROOT = Path(__file__).resolve().parent.parent


def compiled_functions(build, mod):
    """Names of the functions cc1 emitted (`.ent` in the kept .c.s compiler output; INCLUDE_ASM code is only an
    .include there) for the C objects the module links."""
    import re
    out = set()
    objs = sorted(set(re.findall(r"[^\s()]+\.c\.o", (build / f"{mod}.ld").read_text())))
    for o in objs:
        sf = ROOT / (o[:-2] + ".s")
        if sf.exists():
            out.update(re.findall(r"^\s*\.ent\s+(\S+)", sf.read_text(), re.M))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--version", required=True)
    ap.add_argument("--module", required=True)
    g = ap.add_mutually_exclusive_group()
    g.add_argument("--asm", action="store_true", help="list only asm functions")
    g.add_argument("--c", action="store_true", help="list only C functions")
    a = ap.parse_args()
    elfp = ROOT / "tmp/build" / a.version / f"{a.module}.elf"
    if not elfp.exists():
        sys.exit(f"{elfp} missing: build first (make VERSION={a.version} MODULE={a.module})")
    # every sized function symbol of the executable sections (C functions of every TU, asm labels, C++
    # variants, macro-renamed newlib names); C = emitted by cc1 (see compiled_functions)
    asm_names = {p.stem for p in (ROOT / "tmp/asm" / a.version / a.module / "nonmatchings").glob("*/*.s")}
    elf = ELFFile(open(elfp, "rb"))
    exe = {i for i, sec in enumerate(elf.iter_sections()) if sec["sh_flags"] & 0x4}
    byaddr = {}
    for s in elf.get_section_by_name(".symtab").iter_symbols():
        if s["st_info"]["type"] != "STT_FUNC" or not s["st_size"] or s["st_shndx"] not in exe:
            continue
        prev = byaddr.get(s["st_value"])
        # aliases at one address: one function (prefer the asm name, then a real name over func_XXXXXXXX)
        if prev is None or (s.name in asm_names, not s.name.startswith("func_")) > \
                (prev[0] in asm_names, not prev[0].startswith("func_")):
            byaddr[s["st_value"]] = (s.name, s["st_size"])
    cnames = compiled_functions(ROOT / "tmp/build" / a.version, a.module)
    # neither C nor a split asm function: import stubs (sceStub) and other non-function code
    funcs = {n: (v, size) for v, (n, size) in byaddr.items() if n in cnames or n in asm_names}
    kind = {n: "c" if n in cnames else "asm" for n in funcs}
    asm = {n for n, k in kind.items() if k == "asm"}
    tot = cn = cb = 0
    for n, (addr, size) in sorted(funcs.items(), key=lambda kv: kv[1][0]):
        st = "asm" if n in asm else "c"
        tot += size
        if st == "c":
            cn += 1
            cb += size
        if (a.asm and st == "asm") or (a.c and st == "c") or not (a.asm or a.c):
            print(f"{addr:08X} 0x{size:x} {n} {st}")
    print(f"{a.version}:{a.module}: C {cn}/{len(funcs)} functions, 0x{cb:x}/0x{tot:x} bytes ({100 * cb / max(tot, 1):.1f}%)")


if __name__ == "__main__":
    main()
