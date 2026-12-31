"""carry_try: compile a draft in place of one function's INCLUDE_ASM and show the diff.
usage: tools/carry_try.py MOD VER FUNC DRAFT.c [-q]
"""
import sys, os
sys.path.insert(0, 'tools')
import carry_lab as L
def find(mod, v, fn):
    for p in L.tus(v, mod):
        E = L.E_(p, mod)
        for i, e in enumerate(E):
            if e.kind == 'asm' and v in e.vers and e.name == fn: return p, E, i
        
def trial(mod, v, fn, text, extra=None):
    V = L.ver(mod, v); p, E, i = find(mod, v, fn); t, _ = L.probe_text(E, v, {i: [('f', text)]})
    pf = f'{L.SC}/t{os.getpid()}.c'; of = pf[:-1] + 'o'; open(pf, 'w').write(t); er = L.cc(pf, v, of, p); os.unlink(pf)
    if er: return None, '\n'.join(l for l in er.splitlines() if 'error' in l), None
    O = L.Obj(of); os.unlink(of); V = L.ver(mod, v); a = V.sym[fn]
    c = [n for n in O.f if n not in V.cn or V.sym.get(n) not in V.func or n == fn]
    r = sorted((L.cmp_func(V, a, O, n)[0], n) for n in ([fn] if fn in O.f else c))
    return r[0] if r else (999, None), O, V
if __name__ == '__main__':
    mod, v, fn, f = sys.argv[1], int(sys.argv[2]), sys.argv[3], sys.argv[4]
    r, O, V = trial(mod, v, fn, open(f).read())
    if r is None: print('\n'.join(l for l in O.splitlines() if 'warning' not in l)[:1500])
    elif '-q' in sys.argv: print(r)
    else: L.show(V, V.sym[fn], O, r[1])
