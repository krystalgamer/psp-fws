#!/usr/bin/env python3
"""Print the C of functions as one firmware version sees it.

usage: tools/live_body.py MODULE VERSION NAME...

NAME is a regex matched against the line that holds the function's header
(e.g. func_00036790 or Method_36790); the FW_VERSION conditions are resolved.
"""
import sys,re,glob
def live(t,v):
    out=[];st=[]
    for l in t.split('\n'):
        m=re.match(r'\s*#\s*(if|ifdef|ifndef|elif|else|endif)\b(.*)',l)
        if not m:
            if all(s[0] for s in st): out.append(l)
            continue
        k,c=m.groups()
        def ev(c):
            c=re.sub(r'/\*.*?\*/|//.*','',c).replace('FW_VERSION',str(v)).replace('&&',' and ').replace('||',' or '); c=re.sub(r'!(?!=)',' not ',c); c=re.sub(r'defined\s*\(?\s*\w+\s*\)?','False',c)
            try: return bool(eval(c))
            except Exception: return True
        if k=='if': r=ev(c); st.append([r,r])
        elif k=='ifdef': st.append([False,False])
        elif k=='ifndef': st.append([True,True])
        elif k=='elif': r=(not st[-1][1]) and ev(c); st[-1]=[r,st[-1][1] or r]
        elif k=='else': st[-1]=[not st[-1][1],True]
        else: st.pop()
    return out
def main():
    mod,v=sys.argv[1],int(sys.argv[2])
    for n in sys.argv[3:]:
        for p in sorted(glob.glob(f'src/{mod}/*.c')):
            L=live(open(p).read(),v)
            for i,l in enumerate(L):
                if re.search(rf'\b{n}\(',l) and l[:1] not in ' \t/#*}' and not l.rstrip().endswith(';'):
                    print(f'//## {mod} {v} {p.split("/")[-1]}'); j=i
                    while j<len(L) and L[j].rstrip()!='}': j+=1
                    print('\n'.join(L[i:j+1]))
if __name__=='__main__': main()
