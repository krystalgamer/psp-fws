#!/usr/bin/env python3
"""strip_dead_fw: drop nested `#if FW_VERSION` branches that are decided by the enclosing FW_VERSION block.
A function copied into a version-only block keeps the #if lines of its donor; those that are always true / never true
for the versions which reach them are removed (the kept text is unchanged, so every object stays identical).
usage: tools/strip_dead_fw.py MOD [-n] [FILE...]     (-n: only count)
"""
import sys, re, os
from pathlib import Path
os.chdir(Path(__file__).resolve().parents[1]); sys.path.insert(0, 'tools')
from srcdir import sharing_versions

def strip(text, allv):
    """text with the decided FW_VERSION conditionals removed"""
    L = text.split('\n'); out = []; st = []; n = 0      # st: (kind, active-before, remaining, first output index)
    act = set(allv)
    def val(c):
        c = re.sub(r'/\*.*?\*/|//.*', '', c).strip()
        if not re.fullmatch(r'[\sFW_VERSION0-9<>=!&|()]+', c): return None
        e = c.replace('&&', ' and ').replace('||', ' or ').replace('!=', '≠').replace('!', ' not ').replace('≠', '!=')
        try: return {v for v in allv if eval(e, {'FW_VERSION': v})}
        except Exception: return None
    for l in L:
        m = re.match(r'\s*#\s*(ifdef|ifndef|if|elif|else|endif)\b(.*)', l)
        if not m or (l.rstrip().endswith('\\')):
            if act or not st: out.append(l)
            elif any(x['dead_ok'] for x in st): n += 1
            else: out.append(l)
            continue
        k, c = m[1], m[2]
        if k in ('if', 'ifdef', 'ifndef') and any(x['dead_ok'] for x in st):    # inside a removed branch
            st.append(dict(drop=True, before=act, dead_ok=False)); n += 1; continue
        if k not in ('if', 'ifdef', 'ifndef') and st[-1].get('drop'):
            n += 1
            if k == 'endif': st.pop()
            continue
        if k in ('if', 'ifdef', 'ifndef'):
            s = val(c) if k == 'if' else None
            if s is None: st.append(dict(opaque=True, before=act, dead_ok=False)); out.append(l); continue
            x = dict(opaque=False, before=act, rest=act - s, dead_ok=False, shown=0); cur = act & s
            # decided: every version which gets here takes (or skips) this branch
            x['strip'] = bool(act) and bool(st) and len(act) < len(allv)
            st.append(x); act = cur
            if x['strip'] and (not cur or cur == x['before']):
                n += 1; x['dead_ok'] = not cur; x['all'] = cur == x['before']; x['open'] = False
            else: x['open'] = True; out.append(l); x['strip'] = False
        elif k in ('elif', 'else'):
            x = st[-1]
            if x['opaque']: out.append(l); act = x['before']; continue
            s = val(c) if k == 'elif' else set(allv)
            if s is None: raise ValueError('mixed condition: ' + l)
            cur = x['rest'] & s; x['rest'] = x['rest'] - s; act = cur
            if not x['strip']: out.append(l); continue
            n += 1
            if x.get('all'): x['dead_ok'] = True; act = set(); continue
            if not cur: x['dead_ok'] = True; continue
            x['dead_ok'] = False
            if not x['rest'] and not x['open']: x['all'] = True; continue     # all of them: no #if needed
            out.append(l if x['open'] else re.sub(r'#\s*elif', '#if', l)); x['open'] = True
        else:
            x = st.pop(); act = x['before']
            if x['opaque'] or x['open']: out.append(l)
            else: n += 1
    return '\n'.join(out), n

def main():
    a = [x for x in sys.argv[1:] if x != '-n']; mod = a[0]
    allv = sorted({int(re.match(r'\d+', str(x))[0]) for x in sharing_versions('100', mod)} | {100})
    for p in sorted(Path('src', mod).glob('*.c')):
        if a[1:] and p.name not in a[1:]: continue
        t = p.read_text(); r, n = strip(t, allv)
        if n:
            print(p, n, 'lines')
            if '-n' not in sys.argv: p.write_text(r)
if __name__ == '__main__': main()
