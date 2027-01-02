#!/usr/bin/env python3
"""Score source variants of one function against the target, fast.

The unit that holds the function's INCLUDE_ASM is preprocessed once and the
bodies of all its other (non-inline) functions are dropped, so one variant
costs a fraction of a full compile.  Run from the repo root.

usage: tools/fast_score.py MODULE VERSION FUNC FILE [options]

  MODULE/VERSION must be built, and the INCLUDE_ASM of FUNC must be live.
  FILE holds the function body (and any extra declarations), as:
    //== name          starts a named variant; text before the first one is
                       shared by all variants
    {{A@@B@@C}}        tries every alternative
    //S{ ... //S}      hill-climbs the order of the lines in between
  Options:
    --n=12             how many variants to print
    --r=N --s=SEED     score only N random variants
    --t=120            seconds for the hill climb
    --masked           rank by the register-blind distance
    --cf=FLAGS         other compiler flags;  --cc=VER: another compiler
    -d                 show the best variant side by side (fast_side.py)
  Environment: J = parallel jobs (default 4); RMST = names of structs to drop
  from the unit, when the variant defines them itself.

Output: "words-off  register-blind-distance  variant".  The best variant is
written to tmp/scratch/fast/best_FUNC_VERSION.c.  Words-off counts different
instructions, branch targets, symbol+offset references and missing or extra
words, so 0 means the function matches; the rodata it emits is not compared
(build the module to check that).
"""
import sys,os,re,random,time,itertools,subprocess,hashlib,difflib
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__))); import carry_lab as L, carry_vt as T
from concurrent.futures import ThreadPoolExecutor
J=int(os.environ.get('J','4')); D='tmp/scratch/fast'; os.makedirs(D,exist_ok=True)
import atexit,glob
atexit.register(lambda:[os.unlink(x) for x in glob.glob(f'{D}/{os.getpid()}_*')])
M0='int __fast_mark0;'; M1='int __fast_mark1;'
def strip(t):
    """drop bodies of top-level non-inline functions"""
    out=[]; i=0; n=len(t); start=0; depth=0
    def skipstr(i):
        q=t[i]; i+=1
        while t[i]!=q:
            if t[i]=='\\': i+=1
            i+=1
        return i+1
    while i<n:
        c=t[i]
        if c in '"\'': i=skipstr(i); continue
        if c==';' : out.append(t[start:i+1]); start=i+1; i+=1; continue
        if c=='}': out.append(t[start:i+1]); start=i+1; i+=1; continue   # end of extern "C"/namespace
        if c=='{':
            head=t[start:i]
            if re.search(r'(extern\s*"C"|namespace(\s+\w+)?)\s*$',head): out.append(t[start:i+1]); start=i+1; i+=1; continue
            d=1; i+=1
            while d:
                c=t[i]
                if c in '"\'': i=skipstr(i); continue
                if c=='{': d+=1
                elif c=='}': d-=1
                i+=1
            h=re.sub(r'__attribute__\s*\(\(.*?\)\)','',head)
            isf=re.search(r'\)\s*(const)?\s*(throw\s*\(\))?\s*(:[^:].*)?$',h,re.S) and not re.search(r'\b(struct|class|union|enum)\s+\w*\s*(:[^:][^(]*)?$',h) and '=' not in h.split('(')[0]
            if isf:
                if re.search(r'\b(inline|template)\b',h) : out.append(t[start:i])
                elif '::' in h.split('(')[0]: pass
                else: out.append(head.rstrip()+';\n')
                start=i; continue
            continue
        i+=1
    return ''.join(out)+t[start:]
def rmst(t,names):
    for n in names:
        while 1:
            m=re.search(rf'^(typedef )?(struct|class|union) {n}\b[^;{{(]*\{{',t,re.M)
            if not m: break
            i=m.end(); d=1
            while d: d+={'{':1,'}':-1}.get(t[i],0); i+=1
            t=t[:m.start()]+t[t.index(';',i)+1:]
    return t
