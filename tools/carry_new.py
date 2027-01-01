"""carry_new: land hand-written functions in several versions at once.
FILE has blocks `//@ 150:name 103:name ...` + C text written with the names of the first version (FN = the function);
each version's INCLUDE_ASM is replaced by the text (names translated) when it compiles to the target. Prototypes of the
text win over the generated ones in the decls header.
usage: tools/carry_new.py MOD FILE [-n: dry run] [-v: show diffs]
"""
import sys,re,os,shutil; sys.path.insert(0, 'tools')
import carry_try as T, carry_lab as L, fwmodel as FM, carry_hdr as H
from pathlib import Path
from multiprocessing import Pool
mod=sys.argv[1]
def trial(v,fn,text):
    V=L.ver(mod,v); p,E,i=T.find(mod,v,fn); d=L.SC/f'pt{os.getpid()}'; d.mkdir(exist_ok=True); ov={}; of=str(d/'x.o'); er=''
    for _ in range(12):
        t,own=L.probe_text(E,v,{i:[('f',text)]}); (d/'x.c').write_text(t); (d/f'{mod}_decls.h').write_text(H.overlay(mod,v,ov))
        er=L.cc(str(d/'x.c'),v,of,p)
        if not er: break
        ls=[l for l in er.splitlines() if 'warning' not in l]; ch=False; tl=t.split('\n')
        for a,b in zip(ls,ls[1:]):
            m=re.search(r'x\.c:(\d+): error: declaration of C function `.*?(\w+)\(.*conflicts',a)
            if not m: continue
            k=int(m[1])-1; n=m[2]
            if k>=len(own) or own[k][1] is None: continue
            line=tl[k]; pr=re.sub(r'^extern\s+"C"\s+','',line).strip()
            if '_decls.h' in b and n not in ov and (n==fn or n not in V.cn):
                q=pr if pr.endswith(';') else pr.split('{')[0].strip()+';'
                ov[n]=q; ch=True
            elif ('x.c' in b or n in V.cn) and n!=fn and line.rstrip().endswith(';'): text=text.replace(line+'\n','',1); ch=True
            if ch: break
        if not ch: break
    if er: shutil.rmtree(d); return None,[l.split('.c:')[-1][:150] for l in er.splitlines() if 'error' in l][:2],None,text,ov
    O=L.Obj(of); shutil.rmtree(d); a=V.sym[fn]
    c=[n for n in O.f if n not in V.cn or V.sym.get(n) not in V.func or n==fn]
    r=sorted((L.cmp_func(V,a,O,n)[0],n) for n in ([fn] if fn in O.f else c)); return r[0],O,V,text,ov
def job(a):
    v,n,t,u=a
    if u!=v:
        s=H.names(mod,u,v,t); s={x:y for x,y in s.items() if x!=n}
        if s: t=re.sub(r'\b('+'|'.join(s)+r')\b',lambda m:s[m[1]],t)
    t=t.replace('FN',n)
    try: r,O,V,t2,ov=trial(v,n,t)
    except Exception as e: return (v,n,t),None,'EXC '+repr(e)[:150],{}
    if r is None: return (v,n,t),None,O,{}
    iss=[i for i in (L.cmp_func(V,V.sym[n],O,r[1])[2] if r[0]==0 else []) if not (i[0]=='NEW' and re.search(r'\b%s\b[^;]*='%i[1],t2))]
    return (v,n,t2),r,[i for i in iss if i[0]!='lit'],ov
ALIAS=[]; SH=set()
def main():
    s=open(sys.argv[2]).read(); B=re.split(r'(?m)^//@ (.*)\n',s)[1:]; J=[]
    for h,t in zip(B[::2],B[1::2]):
        w=[x.split(':') for x in h.split()]; u=int(w[0][0])
        for v,n in w: J.append((int(v),n,t.strip('\n')+'\n',u))
    for v in {j[0] for j in J}|{j[3] for j in J}: L.ver(mod,v); L.relocs(mod,v)
    for u,v in {(j[3],j[0]) for j in J}: H.symmap(mod,u,v)
    with Pool(4) as p: R=p.map(job,J,chunksize=1)
    by={}; HD={}
    for (v,n,t),r,i,ov in R:
        ok=r is not None and r[0]==0 and not any(x[0] in('BAD','LIT','NEW') for x in i)
        print('OK ' if ok else '-- ',v,n,(r[0] if r else ''),(str(i)[:170] if not ok and i else '')) if not ok else None
        if ok:
            by.setdefault(T.find(mod,v,n)[0],[]).append((v,n,t)); HD.setdefault(v,{}).update(ov)
            if r[1]!=n: ALIAS.append((v,n,r[1]))
        elif '-v' in sys.argv and r and r[0] and t not in SH and not SH.add(t):
            _,O,V,_,_=trial(v,n,t); L.show(V,V.sym[n],O,r[1],1)
    print(sum(len(x) for x in by.values()),'ok of',len(R))
    if '-n' in sys.argv: return
    allv=L.allvers(mod)
    for path,L_ in by.items():
        L.ents.cache_clear(); E=[FM.Entry(frozenset(e.vers),e.kind,e.name,e.text,dict(e.extra)) for e in L.E_(path,mod)]
        for v,n,t in L_:
            k=next(i for i,e in enumerate(E) if e.kind=='asm' and v in e.vers and e.name==n); E[k].vers=E[k].vers-{v}
            q=next((e for e in E[max(0,k-3):k+3] if e.kind=='cfunc' and e.text==t),None)
            if q: q.vers=q.vers|{v}
            else: E.insert(k,FM.Entry(frozenset({v}),'cfunc',n,t))
        Path(path).write_text(L.emit([e for e in E if e.vers],allv))
    for v,o in HD.items(): H.write(mod,v,o)
    import carry_apply as ap
    for v,n,c in ALIAS: ap.ld_edit(mod,v,{c},[(n,c)])
if __name__=='__main__': main()
