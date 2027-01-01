#!/usr/bin/env python3
"""carry_names: names of a function across the versions.
usage: tools/carry_names.py MODULE VERSION ADDRESS...      (hex address, without 0x)
"""
import sys; sys.path.insert(0,'tools'); import carry_lab as L
mod,v=sys.argv[1],int(sys.argv[2]); V=L.ver(mod,v)
for x in sys.argv[3:]:
    a=int(x,16); print(x,V.at.get(a),V.name(a))
    for u in (100,103,150,152):
        if u==v: continue
        am=L.align(mod,u,v)
        if a in am: U=L.ver(mod,u); print('   ',u,hex(am[a][0]),U.at[am[a][0]],round(am[a][1],2),[y for y in U.at[am[a][0]] if y in U.cn])