class Fast:
    def __init__(s,mod,v,fn,cf=None,cc=None):
        s.mod,s.v,s.fn=mod,v,fn; s.p,s.E,s.i=T.find(mod,v,fn); s.V=L.ver(mod,v); s.a=s.V.sym[fn]
        s.rm=os.environ.get('RMST','').split()
        h=('/* compiler[%d]: %s */\n'%(v,cc) if cc else '')+('/* cflags[%d]: %s */\n'%(v,cf) if cf else '')
        t,_=L.probe_text(s.E,v,{s.i:[('f',M0+'\n@@BODY@@\n'+M1+'\n')]}); s.t=h+t
        if h:
            f=f'{D}/{os.getpid()}_h.c'; open(f,'w').write(s.t); s.args=L.ccof(f,str(v))
            b=L.ccof(s.p,str(v)); 
        else: s.args=L.ccof(s.p,str(v))
        s.pre=None; s.n=0
        L.tgt_ann(s.V,s.a); s.cache={}
        s.TW,s.TA=L.tgt_ann(s.V,s.a)
        # the length from the split asm: the annotated words can run into the padding or the next function
        g=glob.glob(f'tmp/asm/{v}/{mod}/nonmatchings/*/{fn}.s')
        m=re.search(r'nonmatching '+re.escape(fn)+r', (0x[0-9A-F]+)',open(g[0]).read()) if g else None
        if m: s.TW=s.TW[:int(m[1],16)//4]
    def cpp(s,txt):
        a=s.args[0]
        q=subprocess.run(['cpp','-P','-undef','-nostdinc','-Iinclude','-Isrc','-I'+os.path.dirname(s.p),f'-DVERSION={s.v}',f'-DFW_VERSION={s.v}','-DFW_VARIANT=0','-D__GNUC__=3','-D_LANGUAGE_C','-D__psp__','-D__mips__',*a,'-'],input=txt,capture_output=True,text=True)
        if q.returncode: raise Exception(q.stderr[:500])
        return q.stdout
    def obj(s,body):
        s.n+=1; k=f'{D}/{os.getpid()}_{s.n}'
        x=s.cpp(s.t.replace('@@BODY@@',body)); i=x.index(M0); j=x.index(M1)
        pre=x[:i]; h=hashlib.md5(pre.encode()).digest()
        if h not in s.cache: s.cache[h]=rmst(strip(pre),s.rm)
        u=s.cache[h]+x[i+len(M0):j]
        c=s.args[1]
        q=subprocess.run([L.B+c[0],*c[1:],'-G0','-quiet','-fmessage-length=0','-o',k+'.s'],input=u,capture_output=True,text=True)
        if q.returncode: s.err=q.stderr; s.u=u; return None,'\n'.join(l for l in q.stderr.splitlines() if 'error' in l)[:600]
        q=subprocess.run([L.B+'psp-as-1.3.1','-EL','-G0','-mulsw',*s.args[2],'-Iinclude','-o',k+'.o',k+'.s'],capture_output=True,text=True)
        if q.returncode: return None,q.stderr[:300]
        O=L.Obj(k+'.o'); os.unlink(k+'.o'); os.unlink(k+'.s'); return O,''
    def score(s,body):
        try: O,e=s.obj(body)
        except Exception as x: return 999,999,str(x)
        if O is None: return 999,999,e
        c=[s.fn] if s.fn in O.f else [n for n in O.f if n not in s.V.cn or s.V.sym.get(n) not in s.V.func] or list(O.f)
        if not c: return 999,999,'no function'
        r=min((L.cmp_func(s.V,s.a,O,n)[0],n) for n in c)
        mw,ma=L.build_words(O,r[1])
        r=(r[0]+s.more(mw,ma),r[1])
        if r[0]==0:
            b=[x for x in L.cmp_func(s.V,s.a,O,r[1])[2] if x[0] in('LIT','BAD') and not str(x[1]).startswith('_ZN')]
            if b: return 0,len(b),'RELOC '+str(b)[:200]
        return r[0],s.masked(mw,ma),f'len {len(mw)}/{len(s.TW)}'
    def more(s,mw,ma):
        """what cmp_func leaves out: branch targets, the length, and the offset of references to known symbols"""
        n=abs(len(mw)-len(s.TW))+sum(isbr(x) and isbr(y) and (x^y)&0xffff!=0 for x,y in zip(mw,s.TW))
        for i,x in ma.items():
            a=s.V.sym.get(x[1]) if x[0]=='L' and not x[1].startswith('.') else None
            if a and i in s.TA and s.TA[i][0]=='L' and s.TA[i][1]!=a+x[2]: n+=1
        return n
    def masked(s,mw,ma):
        def nm(w,a): return [mk(x) for x in L.norm(w,a)]
        A,B=nm(s.TW,s.TA),nm(mw,ma)
        if len(A)==len(B) and A==B: return 0
        sm=difflib.SequenceMatcher(None,A,B,autojunk=False); m=sum(b.size for b in sm.get_matching_blocks()); return len(A)+len(B)-2*m
def isbr(w):
    op=w>>26
    return op in(1,4,5,6,7,20,21,22,23) or op==17 and (w>>21&31)==8
def mk(w):
    op=w>>26
    if op==0:
        return w&0x3f if (w&0x3f) not in(0,2,3) else w&0x7ff
    if op in(2,3): return w
    if op in(0x1c,0x1f,0x11,0x12): return w&0xfc00003f
    base=(w>>21)&31
    return w&0xfc00ffff|(0x3a00000 if base==29 else 0)
def expand(s):
    parts=re.split(r'\{\{(.*?)\}\}',s,flags=re.S); alts=[p.split('@@') for p in parts[1::2]]; out=[]
    for c in itertools.product(*[range(len(a)) for a in alts]):
        t=parts[0]
        for i,k in enumerate(c): t+=alts[i][k]+parts[2+2*i]
        out.append((''.join(map(str,c)),t))
    return out
def main():
    o={a[2:].split('=')[0]:a.split('=',1)[-1] for a in sys.argv if a.startswith('--')}
    mod,v,fn,f=sys.argv[1],int(sys.argv[2]),sys.argv[3],sys.argv[4]
    F=Fast(mod,v,fn,o.get('cf'),o.get('cc')); src=open(f).read(); masked='masked' in o
    key=(lambda r:(r[1],r[0])) if masked else (lambda r:(r[0],r[1])); best=f'{D}/best_{fn}_{v}.c'
    if '//S{' not in src:
        q=re.split(r'^//== *(.*)\n',src,flags=re.M)
        vs=[(q[k]+':'+n,t) for k in range(1,len(q),2) for n,t in expand(q[0]+q[k+1])] if len(q)>1 else expand(src)
        if 'r' in o and len(vs)>int(o['r']): random.seed(int(o.get('s','1'))); vs=random.sample(vs,int(o['r']))
        with ThreadPoolExecutor(J) as ex: R=list(ex.map(lambda x:F.score(x[1]),vs))
        z=sorted(range(len(vs)),key=lambda k:key(R[k])); print(len(vs),'variants'); se=set()
        for k in z[:int(o.get('n','12'))]:
            print(R[k][0],R[k][1],vs[k][0],R[k][2] if R[k][2] not in se else ''); se.add(R[k][2])
        open(best,'w').write(vs[z[0]][1])
    else:
        P=re.split(r'//S\{\n(.*?)//S\}\n',src,flags=re.S); blocks=[re.findall(r'(?:.*\\\n)*.*\n',b) for b in P[1::2]]; txt=P[0::2]
        alts=[m.split('@@') for m in re.findall(r'\{\{(.*?)\}\}',src,re.S)]
        def build(st):
            o_,c=st; s=txt[0]
            for i,b in enumerate(blocks): s+=''.join(b[k] for k in o_[i])+txt[i+1]
            return re.sub(r'\{\{(.*?)\}\}',lambda m:(lambda k:alts[k][c[k]])(alts.index(m[1].split('@@'))),s,flags=re.S)
        seen={}; ex=ThreadPoolExecutor(J)
        def score(X):
            N=[]; [N.append(x) for x in X if repr(x) not in seen and x not in N]
            for x,r in zip(N,ex.map(lambda x:F.score(build(x)),N)): seen[repr(x)]=key(r)
            return [seen[repr(x)] for x in X]
        def nb(st):
            o_,c=st; out=[]
            for i,p in enumerate(o_):
                for a in range(len(p)):
                    for b in range(len(p)):
                        if a!=b: q=list(p); x=q.pop(a); q.insert(b,x); out.append((o_[:i]+[q]+o_[i+1:],c))
            for k,al in enumerate(alts):
                for j in range(len(al)):
                    if j!=c[k]: out.append((o_,c[:k]+[j]+c[k+1:]))
            return out
        random.seed(int(o.get('s','1'))); t0=time.time(); secs=int(o.get('t','120')); bst=((9999,),None)
        cur=([list(range(len(b))) for b in blocks],[0]*len(alts))
        while time.time()-t0<secs and bst[0][0]>0:
            s=score([cur])[0]
            while True:
                if s<bst[0]: bst=(s,cur); print(round(time.time()-t0),s,cur,flush=True); open(best,'w').write(build(cur))
                N=nb(cur); random.shuffle(N); imp=None
                for i in range(0,len(N),32):
                    S=score(N[i:i+32]); m=min(S)
                    if m<s: imp=(m,N[i+S.index(m)]); break
                    if time.time()-t0>secs: break
                if not imp or time.time()-t0>secs: break
                s,cur=imp
            cur=([random.sample(range(len(b)),len(b)) for b in blocks],[random.randrange(len(a)) for a in alts]) if random.random()<.5 else random.choice(nb(random.choice(nb(bst[1]))))
        print('best',bst[0],len(seen),'tried')
    if '-d' in sys.argv: subprocess.run([sys.executable,'tools/fast_side.py',mod,str(v),fn,best])
if __name__=='__main__': main()
