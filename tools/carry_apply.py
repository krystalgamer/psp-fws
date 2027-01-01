"""carry_apply: land the 0-diff donors found by carry_lab.py scan; builds and bisects, the module stays byte-identical.
Functions that break the link are remembered in tmp/carry/apbad_MOD.txt (delete it to retry them).
usage: tools/carry_apply.py MOD VER[,VER] [--files=a,b] [--only=f,g]
"""
import bisect, sys, re, os, pickle, heapq, struct, subprocess, copy
sys.path.insert(0, 'tools')
import carry_lab as L, fwmodel as FM
from pathlib import Path
from collections import defaultdict

def reorder(E, seqs):
    """topological order of entries consistent with the per-version sequences; None on cycle"""
    pos = {id(e): i for i, e in enumerate(E)}; by = {id(e): e for e in E if e.vers}
    succ = {k: set() for k in by}; ind = {k: 0 for k in by}
    for q in seqs.values():
        for y, z in zip(q, q[1:]):
            if y is z: return None
            if id(z) not in succ[id(y)]: succ[id(y)].add(id(z)); ind[id(z)] += 1
    H = [(pos[k], k) for k in by if not ind[k]]; heapq.heapify(H); out = []
    while H:
        _, k = heapq.heappop(H); out.append(by[k])
        for j in succ[k]:
            ind[j] -= 1
            if not ind[j]: heapq.heappush(H, (pos[j], j))
    return out if len(out) == len(by) else None

def clone(E): return [FM.Entry(frozenset(e.vers), e.kind, e.name, e.text, dict(e.extra)) for e in E]

def place(E, v, didx, allv, stext, sname, oth, wide=True):
    """replace asm entries didx of v by the C text stext (with the needed declarations oth). returns new list"""
    E = clone(E); allseq = {x: [e for e in E if x in e.vers] for x in allv}
    first = E[didx[0]]; D = {id(E[i]) for i in didx}
    for C in [e for e in E if e.kind == 'cfunc' and e.text == stext and v not in e.vers] if wide else []:
        O = []; extra = []; mv = []
        k0 = next(i for i, e in enumerate(allseq[v]) if e is first); vt = {e.text for e in allseq[v][:k0]}
        for t in oth:
            if t in vt: continue
            l8 = [e for e in allseq[v][k0:] if e.text == t and e.kind == 'other']
            if l8: O.append(l8[0]); mv.append(id(l8[0])); continue
            m = [e for e in E if e.text == t and v not in e.vers and e.kind in ('other', 'cfunc')]
            if m: O.append(max(m, key=lambda e: len(e.vers & C.vers)))
            else: extra.append(FM.Entry(frozenset({v}), 'other', None, t))
        q = []; L2 = []
        for e in E:
            if e is first: L2 += extra
            L2.append(e)
        for e in allseq[v]:
            if id(e) in D:
                if e is first: q += O + extra + [C]
            elif id(e) not in mv: q.append(e)
        s2 = dict(allseq); s2[v] = q
        old = [(e, e.vers) for e in E]
        for e in E:
            if id(e) in D: e.vers -= {v}
            elif e is C or any(e is o for o in O): e.vers |= {v}
        r = reorder(L2, s2)
        if r: return r, 'wide'
        for e, w in old: e.vers = w
    if '__asm__' in stext: return None, 'pin'
    C = FM.Entry(frozenset({v}), 'cfunc', sname, stext)
    have = {e.text for e in allseq[v][:next(i for i, e in enumerate(allseq[v]) if e is first)]}
    cp = [FM.Entry(frozenset({v}), 'other', None, t) for t in oth if t not in have]
    out = []; late = {' '.join(t.split()) for t in oth if t not in have}; seen = 0; sn = {x for t in oth if t not in have for x in L.SDEF.findall(t)}
    for e in E:
        if e is first: out += cp + [C]; seen = 1
        elif seen and e.kind in ('other', 'cfunc') and v in e.vers and ' '.join(e.text.split()) in late: e.vers -= {v}
        elif seen and e.kind == 'other' and v in e.vers and L.SDEF.findall(e.text) and set(L.SDEF.findall(e.text)) <= sn: e.vers -= {v}
        if id(e) in D: e.vers -= {v}
        if e.vers: out.append(e)
    return out, 'copy'

