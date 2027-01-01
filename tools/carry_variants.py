# carry_variants.py MOD VER FUNC FILE [-d] [-nN] [-rN] [--cf=FLAGS] [--cc=VER]
# Score every combination of {{A@@B@@C}} alternations in FILE (a C body for FUNC, which must still be INCLUDE_ASM or C in a
# matching build). "//P{" .. "//P}" permutes the lines between them, "//== name" separates variants.
# The best one goes to tmp/carry/best_FUNC.c. J=jobs (default 3). RMCN=part of a mangled name when FUNC is a C++ method.
import sys,re,itertools,random
sys.path.insert(0,'tools')
import carry_vt as T, os; _P=T.ThreadPoolExecutor; T.ThreadPoolExecutor=lambda n:_P(int(os.environ.get("J","3")))
def expand(s):
    m=re.search(r'//P\{\n(.*?)//P\}\n',s,re.S)
    if m:
        L=m[1].splitlines(1)
        out=[]
        for p in itertools.permutations(range(len(L))):
            for n,x in expand(s[:m.start()]+''.join(L[i] for i in p)+s[m.end():]): out.append((''.join(map(str,p))+' '+n,x))
        return out
    parts=re.split(r'\{\{(.*?)\}\}',s,flags=re.S)
    alts=[p.split('@@') for p in parts[1::2]]
    out=[]
    for c in itertools.product(*[range(len(a)) for a in alts]):
        t=parts[0]
        for i,k in enumerate(c): t+=alts[i][k]+parts[2+2*i]
        out.append((''.join(map(str,c)),t))
    return out
pt=T.L.probe_text
CF=[a[5:] for a in sys.argv if a.startswith('--cf=')]
CC=[a[5:] for a in sys.argv if a.startswith('--cc=')]
def npt(E,ver,d):
    t,x=pt(E,ver,d)
    if CC: t='/* compiler[%d]: %s */\n'%(ver,CC[0])+t
    if CF: t='/* cflags[%d]: %s */\n'%(ver,CF[0])+t
    return t,x
T.L.probe_text=npt
mod,v,fn,f=sys.argv[1],int(sys.argv[2]),sys.argv[3],sys.argv[4]
q=re.split(r'^//== *(.*)\n',open(f).read(),flags=re.M)
vs=[(q[k]+':'+n,t) for k in range(1,len(q),2) for n,t in expand(q[0]+q[k+1])] if len(q)>1 else expand(q[0])
for a in sys.argv:
    if a.startswith('-r') and len(vs)>int(a[2:]): random.seed(1); vs=random.sample(vs,int(a[2:]))
print(len(vs),'variants')
if os.environ.get('RMCN'):
    _V=T.L.ver(mod,v); _V.cn={x for x in _V.cn if os.environ['RMCN'] not in x}
import io,contextlib
R=[]
for i in range(0,len(vs),200):
    r=T.run(mod,v,fn,vs[i:i+200],False,True); R+=r
    if min(x[0][0] for x in r)==0: break
o=sorted(range(len(R)),key=lambda k:R[k][0][0])
se=set()
for k in o[:int(next((a[2:] for a in sys.argv if a.startswith('-n')),12))]: 
    e=R[k][1].replace('/home/billy/psp-fws/tmp/agents/opus1/wt/','')[:600] if R[k][0][0]==999 else ''
    import re as _r
    kk=_r.sub(r'vt\d+_\d+','',e)
    print(R[k][0][0],vs[k][0], e if kk not in se else ''); se.add(kk)
b=o[0]
open('tmp/carry/best_%s.c'%fn,'w').write(vs[b][1])
if '-d' in sys.argv and R[b][0][0]<999:
    V=T.L.ver(mod,v); T.L.show(V,V.sym[fn],R[b][1],R[b][0][1])
