"""carry_pool: in a `cst4: first` unit marked `/* cst-include: pool */`, put every INCLUDE_RODATA of a float pool entry
right in front of the first asm function of that version which uses it (the pool is in function order).
usage: tools/carry_pool.py MOD VER[,VER] FILE.c
"""
import sys, re; sys.path.insert(0, 'tools')
import carry_lab as L, carry_apply as A, fwmodel as FM
from pathlib import Path
mod, vs, path = sys.argv[1], [int(x) for x in sys.argv[2].split(',')], sys.argv[3]
allv = L.allvers(mod); E = A.clone(A.PARSE(path, mod)); unit = Path(path).stem
for v in vs:
    d = Path(f'tmp/asm/{v}/{mod}/nonmatchings/{unit}'); pool = {}
    for f in d.glob('D_*.s'):
        t = f.read_text(); k = set(re.findall(r'\*/\s*(\.\w+)', t))
        if k == {'.float'} and len(re.findall(r'\.float', t)) == 1: pool[f.stem] = int(re.search(r'/\* [0-9A-F]+ ([0-9A-F]{8})', t)[1], 16)
    inc = {n for e in E if v in e.vers and e.kind in ('rodata', 'other') for n in re.findall(r'INCLUDE_RODATA.*\b(\w+)\);', e.text)}
    pool = {s: a for s, a in pool.items() if s in inc}; used = {}
    for e in E:
        if e.kind == 'asm' and v in e.vers and (d / f'{e.name}.s').exists():
            for s in re.findall(r'%lo\((D_\w+)\)', (d / f'{e.name}.s').read_text()):
                if s in pool: used.setdefault(s, e)
    for e in list(E):
        if v in e.vers and e.kind in ('rodata', 'other'):
            ls = e.text.splitlines(True); keep = [l for l in ls if not ((m := re.search(r'INCLUDE_RODATA.*\b(\w+)\);', l)) and m[1] in pool)]
            if len(keep) == len(ls): continue
            e.vers = e.vers - {v}; r = ''.join(keep)
            if r.strip(): E.insert(E.index(e) + 1, FM.Entry(frozenset({v}), e.kind, e.name, r))
    last = 0
    for s in sorted(used, key=pool.get):
        i = E.index(used[s])
        if i < last: print(v, s, 'out of order')
        last = i; E.insert(i, FM.Entry(frozenset({v}), 'rodata', s, f'INCLUDE_RODATA("nonmatchings/{unit}", {s});\n'))
    for s in sorted(set(pool) - set(used), key=pool.get):  # used by the next unit (one object in the original)
        E.append(FM.Entry(frozenset({v}), 'rodata', s, f'INCLUDE_RODATA("nonmatchings/{unit}", {s});\n'))
    print(v, 'pool', len(pool), 'placed', len(used), 'at the end', sorted(set(pool) - set(used)))
Path(path).write_text(L.emit([e for e in E if e.vers], allv))
