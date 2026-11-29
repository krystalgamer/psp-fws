#!/usr/bin/env python3
"""Move object boundaries that cut through a ctor/dtor clone group.

The clones of one definition (D2/D1/D0, C2/C1) are always in one object. tools/obj_bounds.py cuts at the
latest possible start, so a boundary may fall inside a group. Per version: the unit holding the group's last
clone starts at its first clone instead (config/V/MOD.yaml), the clones before it (and any unit wholly in
between, if it has no data of its own) move into it.

    tools/cxx_clonecut.py MODULE [--apply]     (--apply: rewrite, shared regress, restore on failure)
"""
import argparse
import os
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import fwmodel as FM  # noqa: E402
import cxx_groups as CG  # noqa: E402
from srcdir import src_dir  # noqa: E402

CSEG = re.compile(r"^(\s+- \[0x([0-9A-Fa-f]+), c, (\w+)\])$", re.M)


def fwnum(v):
    return int(re.match(r"\d+", v)[0])


def cc_of(f, v):
    out = subprocess.run([sys.executable, str(ROOT / "tools/cc_of.py"), str(f), v], capture_output=True,
                         text=True, cwd=ROOT).stdout.strip()
    return out.replace(" -ffunction-sections", "")  # a unit can be marked for it later


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("module")
    ap.add_argument("--apply", action="store_true")
    a = ap.parse_args()
    mod = a.module
    vers = sorted((p.parent.name for p in ROOT.glob(f"config/*/{mod}.yaml")), key=lambda v: (fwnum(v), v))
    sd = src_dir(vers[0], mod)
    files = sorted(sd.glob("*.c"))
    fv = sorted({fwnum(v) for v in vers})
    ents = {f: FM.parse(f.read_text(), fv) for f in files}
    byname = {f.stem: f for f in files}
    keep = {}
    moves = 0
    for v in vers:
        if src_dir(v, mod) != sd:
            continue
        n = fwnum(v)
        yp = ROOT / f"config/{v}/{mod}.yaml"
        ytxt = yp.read_text()
        segs = [(int(m[2], 16), m[3]) for m in CSEG.finditer(ytxt)]
        names, starts, raw, lsegs = CG.load(v, mod)
        off = lsegs[0]["p_offset"] - lsegs[0]["p_vaddr"]  # rom = vram + off
        order = []  # (file, entry index) of version v's functions, in source order
        for f in files:
            for k, e in enumerate(ents[f]):
                if n in e.vers and e.kind in ("asm", "cfunc"):
                    order.append((f, k))
        pos = {ents[f][k].name: i for i, (f, k) in enumerate(order)}
        for g in CG.groups(v, mod):
            ns = [x for _, x in g["funcs"]]
            if not all(x in pos for x in ns):
                continue
            idx = [pos[x] for x in ns]
            fl = [order[i][0] for i in idx]
            if len(set(fl)) == 1 or idx != list(range(idx[0], idx[0] + len(ns))):
                continue
            F = fl[-1]
            new_rom = g["funcs"][0][0] + off
            fsegs = [s for s in segs if s[1] == F.stem]
            if len(fsegs) != 1:
                continue
            between = [s for s in segs if new_rom <= s[0] < fsegs[0][0]]
            if any(re.search(rf"^\s+- \[0x[0-9A-Fa-f]+, \.?(?:rodata|data|bss|sdata|sbss)\w*, {s[1]}\]", ytxt, re.M)
                   for s in between):
                print(f"{v}: {ns[0]}: a unit in between has data, skipped")
                continue
            if "/* lang: c++ */" not in F.read_text():
                continue
            # entries to move: the clones before F, and all of version v's entries of units wholly in between
            mv = [order[i] for i in idx if order[i][0] != F]
            for s in between:
                bf = byname.get(s[1])
                if bf is not None and bf != fl[0]:
                    mv += [(bf, k) for k, e in enumerate(ents[bf]) if n in e.vers and e.kind != "alias"]
            mv = sorted(set(mv), key=lambda x: (files.index(x[0]), x[1]))
            if any(ents[f][k].kind != "asm" and cc_of(f, v) != cc_of(F, v) for f, k in mv):
                print(f"{v}: {ns[0]}: C code would change compiler/flags, skipped")
                continue
            moved = []
            for f, k in mv:
                e = ents[f][k]
                t = e.text.replace(f'"nonmatchings/{f.stem}"', f'"nonmatchings/{F.stem}"')
                moved.append(FM.Entry(frozenset([n]), e.kind, e.name, t))
                e.vers = e.vers - {n}
            fe = ents[F]
            first = next(k for k, e in enumerate(fe) if n in e.vers and e.kind in ("asm", "cfunc"))
            ents[F] = fe[:first] + moved + fe[first:]
            # yaml: F starts at the first clone; units in between (and F's old line) go
            lines = ytxt
            for s in between:
                if s[1] != F.stem:
                    lines = re.sub(rf"^\s+- \[0x{s[0]:X}, c, {s[1]}\]\n", "", lines, flags=re.M | re.I)
            lines = re.sub(rf"^(\s+- \[)0x{fsegs[0][0]:X}(, c, {F.stem}\])$", rf"\g<1>0x{new_rom:X}\2", lines,
                           flags=re.M | re.I)
            if lines != ytxt:
                keep.setdefault(yp, yp.read_text())
                ytxt = lines
                segs = [(int(m[2], 16), m[3]) for m in CSEG.finditer(ytxt)]
                moves += 1
                print(f"{v}: {' '.join(ns)} -> {F.name} (0x{new_rom:X})")
            # positions changed: rebuild the order for the next group
            order = []
            for f in files:
                for k, e in enumerate(ents[f]):
                    if n in e.vers and e.kind in ("asm", "cfunc"):
                        order.append((f, k))
            pos = {ents[f][k].name: i for i, (f, k) in enumerate(order)}
        if a.apply and yp in keep:
            yp.write_text(ytxt)
    print(f"{mod}: {moves} boundaries moved")
    if not a.apply or not moves:
        return
    for f in files:
        keep.setdefault(f, f.read_text())
        f.write_text(FM.emit(FM.dedupe([e for e in ents[f] if e.vers or e.kind not in ("asm", "cfunc")]), fv))
    env = dict(os.environ, REGRESS_JOBS=os.environ.get("REGRESS_JOBS", "6"), MAKE_JOBS=os.environ.get("MAKE_JOBS", "1"))
    r = subprocess.run(["tools/regress.sh", "--shared", f"{vers[0]}:{mod}"], cwd=ROOT, capture_output=True, text=True, env=env)
    bad = [l for l in r.stdout.splitlines() if l.strip() and not l.endswith(": OK")]
    if bad:
        print("\n".join(sorted(bad)[:8]))
        for q, txt in keep.items():
            q.write_text(txt)
        print("restored")
        sys.exit(1)
    print(f"{mod}: every version byte-matching")


if __name__ == "__main__":
    main()
