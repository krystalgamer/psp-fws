"""carry_hdr: prototype model of a decls header and the symbol map between two versions (used by carry_lab.py/carry_apply.py).
usage: tools/carry_hdr.py MOD FROM TO [NAME...]  -> size of the symbol map, the names translated
"""
import sys,re,functools; sys.path.insert(0, 'tools')
import carry_lab as L, fwmodel as FM
from pathlib import Path
from collections import Counter,defaultdict
PR=re.compile(r'^\s*(?:extern\s+)?(?:"C"\s+)?[A-Za-z_][\w:<> \*&]*?[\s\*&](\w+)\s*\((.*)\)\s*;\s*(?:/\*.*\*/)?\s*$')
DR=re.compile(r'^\s*extern\s+(?!"C" *\{)[^()]*?\b(D_[0-9A-F]{8}\w*)\b[^()=]*;\s*(?:/\*.*\*/)?\s*$')
@functools.lru_cache(None)
def _model(p,mt,allv):
    t=Path(p).read_text().splitlines(); st=[frozenset(allv)]; tk=[None]; act=[]
    for l in t:
        m=re.match(r'\s*#\s*(ifdef|ifndef|if|elif|else|endif)\b(.*)',l)
        if m:
            c=re.sub(r'/\*.*?\*/','',m[2]).strip(); act.append(st[-1])
            def ev(c):
                if 'FW_VERSION' not in c: return frozenset(allv)
                try: return frozenset(v for v in allv if FM.evaluate(c,v))
                except Exception: return frozenset(allv)
            if m[1].startswith('if'):
                s=ev(c) if m[1]=='if' else frozenset(allv); st.append(st[-1]&s); tk.append(s)
            elif m[1]=='elif': s=ev(c); st[-1]=(st[-2]&s)-tk[-1]; tk[-1]|=s
            elif m[1]=='else': st[-1]=st[-2]-tk[-1] if tk[-1]!=frozenset(allv) else st[-2]
            else: st.pop(); tk.pop()
            continue
        act.append(st[-1])
    P=defaultdict(list)
    for i,l in enumerate(t):
        m=PR.match(l) or DR.match(l)
        if m and not l.lstrip().startswith(('return','#','typedef','}','else')): P[m[1]].append((i,act[i],l.strip()))
    return t,P
def model(mod):
    p=f'src/{mod}/{mod}_decls.h'; import os
    return _model(p,os.path.getmtime(p),tuple(L.allvers(mod)))
def proto(mod,v,n):
    for i,a,l in model(mod)[1].get(n,[]):
        if v in a: return i,l
    return None
KT=set('void int char short long unsigned signed float double bool s8 s16 s32 s64 u8 u16 u32 u64 const struct class'.split())
def nrm(l):
    l=re.sub(r'extern\s+"C"\s*|extern\s+|/\*.*?\*/|\bstruct\b|\bclass\b','',l); m=re.match(r'\s*(.*?)(\w+)\s*\((.*)\)\s*;',l)
    if not m: return l
    ps=[]
    for p in m[3].split(','):
        q=re.findall(r'\w+|[\*&\[\]]',p)
        if len(q)>1 and re.match(r'\w',q[-1]) and q[-1] not in KT: q=q[:-1]
        ps.append(''.join(q))
    return re.sub(r'\s','',m[1])+m[2]+'('+(','.join(ps) if ps!=['void'] else '')+')'
def overlay(mod,v,ed):
    """header text with prototypes {name: text} for version v"""
    t,P=model(mod); t=list(t)
    for n,x in ed.items():
        q=[(i,a,l) for i,a,l in P.get(n,[]) if v in a]
        for k,(i,a,l) in enumerate(q): t[i]=x if k==0 else ''
        if not q:
            i=anchor(mod,n); t[i]=f'{t[i]}\n#if FW_VERSION == {v}\n{x}\n#endif' if i is not None else t[i]
    return '\n'.join(t)+'\n'
def anchor(mod,n):
    """line after which a new declaration of n goes (address order, unconditional line of the same kind)"""
    t,P=model(mod); allv=frozenset(L.allvers(mod)); b=None; k=int(n.split('_')[1][:8],16)
    for m,q in P.items():
        if not re.match(r'(func|D)_[0-9A-F]{8}$',m) or m[0]!=n[0]: continue
        for i,a,l in q:
            if a==allv:
                z=int(m.split('_')[1],16)
                if z<=k and (b is None or z>b[0]): b=(z,i)
    return b[1] if b else None
