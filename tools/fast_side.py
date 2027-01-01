#!/usr/bin/env python3
"""Show a draft of one function next to the target code.

usage: tools/fast_side.py MODULE VERSION FUNC               target listing only
       tools/fast_side.py MODULE VERSION FUNC FILE [NAME]   target | draft

FILE is a fast_score.py variant file; NAME picks one of its "//== NAME"
sections (default: the first).  Left column: offset, then "*" for a line that
differs, "r" when only registers differ.  Same conditions as fast_score.py.
"""
import sys,os; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import carry_lab as L, fast_score as F, rabbitizer, difflib, re
def dis(ws,an,V,mine):
    R=[]
    for k,w in enumerate(ws):
        s=' '.join(rabbitizer.Instruction(w,vram=k*4,category=rabbitizer.InstrCategory.R4000ALLEGREX).disassemble().replace('$','').split())
        s=re.sub(r', \. \+ 4 \+ \((-?)0x([0-9A-F]+) << 2\)',lambda m:' ->%x'%(4*(k+1)+4*int(m[1]+m[2],16)),s)
        if k in an and an[k][0]!='H':
            n=an[k][1]; n=n if mine else (V.at.get(n) or [V.name(n) or hex(n)])
            n=n if isinstance(n,str) else n[0]; s=re.sub(r'func_\w+$','',s)+' <'+n[:34]+('+%x'%an[k][2] if mine and len(an[k])>2 and an[k][2] else '')+'>'
        R.append(s)
    return R
def show(A,body,full=False):
    O,e=A.obj(body)
    if O is None: print(e); return
    c=[A.fn] if A.fn in O.f else [n for n in O.f if n not in A.V.cn or A.V.sym.get(n) not in A.V.func] or list(O.f)
    r=min((L.cmp_func(A.V,A.a,O,n)[0],n) for n in c); print('score',r)
    mw,ma=L.build_words(O,r[1]); T=L.norm(A.TW,A.TA); M=L.norm(mw,ma)
    a=dis(T,A.TA,A.V,0); b=dis(M,ma,A.V,1); K=lambda w,s:F.mk(w)
    nb=lambda x:re.sub(r' ->.*| <.*','',x)
    ka=[re.sub(r'\b(v0|v1|a\d|t\d|s\d|fp)\b','R',nb(x)) for x in a]; kb=[re.sub(r'\b(v0|v1|a\d|t\d|s\d|fp)\b','R',nb(x)) for x in b]
    sm=difflib.SequenceMatcher(None,ka,kb,autojunk=False)
    for t,a1,a2,b1,b2 in sm.get_opcodes():
        for j in range(max(a2-a1,b2-b1)):
            x=a[a1+j] if a1+j<a2 else ''; y=b[b1+j] if b1+j<b2 else ''
            m=' ' if nb(x)==nb(y) else ('r' if t=='equal' else '*')
            print('%3x %s %-44s %s'%((a1+j)*4,m,x[:60],y if m!=' ' or 'D_' in y or '->' in y else ''))
if __name__=='__main__':
    mod,v,fn=sys.argv[1],int(sys.argv[2]),sys.argv[3]
    if len(sys.argv)==4:
        A=F.Fast(mod,v,fn)
        for k,l in enumerate(dis(L.norm(A.TW,A.TA),A.TA,A.V,0)): print('%3x '%(k*4),l)
        sys.exit()
    f=sys.argv[4]
    q=re.split(r'^//== *(.*)\n',open(f).read(),flags=re.M)
    if len(q)>1:
        k=sys.argv[5] if len(sys.argv)>5 else q[1]; i=q.index(k,1); txt=q[0]+q[i+1]
    else: txt=q[0]
    show(F.Fast(mod,v,fn),txt)
