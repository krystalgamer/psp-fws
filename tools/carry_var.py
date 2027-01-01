#!/usr/bin/env python3
"""carry_var: score edits of an existing donor (1.00 source) against one function of another version.
usage: tools/carry_var.py MODULE VERSION FUNC SPEC.py [-d]
SPEC.py defines FILE (the donor's source file) and VARS = {name: [(old, new), ...]}.  The source file is edited while the
scan runs and restored at the end: do not interrupt it.
"""
import sys,runpy; sys.path.insert(0,'tools')
import carry_lab as L, pathlib, io, contextlib
mod,v,fn=sys.argv[1],int(sys.argv[2]),sys.argv[3]; fn=fn if fn[0] in '_f' else 'func_000'+fn
S=runpy.run_path(sys.argv[4]); P=pathlib.Path(S['FILE']); o=P.read_text()
path=next(p for p in L.tus(v,mod) if any(e.kind=='asm' and v in e.vers and e.name==fn for e in L.E_(p,mod)))
L.csyms(mod,100)
try:
    for n,R in S['VARS'].items():
        t=o
        for a,b in R: assert a in t,(n,a); t=t.replace(a,b)
        P.write_text(t); L.ents.cache_clear()
        for f in (L.csyms,L.scan_file): getattr(f,'cache_clear',lambda:0)()
        b=io.StringIO()
        with contextlib.redirect_stdout(b): r=L.scan_file(mod,v,path,only={fn},verbose='-d' in sys.argv)
        x=min(r,key=lambda x:x[6]) if r else None
        print(n,x and (x[6],x[7],x[11][:2] if x[6]>=9000 else ''))
        if '-d' in sys.argv: print(b.getvalue()[:4000])
finally: P.write_text(o)
