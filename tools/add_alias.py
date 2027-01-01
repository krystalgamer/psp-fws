#!/usr/bin/env python3
"""Add "func_X = mangled_name;" lines to config/VERSION/vtables.MODULE.ld.

usage: tools/add_alias.py MODULE VERSION[,VERSION] FUNC=Class::Method ...

The mangled name is looked up in the unit objects, so the C must have been
compiled (the link may have failed because the alias is missing).
"""
import sys,os,re; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__))); import carry_lab as L
mod=sys.argv[1]
for v in map(int,sys.argv[2].split(',')):
    N=set()
    for p in L.tus(v,mod):
        try: N|=set(L.Obj(f'tmp/build/{v}/{p}.o').f)
        except Exception as e: pass
    g=f'config/{v}/vtables.{mod}.ld'; t=open(g).read()
    for a in sys.argv[3:]:
        f,m=a.split('='); m=''.join(f'{len(x)}{x}' for x in m.split('::'))+'E' if '::' in m else m; c=[n for n in N if n.startswith('_ZN') and m in n]
        if len(c)!=1: print(v,a,'->',c); continue
        t=re.sub(rf'^{re.escape(c[0])} = \w+;\n','',t,flags=re.M)
        l=f'{f} = {c[0]};\n'
        if l not in t: t=t.rstrip('\n')+'\n'+l; print(v,l.strip())
    open(g,'w').write(t)
