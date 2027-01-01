#!/usr/bin/env python3
"""word_diff: which functions of a built module differ from the original, and where a shift starts.
usage: tools/word_diff.py MODULE VERSION       (after `make VERSION=.. MODULE=..`; for modules linked at 0)
"""
import sys,struct; from elftools.elf.elffile import ELFFile
m=sys.argv[1]; v=sys.argv[2]
el=ELFFile(open(f'tmp/build/{v}/{m}.elf','rb')); prx=open(f'tmp/baserom/{v}/{m}.prx','rb').read(); new=open(f'tmp/build/{v}/{m}.prx','rb').read()
F=sorted({(y['st_value'],y['st_size'],y.name) for y in el.get_section_by_name('.symtab').iter_symbols() if y['st_info']['type']=='STT_FUNC' and y['st_size'] and not y.name.endswith('NON_MATCHING')})
print(len(prx),len(new)); n=0
for a,z,s in F:
    A,B=prx[a+0x80:a+0x80+z],new[a+0x80:a+0x80+z]
    if A!=B:
        k=[i for i in range(0,z,4) if A[i:i+4]!=B[i:i+4]]; print(hex(a),s,z//4,'words; differ',len(k),[hex(i) for i in k[:6]]); n+=1
        if n>6: break
d=[i for i in range(min(len(prx),len(new))) if prx[i]!=new[i]]; print(len(d),[hex(i-0x80) for i in d[:5]])
import re
S={}
for f in('symbol_addrs','func_starts'):
    for l in open(f'config/{v}/{f}.{m}.txt'):
        q=re.match(r'(\S+) = (0x\w+);',l)
        if q: S[q[1]]=int(q[2],16)
last=None
for a,z,s in F:
    if s in S and S[s]!=a: print('shift starts before',s,hex(a),'want',hex(S[s]),'after',last); break
    last=(hex(a),s,z)