# a body with a register pin is never copied, only shared
def ld_edit(mod, v, defs, new, protos=()):
    p = Path(f'config/{v}/vtables.{mod}.ld'); s = p.read_text() if p.exists() else ''
    for b in protos: s = re.sub(rf'(?m)^{b} = _Z\d+{b}\w*;\n', '', s)
    lines = [l for l in s.splitlines() if not (re.match(r'\s*(\S+)\s*=', l) and re.match(r'\s*(\S+)\s*=', l)[1] in defs)]
    have = {re.match(r'\s*(\S+)\s*=', l)[1] for l in lines if '=' in l}
    for a, b in new:
        if a not in have and a not in defs: lines.append(f'{a} = {b};'); have.add(a)
    if lines: p.write_text('\n'.join(lines) + '\n')

def make(mod, v):
    if v in RESPLIT:
        RESPLIT.discard(v); SPLITDONE[v] = 1; subprocess.run(['make', 'split', f'VERSION={v}', f'MODULE={mod}'], capture_output=True)
    r = subprocess.run(['make', '-j3', f'VERSION={v}', f'MODULE={mod}'], capture_output=True, text=True); o = r.stdout + r.stderr
    return ': OK' in o, o

def apply(mod, v, items, allv):
    """items: list of group dicts; edits files"""
    V = L.ver(mod, v); byf = defaultdict(list)
    for g in items: byf[g['path']].append(g)
    ld = []; defs = set(); st = defaultdict(int)
    import carry_hdr as HD
    H = {}
    for g in items:
        for b, y in g.get('hdr', {}).items(): H.setdefault(b, y)
    HD.write(mod, v, H)
    # the version's own definition of a function whose prototype changed takes the donor's text
    U0 = {b: g for g in items for b in g.get('hdr', {})}
    for p in L.tus(v, mod):
        E = None
        for b, g in U0.items():
            if b in g['dsyms'] or not re.search(rf'\b{b}\([^;{{]*\{{', Path(p).read_text()): continue
            E = E or clone(PARSE(p, mod)); own = [e for e in E if e.kind == 'cfunc' and e.name == b and v in e.vers]
            if not own or HD.nrm(re.sub(r'/\*.*?\*/', '', own[0].text, flags=re.S).split('{')[0].strip() + ';') == HD.nrm(H[b]): continue
            inv = {y: x for x, y in (g.get('sub0') or {}).items()}; a = inv.get(b, b); don = None
            for q in L.tus(g['u'], mod):
                if not re.search(rf'\b{a}\(', Path(q).read_text()): continue
                don = don or next((e.text for e in PARSE(q, mod) if e.kind == 'cfunc' and e.name == a and g['u'] in e.vers), None)
            if not don: continue
            nm = HD.names(mod, g['u'], v, don)
            if a != b: nm[a] = b
            if nm: don = re.sub(r'\b(' + '|'.join(nm) + r')\b', lambda m: nm[m[1]], don)
            o = own[0]; k = E.index(o); o.vers -= {v}; E.insert(k + 1, FM.Entry(frozenset({v}), 'cfunc', b, don)); st['swap'] += 1
        if E: Path(p).write_text(L.emit([e for e in E if e.vers], allv))
    for path, gs in byf.items():
        E = clone(L.glue(L.ents(path, mod, -1))) if 0 else clone(PARSE(path, mod))
        for g in gs:
            di = [i for i, e in enumerate(E) if e.kind == 'asm' and v in e.vers and e.name in g['names']]
            if not di: st['gone'] += 1; continue
            R, how = place(E, v, di, allv, g['text'], g['name'], g['oth'], not g['sub']); st[how] += 1
            if R is None: raise ValueError('pin copy')
            E = R
            defd = {}
            for t in g['oth']:
                for m in re.finditer(r'\b(D_[0-9A-F]{8}|s_\w+)\b\s*(?:\[([^\]]*)\])?[^;(]*?=\s*([{"\d-])', t):
                    ad = next((x[1] for x in g['new'] if x[0] == m[1]), V.sym.get(m[1], -1))
                    if ad < 0: continue
                    try: z = int(m[2], 0) if m[2] else 0
                    except ValueError: z = 0
                    if m[3] != '"': z *= 4
                    defd[ad] = z; g['lits'].append(ad); g['len'][ad] = z or None
            # rodata: what the C emits now, what the asm function's own file held
            C = next(e for e in E if e.kind == 'cfunc' and e.text == g['text'] and v in e.vers); pre = []; post = []
            keys = sorted(V.at); emitted = {a for a in g['lits'] if a >= 0}
            for ad, z in defd.items(): emitted |= {a for a in keys if ad <= a < ad + z}
            def size(a):
                for n_ in V.at.get(a, []):
                    f_ = Path(f'tmp/asm/{v}/{mod}/nonmatchings/{path.split("/")[-1][:-2]}/{n_}.s')
                    if f_.exists():
                        q_ = [(int(m[1], 16), m[2]) for m in re.finditer(r'    /\* [0-9A-F]+ ([0-9A-F]{8})[^*]*\*/ (\.\w+)', f_.read_text())]
                        if q_:
                            e_ = q_[-1][0]; e_ += ((V.mem(e_, 0x200).index(b'\0') + 4) & ~3) if q_[-1][1] == '.asciz' else 4
                            return e_ - a
                k = bisect.bisect_right(keys, a); return (keys[k] if k < len(keys) else a + 4) - a
            for ad in sorted(emitted):
                nm = set(V.at.get(ad, []))
                for e in list(E):
                    if e.kind == 'rodata' and v in e.vers and e.name in nm: e.vers -= {v}
                    elif e.kind == 'other' and v in e.vers and 'INCLUDE_RODATA' in e.text and any(re.search(rf'INCLUDE_RODATA.*\b{n}\b', e.text) for n in nm):
                        rest = ''.join(l + '\n' for l in e.text.splitlines() if not any(re.search(rf'INCLUDE_RODATA.*\b{n}\b', l) for n in nm))
                        w = e.vers - {v}; k = E.index(e)
                        if rest.strip(): E.insert(k + 1, FM.Entry(frozenset({v}), 'other', None, rest))
                        e.vers = w
                    else: continue
                    ln = g['len'].get(ad, 4) or (4 if ad in g['len'] and ad not in defd else None); z = size(ad)
                    if ln and z >= ((ln + 3) & ~3) + 4:
                        r = V.mem(ad + ((ln + 3) & ~3), z - ((ln + 3) & ~3))
                        words = struct.unpack(f'<{len(r) // 4}I', r)
                        if not any(r) or len(words) <= 4: post.append(FM.Entry(frozenset({v}), 'other', None, f'extern "C" const u32 D_{ad:08X}_pad[{len(words)}] = {{ {", ".join(hex(w).upper().replace("0X", "0x") if w else "0" for w in words)} }};\n'))
                    break
                for n in nm: ld.append((n, hex(ad)))
            unit = path.split('/')[-1][:-2]
            for d in g['names']:
                f = Path(f'tmp/asm/{v}/{mod}/nonmatchings/{unit}/{d}.s')
                for m in re.finditer(r'^[dj]label (\w+)\n    /\* [0-9A-F]+ ([0-9A-F]{8})', f.read_text() if f.exists() else '', re.M):
                    a = int(m[2], 16)
                    if a in emitted or m[1].startswith('jtbl') or any(re.search(rf'\b{m[1]}\b[^;(]*=', e.text) for e in E if v in e.vers and e.kind == 'other'): continue
                    if re.search(rf'^\s*{re.escape(m[1])}\n?.*?\.float', '') : continue
                    if 'D_' in m[1]: pre.append(FM.Entry(frozenset({v}), 'rodata', m[1], f'INCLUDE_RODATA("nonmatchings/{unit}", {m[1]});\n')); RESPLIT.add(v)
            # what is left of the function's own rodata: padding words and strings of removed code
            for d in g['names']:
                f = Path(f'tmp/asm/{v}/{mod}/nonmatchings/{unit}/{d}.s')
                if not f.exists() or '.pushsection .rodata' not in f.read_text(): continue
                t = f.read_text(); t = t[t.index('.pushsection .rodata'):t.index('.popsection')]
                own = sorted(int(m[1], 16) for m in re.finditer(r'^[dj]label \w+\n(?:.*\n)*?    /\* [0-9A-F]+ ([0-9A-F]{8})', t, re.M))
                if not own or 'jlabel' in t and not any((g['len'].get(a) or 0) > 8 for a in emitted if own[0] <= a <= own[-1]): continue
                last = own[-1]; q_ = [(int(m[1], 16), m[2]) for m in re.finditer(r'    /\* [0-9A-F]+ ([0-9A-F]{8})[^*]*\*/ (\.\w+)', t)]; end = q_[-1][0]
                if q_[-1][1] == '.asciz': end += (V.mem(end, 0x200).index(b'\0') + 4) & ~3
                else: end += 4
                cov = max([a + (((g['len'].get(a) or 4) + 3) & ~3) for a in emitted if own[0] <= a < end] or [0])
                if not cov or cov >= end or end - cov > 0x100 or any(a >= cov for a in own): continue
                r = V.mem(cov, end - cov)
                if any(re.search(rf'D_{cov:08X}|_pad\[', e.text) for e in post): continue
                if not any(r): post.append(FM.Entry(frozenset({v}), 'other', None, f'extern "C" const u32 D_{cov:08X}_pad[{len(r) // 4}] = {{ {", ".join(["0"] * (len(r) // 4))} }};\n'))
                elif all(c == 0 or 32 <= c < 127 or c in (9, 10) for c in r):
                    o = 0; tx = ''
                    while o < len(r):
                        q = r.index(b'\0', o) if b'\0' in r[o:] else len(r); n_ = q
                        while n_ < len(r) and r[n_] == 0: n_ += 1
                        n_ = len(r) if n_ >= len(r) else n_ & ~3 if n_ & 3 == 0 else (n_ + 3) & ~3
                        st_ = r[o:q].decode().replace('\\', '\\\\').replace('"', '\\"').replace('\n', '\\n').replace('\t', '\\t')
                        tx += f'extern const char D_{cov + o:08X}_unused[{n_ - o}] = "{st_}";\n'; o = n_
                    post.append(FM.Entry(frozenset({v}), 'other', None, '/* strings of code which was compiled out */\n' + tx))
            if g['dsyms'][0] in PADFIX:
                ad, ws = PADFIX[g['dsyms'][0]]; post.append(FM.Entry(frozenset({v}), 'other', None, f'extern "C" const u32 D_{ad:08X}_pad[{len(ws)}] = {{ {", ".join(f"0x{w:X}" if w else "0" for w in ws)} }};\n'))
            k = E.index(C); E[k:k + 1] = pre + [C] + post
            own = {a for a in emitted if a not in g['pool']}
            if own: later_rodata(E, V, v, C, post, max(own))
            E = [e for e in E if e.vers]
            defs |= set(g['csyms']); 
            for d, c in zip(g['dsyms'], g['csyms']):
                if d != c: ld.append((d, c))
            for n, t, nm in g['new']: ld.append((n, nm if nm and nm in V.names else f'0x{t:08X}'))
        Path(path).write_text(L.emit(E, allv))
    ld_edit(mod, v, defs, ld, H)
    return dict(st)

