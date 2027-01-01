#!/usr/bin/env python3
"""For every asm leftover of MODULE VERSION, print the most similar matched functions of the module's other versions.

usage: tools/twin_search.py MODULE VERSION [OTHER_VERSION...]     (default others: 100 103 150 152)

Similarity is the share of common runs of four opcodes.  Finds donors whose
name differs (functions named by their address in one version).  All the
versions given must be built.
"""
import sys,subprocess,difflib,collections; sys.path.insert(0,'tools'); import carry_lab as L
M,v=sys.argv[1],int(sys.argv[2]); W=[int(x) for x in sys.argv[3:]] or [100,103,150,152]; P='.venv/bin/python'
def left(x):
    o=subprocess.run([P,'tools/progress.py','--version',str(x),'--module',M,'--asm'],capture_output=True,text=True).stdout
    return [l.split()[2] for l in o.split('\n') if len(l.split())==4 and l.split()[3]=='asm']
def ops(V,a):
    w,_=L.tgt_ann(V,a); o=[]
    for x in w:
        op=x>>26; o.append((op,x&63) if op==0 else (op,))
    return o
def grams(o): return collections.Counter(tuple(o[i:i+4]) for i in range(len(o)-3))
pool=[]
for x in W:
    V=L.ver(M,x); lf=set(left(x))
    for n,a in V.sym.items():
        if a not in V.func or n in lf: continue
        try: o=ops(V,a)
        except Exception: continue
        if len(o)>=16: pool.append((x,n,o,grams(o)))
V=L.ver(M,v)
for n in left(v):
    if n not in V.sym: continue
    o=ops(V,V.sym[n]); g=grams(o); c=[]
    for x,m,p,h in pool:
        if not 0.5<len(p)/len(o)<2: continue
        s=sum((g&h).values())*2/(sum(g.values())+sum(h.values())); c.append((round(s,2),x,m))
    c.sort(reverse=True); print(n,len(o),c[:3],flush=True)
