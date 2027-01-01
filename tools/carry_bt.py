#!/usr/bin/env python3
"""carry_bt: score (and land) a batch of hand-written functions at several versions.
usage: tools/carry_bt.py MODULE FILE [land] [-d]
FILE is a list of sections:
    //== SYM V,V [OTHER@V]     function and versions; OTHER is the function's address-name at a version where it differs
    //-- NAME                  optional: starts a variant (the text before the first one is a common prefix)
SYM is an address (`0B7C4` = func_0000B7C4) or a mangled name.  Missing prototypes are taken from the rest of the module,
func_XXXXXXXX and D_XXXXXXXX names are translated by pairing the two versions' functions.  Prints the differing words per
version (0 = match, 999 = does not compile); `land` writes the sections that are 0 into the unit; -d shows the best diff.
After landing, build: renamed functions need an alias line in config/V/vtables.MODULE.ld.
"""
import sys,re,glob; sys.path.insert(0,'tools')
import carry_lab as L, carry_apply as A, carry_vt as vt
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor
mod=sys.argv[1]; q=re.split(r'^//== *(.*)\n',open(sys.argv[2]).read(),flags=re.M); allv=L.allvers(mod)
ALL={p:open(p).read() for p in sorted(glob.glob(f'src/{mod}/*.[ch]'))}
def decl(n,own):
    for p in [own]+[x for x in ALL if x!=own]:
        t=ALL.get(p,'')
        m=re.search(rf'^((?:extern "C" |extern )?[A-Za-z_][\w \*]*?\b{n}\([^;{{}}()]*(?:\([^;{{}}]*?\)[^;{{}}()]*)*\))\s*[;{{]',t,re.M) or re.search(rf'^(extern [^;{{}}=()]*\b{n}(?:\[[^\]]*\])?);',t,re.M)
        if m and '#' not in m[1] and 'return' not in m[1]:
            s=' '.join(m[1].split()); s=re.sub(r'^extern (?!"C")','',s)
            return ('extern "C" ' if 'extern "C"' not in s else '')+s+';\n' if '(' in s else 'extern "C" {\nextern '+s+';\n}\n'
def xlate(text,u,v):
    U,V=L.ver(mod,u),L.ver(mod,v); am={a:b for b,(a,q) in L.align(mod,u,v).items()}
    def f(m):
        n=m[0]; a=U.sym.get(n)
        if a is None or a not in am: return n
        c=[x for x in V.at[am[a]] if x.startswith('func_')]; 
        if n in c: return n
        return ([x for x in c if x in V.cn] or c or [n])[0]
    return re.sub(r'\bfunc_000[0-9A-F]{5}\b',f,text)
def dsyms(v,sym):
    f=glob.glob(f'tmp/asm/{v}/{mod}/nonmatchings/*/{sym}.s'); 
    return re.findall(r'%hi\((D_\w+)\)',open(f[0]).read()) if f else []
def xdata(text,u,su,v,sv):
    a,b=dsyms(u,su),dsyms(v,sv)
    if len(a)!=len(b): return text
    m=dict(zip(a,b)); return re.sub(r'\bD_\w+\b',lambda x:m.get(x[0],x[0]),text)
ALT={}
def test(v,sym,text,k):
    if v!=ALT0:
        text=xdata(text,ALT0,sym,v,ALT.get(v,sym))
    if v in ALT: text=xlate(text,ALT0,v); sym=ALT[v]
    p,E,i=vt.find(mod,v,sym); V=L.ver(mod,v); tx=text
    for n in set(re.findall(r'\bfunc_(000[0-9A-F]{5})\b',text)):
        if 'func_'+n not in V.sym:
            c=[x for x in V.at.get(int(n,16),[]) if x.startswith('func_')]
            if c: tx=re.sub(r'\bfunc_'+n+r'\b',([x for x in c if x in V.cn] or c)[0],tx)
    pre=[]
    for _ in range(12):
        (d,n),O=vt.one(mod,v,sym,''.join(pre)+tx,k,p,E,i)
        if d!=999: break
        u=re.findall(r"`(\w+)' undeclared",str(O))+re.findall(r"`(\w+)' was not declared",str(O)); nw=[x for x in (decl(y,p) for y in dict.fromkeys(u)) if x and x not in pre]
        if not nw: break
        pre+=nw
    if d==0:
        iss=[x for x in L.cmp_func(V,V.sym[sym],O,n)[2] if x[0] in('LIT','BAD')]
        if iss: print('   ISSUE',sym,v,iss[:4]); d=998
    if d==999: O=' | '.join(list(dict.fromkeys(re.sub(r'\S*/vt\d+_\d+\.c:','',x) for x in str(O).splitlines() if 'only once' not in x))[:4])[:420]
    return d,n,O,tx,pre
for k in range(1,len(q),2):
    h=q[k].split(); sym=h[0] if h[0].startswith('_') else 'func_000'+h[0]; vs=[int(x) for x in h[1].split(',')]; ALT.clear(); ALT0=vs[0]
    for x in h[2:]: a,b=x.split('@'); ALT[int(b)]='func_000'+a; vs.append(int(b))
    S=lambda v:ALT.get(v,sym)
    w=re.split(r'^//-- *(.*)\n',q[k+1],flags=re.M); vr=[(w[j],w[0]+w[j+1]) for j in range(1,len(w),2)] or [('',w[0])]
    vs=[v for v in vs if S(v) in L.ver(mod,v).asm and (lambda z:z and z[1][z[2]].kind=='asm')(vt.find(mod,v,S(v)))]
    if not vs: print(sym,'no asm left'); continue
    for v in vs: L.ver(mod,v)
    with ThreadPoolExecutor(4) as ex: R=list(ex.map(lambda x:test(vs[0],sym,x[1][1].strip('\n')+'\n',x[0]),enumerate(vr)))
    o=sorted(range(len(vr)),key=lambda j:R[j][0]); b=o[0]
    if len(vr)>1: print(sym,vs[0],' '.join(f'[{vr[j][0]}]:{R[j][0]}' for j in o[:24]))
    res={vs[0]:R[b]}
    if R[b][0]==0 or '-a' in sys.argv:
        for v in vs[1:]: res[v]=test(v,sym,vr[b][1].strip('\n')+'\n',99)
    for v,r in res.items():
        if r[0]==999: print('  ',v,r[2]); break
        if 0<r[0]<998 and '-d' in sys.argv: V=L.ver(mod,v); L.show(V,V.sym[S(v)],r[2],r[1]); break
    print(sym,{v:r[0] for v,r in res.items()})
    if 'land' in sys.argv and len(res)==len(vs) and all(r[0]==0 for r in res.values()):
        for v in vs:
            L.ents.cache_clear()
            for p in L.tus(v,mod):
                E=L.ents(p,mod,-v); di=[i for i,e in enumerate(E) if e.kind=='asm' and v in e.vers and e.name==S(v)]
                if di: break
            if not di: print('  no asm',v); continue
            R_,how=A.place(E,v,di,allv,res[v][3],S(v),res[v][4],True); Path(p).write_text(L.emit([e for e in R_ if e.vers],allv)); print('  landed',v,p.split('/')[-1],how)