def later_rodata(E, V, v, C, post, top):
    """INCLUDE_RODATA lines of v in front of C which are addressed behind C's own rodata go behind it"""
    mv = []
    for e in E[:E.index(C)]:
        if v not in e.vers or e.kind not in ('rodata', 'other') or 'INCLUDE_RODATA' not in e.text: continue
        ls = e.text.splitlines(True); hit = [l for l in ls if (m := re.search(r'INCLUDE_RODATA.*?\b(\w+)\);', l)) and V.sym.get(m[1], 0) > top]
        if not hit: continue
        mv += [(V.sym[re.search(r'\b(\w+)\);', l)[1]], l) for l in hit]
        rest = ''.join(l for l in ls if l not in hit); k = E.index(e)
        if rest.strip(): E.insert(k + 1, FM.Entry(frozenset({v}), e.kind, e.name, rest))
        e.vers = e.vers - {v}
    k = E.index(C) + 1 + len(post)
    E[k:k] = [FM.Entry(frozenset({v}), 'rodata', re.search(r'\b(\w+)\);', l)[1], l) for _, l in sorted(mv)]

PADFIX = {}
def lost_words(mod, v):
    """(address, words) of up to 8 data words the build lost: where the first symbol behind the text moved down"""
    from elftools.elf.elffile import ELFFile
    V = L.ver(mod, v); p = Path(f'tmp/build/{v}/{mod}.elf')
    if not p.exists(): return None
    new = {y.name: y['st_value'] for y in ELFFile(open(p, 'rb')).get_section_by_name('.symtab').iter_symbols() if isinstance(y['st_shndx'], int)}
    end = max(a + f[1] for a, f in V.func.items())
    for n, a in sorted(V.sym.items(), key=lambda q: q[1]):
        if a < end or n not in new or n.endswith('NON_MATCHING') or new[n] == a: continue
        z = a - new[n]
        if not 0 < z <= 32 or z & 3: return None
        return new[n], struct.unpack(f'<{z // 4}I', V.mem(new[n], z))

