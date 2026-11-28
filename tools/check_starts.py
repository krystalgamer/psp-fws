#!/usr/bin/env python3
"""Find function starts in a module split that are probably wrong (a function cut too early).

    tools/check_starts.py VER MOD [VER:MOD ...]

For every asm function of the split (tmp/asm/VER/MOD), reports a start that
  - sits in the delay slot of the previous instruction (a branch or jump), or
  - is branched to from the function before it (that function continues past
    the label), or
  - is referenced only by a %lo whose base register was not set by the %hi the
    PRX relocation table pairs it with (prx_relocs pairs a LO16 with the latest
    HI16; a %lo reusing another lui's register then names a bogus code address,
    which splat turns into a function start).
Such a start usually comes from config/VER/func_starts.MOD.txt (pins written by
add_version.py / split_tu.py from an earlier split) or from the bogus %lo label:
drop the pin, merge the two INCLUDE_ASM entries, and re-split. Nothing is changed.
"""
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import auto_decomp as AD  # noqa: E402


def is_branch(w):
    op = w >> 26
    if op in (2, 3):  # j, jal
        return True
    if op == 0 and (w & 0x3F) in (8, 9):  # jr, jalr
        return True
    if op in (4, 5, 6, 7, 0x14, 0x15, 0x16, 0x17):  # beq/bne/blez/bgtz (+likely)
        return True
    if op == 1 and ((w >> 16) & 0x1F) in (0, 1, 2, 3, 0x10, 0x11, 0x12, 0x13):  # regimm branches
        return True
    if op == 0x11 and ((w >> 21) & 0x1F) == 8:  # bc1x
        return True
    return False


def branch_target(w, addr):
    op = w >> 26
    if op in (4, 5, 6, 7, 0x14, 0x15, 0x16, 0x17, 1) or (op == 0x11 and ((w >> 21) & 0x1F) == 8):
        off = w & 0xFFFF
        off = off - 0x10000 if off & 0x8000 else off
        return addr + 4 + 4 * off
    if op == 2:
        return ((addr + 4) & 0xF0000000) | ((w & 0x3FFFFFF) << 2)
    return None


def check(ver, mod):
    m = AD.Module(ver, mod)
    out = []
    pins = set()
    fs = ROOT / "config" / ver / f"func_starts.{mod}.txt"
    if fs.exists():
        pins = {int(x, 16) for x in re.findall(r"=\s*0x([0-9A-Fa-f]+)\s*;", fs.read_text())}
    # %lo relocations whose base register differs from the latest %hi's target register
    bad_lo = {}
    rel = ROOT / "tmp/build" / ver / f"reloc_addrs.{mod}.txt"
    last_hi_reg = None
    for line in rel.read_text().splitlines() if rel.exists() else []:
        mm = re.match(r"rom:(0[xX][0-9A-Fa-f]+) reloc:MIPS_(HI16|LO16) symbol:(\w+)", line)
        if not mm:
            continue
        rom = int(mm[1], 16)
        w = struct.unpack_from("<I", m.base, rom)[0]
        if mm[2] == "HI16":
            last_hi_reg = (w >> 16) & 31
        elif last_hi_reg is not None and (w >> 21) & 31 != last_hi_reg:
            bad_lo.setdefault(mm[3], []).append(rom)
    good_refs = {}
    for line in rel.read_text().splitlines() if rel.exists() else []:
        mm = re.match(r"rom:(0[xX][0-9A-Fa-f]+) reloc:MIPS_\w+ symbol:(\w+)", line)
        if mm and int(mm[1], 16) not in bad_lo.get(mm[2], []):
            good_refs[mm[2]] = good_refs.get(mm[2], 0) + 1
    jal = set()
    for n, (r, e, _) in m.funcs.items():
        for x in range(r, e, 4):
            w = struct.unpack_from("<I", m.base, x)[0]
            if w >> 26 == 3:
                jal.add((w & 0x3FFFFFF) << 2)
    order = sorted((r, e, n) for n, (r, e, p) in m.funcs.items() if p is not None)
    for (pr, pe, pn), (r, e, n) in zip(order, order[1:]):
        if pe != r:
            continue
        addr = r - m.text_off
        why = []
        prev = struct.unpack_from("<I", m.base, r - 4)[0]
        if is_branch(prev):
            why.append("in the delay slot of the previous instruction")
        into = [x - m.text_off for x in range(pr, pe, 4)
                if struct.unpack_from("<I", m.base, x)[0] >> 26 != 2  # a j may be a tail call
                and (t := branch_target(struct.unpack_from("<I", m.base, x)[0], x - m.text_off)) is not None
                and addr <= t < e - m.text_off]
        if into:
            why.append(f"{pn} branches into it (from 0x{into[0]:X})")
        if n in bad_lo and not good_refs.get(n) and addr not in jal:
            why.append(f"only referenced by a mispaired %lo (rom 0x{bad_lo[n][0]:X})")
        if why:
            pin = " [pinned in func_starts]" if addr in pins else ""
            out.append(f"{ver}:{mod}: {n} at 0x{addr:X}{pin}: " + "; ".join(why) + f" -> probably part of {pn}")
    return out


def main():
    t = sys.argv[1:]
    pairs = [tuple(x.split(":")) for x in t] if all(":" in x for x in t) else [(t[0], t[1])]
    bad = []
    for ver, mod in pairs:
        try:
            bad += check(ver, mod)
        except Exception as ex:
            print(f"{ver}:{mod}: {ex}")
    print("\n".join(bad) if bad else "no suspicious function starts")
    sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
