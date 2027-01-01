# carry_prio.py MOD VER FUNC FILE [MANGLED] : global-allocation priorities of the call-saved pseudos of a draft
# (refs, live length, hard register, first set). All cc1 rtl dumps are left in tmp/carry/rtl/.
import sys,os,subprocess,re,glob,shutil
sys.path.insert(0,'tools'); 
import carry_lab as L, carry_vt as T
mod,v,fn,f=sys.argv[1],int(sys.argv[2]),sys.argv[3],sys.argv[4]; ps=['lreg','greg']
p,E,i=T.find(mod,v,fn); t,_=L.probe_text(E,v,{i:[('f',open(f).read())]})
d='tmp/carry/rtl'; shutil.rmtree(d,ignore_errors=True); os.makedirs(d); open(d+'/x.c','w').write(t)
a,c,s=L.ccof(p,str(v))
pp=subprocess.run(['cpp','-P','-undef','-nostdinc','-Iinclude','-Isrc','-I'+os.path.dirname(p),f'-DVERSION={v}',f'-DFW_VERSION={v}','-DFW_VARIANT=0','-D__GNUC__=3','-D_LANGUAGE_C','-D__psp__','-D__mips__',*a,d+'/x.c'],capture_output=True,text=True)
q=subprocess.run([os.path.abspath(L.B+c[0]),*c[1:],'-G0','-quiet','-da','-dumpbase','x','-fsched-verbose=5','-o','x.s'],input=pp.stdout,capture_output=True,text=True,cwd=d)
print(c,q.stderr[-300:])
for x in sorted(glob.glob(d+'/x.*.*')):
    n=x.split('.')[-1]
    if n in ps:
        z=open(x,errors='replace').read(); m=re.search(r'^;; Function '+re.escape(fn)+r'\b.*?(?=^;; Function |\Z)',z,re.S|re.M)
        open(f'{d}/{n}.txt','w').write(m[0] if m else ''); print(n,len(m[0]) if m else 0)
import math
B=os.path.abspath('tmp/carry/rtl')+'/'
def fn(p):
    z=open(glob.glob(B+'x*.'+p)[0],errors='replace').read()
    return next(m[0] for m in re.finditer(r'^;; Function .*?(?=^;; Function |\Z)',z,re.S|re.M) if sys.argv[3] in m[0][:160] or (len(sys.argv)>5 and sys.argv[5] in m[0][:160]))
l=fn('lreg');g=fn('greg'); open(B+'l','w').write(l); open(B+'g','w').write(g)
print(re.search(r'regs to allocate.*',g)[0])
d=dict(re.findall(r'(\d+) in (\d+)',g[g.index('Register dispositions'):][:6000]))
R=[]
for m in re.finditer(r'^Register (\d+) used (\d+) times across (\d+) insns(.*)',l,re.M):
    r,u,n=map(int,m.groups()[:3])
    if r>63 and d.get(m[1]) in map(str,list(range(16,24))+[30]):
        s=re.search(r'\n\(insn.*?\(set \(reg[^ ]* %d\)\n? *(.{0,90})'%r,l,re.S); R.append((-(int(math.log2(u))*u/n*10000),r,d[m[1]],u,n,(s[1] if s else '').replace('\n',' ')))
for x in sorted(R): print('%.0f r%d hard %s refs %d len %d  %s'%(-x[0],*x[1:]))
