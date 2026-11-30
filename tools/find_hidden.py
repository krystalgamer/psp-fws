#!/usr/bin/env python3
"""List hidden functions: code inside an asm entry that nothing in the entry reaches.

    tools/find_hidden.py [MODULE ...] [--versions 100,102,...] [--all-entries]

splat merges a function nobody calls (no jal/reloc points at it) into the
function before it. In the split asm (tmp/asm/VER/MODULE) such code follows an
unconditional end (`jr $31`, `j`, `b`) and its delay slot (and any nop
padding) without a label in front of it. Only entries the source still
includes as asm are listed unless --all-entries. Prints `VER MODULE PARENT
ADDR` per candidate; split them with tools/split_func.py MODULE VER ADDR.
"""
import argparse
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

INS = re.compile(r"\s*/\* [0-9A-F]+ ([0-9A-F]{8}) [0-9A-F]{8} \*/\s+(\S+)\s*(.*)")
LABEL = re.compile(r"\s*\.L[0-9A-F_]+:")


def hidden_in(path):
    """Addresses of unreachable code starts inside one asm function file."""
    ins = []
    for line in path.read_text().splitlines():
        m = INS.match(line)
        if m:
            ins.append((int(m[1], 16), m[2], m[3]))
        elif LABEL.match(line):
            ins.append((None, "label", line.strip()))
    out = []
    for k, (_, op, arg) in enumerate(ins):
        if not ((op == "jr" and arg.strip() == "$31") or op in ("j", "b")):
            continue
        i = k + 2  # past the delay slot
        while i < len(ins) and ins[i][1] == "nop":
            i += 1
        if i < len(ins) and ins[i][1] != "label" and ins[k + 1][1] != "label":
            out.append(ins[i][0])
    return out


def asm_entries(ver, mod):
    """Names the module's source includes as asm (any version condition)."""
    from srcdir import src_dir
    try:
        d = src_dir(ver, mod)
    except Exception:
        return None
    names = set()
    for f in d.glob("*.c"):
        names |= set(re.findall(r"INCLUDE_ASM\(\"[^\"]+\",\s*(\w+)\)", f.read_text()))
    return names


def scan(ver, mod, all_entries=False):
    base = ROOT / "tmp/asm" / ver / mod / "nonmatchings"
    if not base.exists():
        return []
    keep = None if all_entries else asm_entries(ver, mod)
    out = []
    for f in sorted(base.glob("*/*.s")):
        if keep is not None and f.stem not in keep:
            continue
        if ".section .rodata" in f.read_text()[:400]:
            continue
        for a in hidden_in(f):
            out.append((ver, mod, f.stem, a))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("modules", nargs="*")
    ap.add_argument("--versions", default="100,102,103,150,151,152")
    ap.add_argument("--all-entries", action="store_true")
    a = ap.parse_args()
    for v in a.versions.split(","):
        mods = a.modules or sorted(p.name for p in (ROOT / "tmp/asm" / v).iterdir() if p.is_dir()) \
            if (ROOT / "tmp/asm" / v).exists() else []
        for m in mods:
            for ver, mod, parent, addr in scan(v, m, a.all_entries):
                print(f"{ver} {mod} {parent} 0x{addr:X}")


if __name__ == "__main__":
    main()