def write(mod,v,ed):
    """commit the overrides to the header, regrouping the prototype's #if block"""
    p=Path(f'src/{mod}/{mod}_decls.h'); allv=L.allvers(mod)
    for n,x in ed.items():
        t,P=model(mod); q=P.get(n,[]); 
        w=[k for k in q if v in k[1]]
        if not w:
            # declared for a sibling version with the same text: widen, else add
            i=anchor(mod,n)
            if i is None: continue
            if q and all(j[1]<=frozenset((103,150,152)) for j in q):
                T=defaultdict(set)
                for j,a,l in q: T[l]|=set(a)
                T[x]|={v}; lo=min(j[0] for j in q); hi=max(j[0] for j in q)
                while not re.match(r'\s*#\s*if',t[lo]): lo-=1
                while not re.match(r'\s*#\s*endif',t[hi]): hi+=1
                if any(y.strip() and not y.startswith('#') and y.strip() not in T for y in t[lo:hi+1]): lo,hi=i+1,i
                else: T={y:z for y,z in T.items()}
                new=FM.emit([FM.Entry(frozenset(z),'other',None,y+'\n') for y,z in sorted(T.items(),key=lambda z:min(z[1]))],allv).rstrip('\n').split('\n')
                if lo==i+1: new=[f'#if FW_VERSION == {v}',x,'#endif']
            else: lo,hi=i+1,i; new=[f'#if FW_VERSION == {v}',x,'#endif']
            p.write_text('\n'.join(t[:lo]+[y for y in new if y.strip()]+t[hi+1:])+'\n'); _model.cache_clear(); continue
        i,a,l=w[0]; lo=i;hi=i
        if a==frozenset(allv): new=FM.emit([FM.Entry(frozenset(allv)-{v},'other',None,l+'\n'),FM.Entry(frozenset({v}),'other',None,x+'\n')],allv).rstrip('\n').split('\n'); lo=hi=i
        else:
            # surrounding pure prototype group
            while lo>0 and not re.match(r'\s*#\s*if',t[lo]): lo-=1
            while hi<len(t)-1 and not re.match(r'\s*#\s*endif',t[hi]): hi+=1
            inner=[(j,y) for j,y in enumerate(t[lo:hi+1],lo) if y.strip() and not re.match(r'\s*#',y)]
            ix={k[0]:k for k in q}
            if all(j in ix for j,_ in inner) and not any(re.match(r'\s*#\s*if',y) for y in t[lo+1:hi]):
                T=defaultdict(set)
                for j,y in inner:
                    T[y.strip()]|=set(ix[j][1])-{v}
                T[x]|={v}
                new=FM.emit([FM.Entry(frozenset(s),'other',None,y+'\n') for y,s in sorted(T.items(),key=lambda z:min(z[1] or {999})) if s],allv).rstrip('\n').split('\n')
            else:
                lo=hi=i; new=[f'#if FW_VERSION == {v}',x,'#else',l,'#endif']
        t2=t[:lo]+[y for y in new if y.strip()]+t[hi+1:]; import os
        p.write_text('\n'.join(t2)+'\n'); _model.cache_clear()
@functools.lru_cache(None)
def symmap(mod,u,v):
    """{u address: v address} by votes over aligned relocations of near-identical functions"""
    U,V=L.ver(mod,u),L.ver(mod,v); am=L.align(mod,u,v); C=defaultdict(Counter)
    pairs=[(ua,va) for va,(ua,q) in am.items() if q>=.8]
    for va,n in ((V.sym[n],n) for n in V.names if not n.startswith(('func_','D_')) and n in U.names): pairs.append((U.names[n],V.names[n]))
    for ua,va in pairs:
        if ua not in U.func or va not in V.func: continue
        tw,ta=L.tgt_ann(U,ua); mw,ma=L.tgt_ann(V,va)
        import difflib
        a=[L.op(x) for x in tw]; b=[L.op(x) for x in mw]
        if a==b: bl=[(0,0,len(a))]
        else: bl=difflib.SequenceMatcher(None,a,b,autojunk=False).get_matching_blocks()
        for i,j,k in bl:
            if k<3 and a!=b: continue
            for z in range(k):
                x,y=ta.get(i+z),ma.get(j+z)
                if x and y and x[0]==y[0] and x[0]!='H': C[x[1]][y[1]]+=1
        C[ua][va]+=2 if a==b else 1
    return {k:c.most_common(1)[0][0] for k,c in C.items() if c.most_common(1)[0][1]>=.6*sum(c.values())}
SY=re.compile(r'\b(?:func|D)_[0-9A-F]{8}(?:_\w+)?\b')
def names(mod,u,v,txt):
    """substitution {u name: v name} for the address names in txt"""
    U,V=L.ver(mod,u),L.ver(mod,v); M=symmap(mod,u,v); r={}
    for n in set(SY.findall(txt)):
        if n not in U.sym: continue
        a=M.get(U.sym[n])
        if a is None: continue
        w=V.name(a)
        if w is None: continue
        if w!=n and SY.fullmatch(w) and n[0]==w[0]: r[n]=w
    return r
if __name__=='__main__':
    m=symmap(sys.argv[1],int(sys.argv[2]),int(sys.argv[3])); print(len(m)); print(names(sys.argv[1],int(sys.argv[2]),int(sys.argv[3]),' '.join(sys.argv[4:])))
