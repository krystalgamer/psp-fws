#!/usr/bin/env python3
"""Name auto-named (func_XXXX) import stubs of one version from another version's names.

    tools/stubmap.py MOD SRC DST [-v] [--apply]

Reads the .lib.stub tables of both baseroms, pairs stubs by (library, NID) and
prints `DST:func_X=realName` specs for tools/rename_sym.py --force --scoped
(--apply runs it). Needs tmp/asm/{SRC,DST}/MOD/sceStub.s (a split of both).
Useful where extend_version left 1.02/1.03 stubs with address names.
"""
import re
import struct
import subprocess
import sys
from pathlib import Path

from elftools.elf.elffile import ELFFile

ROOT = Path(__file__).resolve().parent.parent


def stubs(v, mod):
    path = ROOT / f"tmp/baserom/{v}/{mod}.prx"
    data = path.read_bytes()
    with open(path, "rb") as f:
        seg = [p for p in ELFFile(f).iter_segments() if p["p_type"] == "PT_LOAD"][0]
        base, mi = seg["p_offset"], seg["p_paddr"] & 0x7FFFFFFF
    rd = lambda a, n: data[base + a:base + a + n]
    cstr = lambda a: rd(a, 64).split(b"\0")[0].decode()
    top, end = struct.unpack("<II", data[mi + 0x2C:mi + 0x34])
    out = {}
    a = top
    while a < end:
        name_p, _, _, ln, _, sc, nidt, stubt = struct.unpack("<IHHBBHII", rd(a, 20))
        lib = cstr(name_p) if name_p else "?"
        for i in range(sc):
            out[stubt + 8 * i] = (lib, struct.unpack("<I", rd(nidt + 4 * i, 4))[0])
        if ln == 0:
            break
        a += ln * 4
    return out


def names(v, mod):
    d, cur = {}, None
    for l in open(ROOT / f"tmp/asm/{v}/{mod}/sceStub.s"):
        g = re.match(r"glabel (\S+)", l)
        if g:
            cur = g.group(1)
        m = re.match(r"\s*/\* [0-9A-F]+ ([0-9A-F]+) [0-9A-F]+ \*/\s+jr", l)
        if m and cur:
            d.setdefault(int(m.group(1), 16), cur)
    return d


def specs(mod, src, dst, verbose=False):
    S, D, NS, ND = stubs(src, mod), stubs(dst, mod), names(src, mod), names(dst, mod)
    bynid = {key: NS.get(a) for a, key in S.items()}
    out = []
    for a, key in sorted(D.items()):
        nm = ND.get(a)
        if not nm or not nm.startswith("func_"):
            continue
        new = bynid.get(key)
        if new and not new.startswith("func_"):
            out.append(f"{dst}:{nm}={new}")
        elif verbose:
            print("#", nm, key[0], hex(key[1]), new, file=sys.stderr)
    return out


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("-")]
    if len(args) != 3:
        sys.exit(__doc__)
    mod, src, dst = args
    sp = specs(mod, src, dst, "-v" in sys.argv)
    if "--apply" in sys.argv and sp:
        sys.exit(subprocess.call([sys.executable, str(ROOT / "tools/rename_sym.py"), "--force", "--scoped", mod] + sp))
    print(" ".join(sp))


if __name__ == "__main__":
    main()