def PARSE(path, mod):
    L.ents.cache_clear(); return L.ents(path, mod, os.path.getmtime(path))

def groups(mod, v, only=None, files=None, maxd=0):
    q = pickle.load(open(L.SC / f'scan_{mod}_{v}.pkl', 'rb')); V = L.ver(mod, v); G = {}
    for x in q:
        _, _, path, name, addr, sz, d, u, n, sp, si, iss = x[:12]
        if d != 0 or (only and name not in only) or (files and not any(f in path for f in files)): continue
        if any(i[0] == 'LIT' or i[0] == 'BAD' and (not i[3] or not re.match(r'(func|D)_', i[1]) or i[3].startswith('_Z')) for i in iss): continue
        SE = L.E_(sp, mod); g = G.setdefault((path, sp, si), dict(path=path, sp=sp, si=si, u=u, text=SE[si].text, name=SE[si].name, oth=list(x[12]), sub={}, names=set(), dsyms=[], csyms=[], lits=[], pool=set(), new=[], len={}))
        cs = x[13]
        if V.sym.get(cs) not in (None, addr) and re.match(r'(func|D)_[0-9A-F]{8}(_v\d+)?$', cs) and (cs in V.cn or cs in V.asm) and V.func.get(V.sym[cs], (0,))[0] == cs: g['sub'][cs] = name; x = list(x); x[13] = name
        for i in iss:
            if i[0] == 'BAD' and re.match(r'(func|D)_', i[1]) and i[3] and not i[3].startswith('_Z'): g['sub'][i[1]] = i[3]
        if len(x) > 15: g['sub0'] = x[15]; g['hdr'] = x[16]
        g['names'].add(name); g['dsyms'].append(name); g['csyms'].append(x[13])
        for i in iss:
            if i[0] == 'lit' and 'cst' in i[1]: g['pool'].add(i[3])
            if i[0] == 'lit': g['lits'].append(i[3]); g['len'][i[3]] = i[4]
            if i[0] == 'NEW': g['new'].append(i[1:4])
    # all clones the entry emits must be placed
    out = []
    for g in G.values():
        if g['sub']:
            t = re.sub(r'\b(' + '|'.join(g['sub']) + r')\b', lambda m: g['sub'][m[1]], g['text'])
            nn = g['sub'].get(g['name'])
            if nn:
                hd = t.split('{')[0]
                if 'extern "C"' not in hd and '::' not in hd and L.CXX[0]:
                    k = re.search(r'^(?=[A-Za-z_])(?!//)', t, re.M).start(); t = t[:k] + 'extern "C" ' + t[k:]
                g['name'] = nn
            g['text'] = t; g['oth'] = [re.sub(r'\b(' + '|'.join(g['sub']) + r')\b', lambda m: g['sub'][m[1]], o) for o in g['oth']]
        if g.get('sub0'):
            f = lambda t: re.sub(r'\b(' + '|'.join(g['sub0']) + r')\b', lambda m: g['sub0'][m[1]], t)
            g['text'] = f(g['text']); g['name'] = g['sub0'].get(g['name'], g['name']); g['csyms'] = [g['sub0'].get(c, c) for c in g['csyms']]; g['sub'] = g['sub'] or g['sub0']
        g['oth'] = [t.rstrip('\n') + '\n' for t in g['oth']]
        ok = True
        cs = L.csyms(mod, g['u']); n0 = next((n for n in cs if cs[n][0] == g['sp'] and cs[n][1] == g['si']), None)
        need = cs[n0][2] if n0 else []
        if len(need) > len(g['csyms']): print('PARTIAL clones', g['dsyms'], need); continue
        out.append(g)
    return out

