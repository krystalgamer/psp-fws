#!/usr/bin/env python3
"""carry_vt: score several source texts for one function at one version.
usage: tools/carry_vt.py MODULE VERSION FUNC FILE [-d]
FILE holds the variants, separated by lines `//== name`; the text before the first one is a common prefix.  Each variant
replaces the INCLUDE_ASM (or the C body) of FUNC in a probe copy of its unit; the source tree is not changed.
Prints the number of differing words per variant (0 = match); -d also shows the best variant's diff.
"""
import sys,os,re
sys.path.insert(0,'tools'); import carry_lab as L
from concurrent.futures import ThreadPoolExecutor
def find(mod,v,fn):
    for p in L.tus(v,mod):
        E=L.E_(p,mod)
        for i,e in enumerate(E):
            if v in e.vers and e.name==fn and e.kind in('asm','cfunc'): return p,E,i
def one(mod,v,fn,text,k,p,E,i):
    t,_=L.probe_text(E,v,{i:[('f',text)]}); pf=f'{L.SC}/vt{os.getpid()}_{k}.c'; of=pf[:-1]+'o'
    open(pf,'w').write(t); er=L.cc(pf,v,of,p); os.unlink(pf)
    if er: return (999,None),'\n'.join(l for l in er.splitlines() if 'error' in l or 'before' in l)[:600]
    O=L.Obj(of); os.unlink(of); V=L.ver(mod,v); a=V.sym[fn]
    c=[fn] if fn in O.f else [n for n in O.f if n not in V.cn or V.sym.get(n) not in V.func]
    r=sorted((L.cmp_func(V,a,O,n)[0],n) for n in c)
    return (r[0] if r else (999,None)),O
def run(mod,v,fn,vs,show=False,quiet=False):
    p,E,i=find(mod,v,fn); L.ver(mod,v)
    with ThreadPoolExecutor(4) as ex: R=list(ex.map(lambda x:one(mod,v,fn,x[1][1],x[0],p,E,i),enumerate(vs)))
    o=sorted(range(len(vs)),key=lambda k:R[k][0][0])
    if not quiet:
        for k in o[:40]: print(R[k][0][0],vs[k][0],'' if R[k][0][0]<999 else R[k][1])
    if show and R[o[0]][0][0]<999: V=L.ver(mod,v); L.show(V,V.sym[fn],R[o[0]][1],R[o[0]][0][1])
    return R
if __name__=='__main__':
    mod,v,fn,f=sys.argv[1],int(sys.argv[2]),sys.argv[3],sys.argv[4]
    q=re.split(r'^//== *(.*)\n',open(f).read(),flags=re.M)
    vs=[(q[k],q[0]+q[k+1]) for k in range(1,len(q),2)] or [('only',q[0])]
    run(mod,v,fn,vs,'-d' in sys.argv)
