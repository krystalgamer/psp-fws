#!/usr/bin/env python3
"""carry_pairs: list the functions still in assembly at 1.03/1.50/1.52, paired across the versions.
usage: tools/carry_pairs.py MODULE
Per line: unit, function@version:words, its counterparts with their similarity (`C:` = already C there, [100 ...] = donor).
"""
import sys; sys.path.insert(0,'tools'); import carry_lab as L
m=sys.argv[1]; V={v:L.Ver(m,v) for v in(103,150,152)}; rem={v:set(V[v].remaining) for v in V}; done=set()
s=lambda n:n.replace('func_000','')
for v in(150,103,152):
    for n in V[v].remaining:
        if (v,n) in done: continue
        a=V[v].names[n]; r=[f'{s(n)}@{v}:{V[v].func[a][1]//4}']; done.add((v,n))
        for u in(103,150,152,100):
            if u==v: continue
            U=L.ver(m,u); am=L.align(m,u,v)
            if a in am:
                b=am[a][0]; k=U.func[b][0]; q=am[a][1]
                if u==100: r.append(f'[100 {s(k)} {q:.2f}]')
                elif k in rem[u] and (u,k) not in done: r.append(f'{s(k)}@{u}:{U.func[b][1]//4} {q:.2f}'); done.add((u,k))
                elif k not in rem[u]: r.append(f'C:{s(k)}@{u} {q:.2f}')
        print(V[v].asm[n].replace(m,'')[-10:],'  '.join(r))