BADS = []; RESPLIT = set(); SPLITDONE = {}
def main():
    mod = sys.argv[1]; vs = [int(x) for x in sys.argv[2].split(',')]; only = files = None
    for a in sys.argv[3:]:
        if a.startswith('--only='): only = set(a[7:].split(','))
        if a.startswith('--files='): files = a[8:].split(',')
    allv = L.allvers(mod); badf = L.SC / f'apbad_{mod}.txt'; bad = set(badf.read_text().split()) if badf.exists() and not only else set()
    for v in vs:
        if not make(mod, v)[0]: sys.exit(f'BASELINE BROKEN {v}')
        L.ver.cache_clear(); L.csyms.cache_clear(); L.relocs.cache_clear()
        fl = [t for t in L.tus(v, mod)]
        r = subprocess.run([sys.executable, 'tools/carry_lab.py', 'scan', mod, str(v)], capture_output=True, text=True); print(r.stdout.splitlines()[-1] if r.stdout else r.stderr[-500:], flush=True)
        # u may be a version whose texts moved by the previous step: groups are matched by text
        skf = Path(f'tmp/carry/skip_{mod}.txt'); skip = set(skf.read_text().split()) if skf.exists() and not only else set()  # functions which never link, whatever the version
        gs = [g for g in groups(mod, v, only, files) if f'{v}:{g["dsyms"][0]}' not in bad and '__asm__' not in g['text'] and g['dsyms'][0] not in skip]
        print(v, len(gs), 'groups'); kept = 0
        snap = lambda: {p: p.read_bytes() for p in [*Path(f'src/{mod}').glob('*'), Path(f'config/{v}/vtables.{mod}.ld')] if p.exists()}
        def go(b):
            nonlocal kept
            if not b: return
            s = snap(); 
            try: st = apply(mod, v, b, allv); ok, o = make(mod, v)
            except Exception as ex:
                import traceback; st = {}; ok = False; o = traceback.format_exc()
            if not ok and len(b) == 1 and 'MISMATCH' in o and (z := lost_words(mod, v)):
                for p, t in s.items():
                    if p.read_bytes() != t: p.write_bytes(t)
                PADFIX[b[0]['dsyms'][0]] = z; apply(mod, v, b, allv); ok, o = make(mod, v)
            if ok: SPLITDONE.pop(v, 0); kept += len(b); return
            for p, t in s.items():
                if p.read_bytes() != t: p.write_bytes(t)
            if SPLITDONE.pop(v, 0): RESPLIT.add(v)
            if len(b) == 1:
                o = '\n'.join(l for l in o.splitlines() if 'warning' not in l); m = re.findall(r'^(?!tmp.toolchains).*(?:error|undefined|MISMATCH|multiple|rror:|overlap).*', o, re.M); BADS.append((b[0]['dsyms'][0], b[0]['path'].split('plugin_')[-1], 'MISMATCH' if 'MISMATCH' in (m or [''])[0] else (m or [o[-200:]])[0].split('rror: ')[-1][-110:]))
                with open(badf, 'a') as f: f.write(f'{v}:{b[0]["dsyms"][0]}\n')
                return
            # the groups the compiler or the linker complains about are tried on their own, the others stay together
            er = ' '.join(re.findall(r'^(?!cpp|tmp.toolchains).*(?:rror:|undefined ref|multiple def).*', o, re.M))
            if 'pin copy' in o: sus = [g for g in b if '__asm__' in g['text'] and g['sub']]
            else: sus = [g for g in b if any(re.search(rf'\b{re.escape(x)}\b', er) for x in [*g['dsyms'], *g['csyms'], *g.get('hdr', {})])] if er else []
            if sus and len(sus) < len(b): go([g for g in b if g not in sus]); go(sus); return
            m = len(b) // 2; go(b[:m]); go(b[m:])
        # per file first
        go(sorted(gs, key=lambda g: g['path'])); print('  mismatch:', [b[:2] for b in BADS if b[2] == 'MISMATCH']); [print('  ', *b) for b in BADS if b[2] != 'MISMATCH']; BADS.clear(); ok, o = make(mod, v); print(v, 'kept', kept, 'final', ok, flush=True)
if __name__ == '__main__': main()
