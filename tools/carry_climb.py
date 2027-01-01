# carry_climb.py MOD VER FUNC FILE [--t=SECS] [--s=SEED]
# Hill-climb the order of the lines between "//S{" and "//S}" (several blocks allowed) together with the {{A@@B}}
# alternations of carry_variants.py. Illegal orders are possible: read the result before using it.
# J=jobs (default 3), RMCN=part of a mangled name when FUNC is a C++ method.
import sys,re,random,time
sys.argv_=sys.argv
sys.path.insert(0,'tools'); import carry_vt as T, os; _P=T.ThreadPoolExecutor; T.ThreadPoolExecutor=lambda n:_P(int(os.environ.get('J','3')))
mod,v,fn,f=sys.argv[1],int(sys.argv[2]),sys.argv[3],sys.argv[4]
secs=next((int(a[4:]) for a in sys.argv if a.startswith('--t=')),300)
if os.environ.get('RMCN'):
    _V=T.L.ver(mod,v); _V.cn={x for x in _V.cn if os.environ['RMCN'] not in x}
src=open(f).read()
P=re.split(r'//S\{\n(.*?)//S\}\n',src,flags=re.S)
blocks=[re.findall(r'(?:.*\\\n)*.*\n',b) for b in P[1::2]]
txt0=P[0::2]
alts=[m.split('@@') for m in re.findall(r'\{\{(.*?)\}\}',src,re.S)]
def build(st):
    o,c=st
    s=txt0[0]
    for i,b in enumerate(blocks): s+=''.join(b[k] for k in o[i])+txt0[i+1]
    # alternations are numbered by text content
    def r(m):
        k=alts.index(m[1].split('@@')); return alts[k][c[k]]
    return re.sub(r'\{\{(.*?)\}\}',r,s,flags=re.S)
seen={}
def score(L):
    N=[x for x in L if repr(x) not in seen]
    u=[];[u.append(x) for x in N if x not in u]
    for i in range(0,len(u),100):
        R=T.run(mod,v,fn,[('x',build(x)) for x in u[i:i+100]],False,True)
        for x,r in zip(u[i:],R): seen[repr(x)]=r[0][0]; 
    return [seen[repr(x)] for x in L]
def nb(st):
    o,c=st; out=[]
    for i,p in enumerate(o):
        for a in range(len(p)):
            for b in range(len(p)):
                if a!=b:
                    q=list(p); x=q.pop(a); q.insert(b,x); out.append((o[:i]+[q]+o[i+1:],c))
    for k,al in enumerate(alts):
        for j in range(len(al)):
            if j!=c[k]: out.append((o,c[:k]+[j]+c[k+1:]))
    return out
t0=time.time(); best=(999,None); random.seed(int(next((a[4:] for a in sys.argv if a.startswith('--s=')),'1')))
cur=([list(range(len(b))) for b in blocks],[0]*len(alts)); first=True
while time.time()-t0<secs and best[0]>0:
    s=score([cur])[0]
    while True:
        N=nb(cur); random.shuffle(N); imp=None
        for i in range(0,len(N),60):
            S=score(N[i:i+60]); m=min(S)
            if m<s: imp=(m,N[i+S.index(m)]); break
            if time.time()-t0>secs: break
        if not imp: break
        s,cur=imp
        if s==0: break
    if s<best[0]:
        best=(s,cur); print(round(time.time()-t0),s,cur,flush=True); open(f'tmp/carry/best_{fn}.c','w').write(build(cur))
    if s==0: break
    cur=([random.sample(range(len(b)),len(b)) for b in blocks],[random.randrange(len(a)) for a in alts]) if random.random()<.5 else (lambda q:q)(random.choice(nb(random.choice(nb(best[1])))))
print('best',best[0],len(seen),'tried')
if best[0]: 
    R=T.run(mod,v,fn,[('x',build(best[1]))],True,True)
