"""carry_lab: probe the C bodies other versions have for a function in place of its INCLUDE_ASM, whole TUs at a time.
Every version involved must be built (tmp/build/VER/MOD.elf, matching). Scratch files go to tmp/carry/.
usage: tools/carry_lab.py scan MOD VER[,VER] [FILE...]  -> tmp/carry/scan_MOD_VER.pkl + summary (zero / near / compile error)
       tools/carry_lab.py show MOD VER FUNC...          -> diff of the best donors against the target
"""
import sys, re, os, struct, subprocess, difflib, functools, pickle, bisect, hashlib
from pathlib import Path
from collections import Counter, defaultdict
R = Path(__file__).resolve().parents[1]; os.chdir(R)
sys.path.insert(0, 'tools')
import fwmodel as FM
from elftools.elf.elffile import ELFFile
import rabbitizer, multiprocessing
try: multiprocessing.set_start_method("fork")
except RuntimeError: pass
VS = [100, 102, 103, 150, 152]
SC = R / 'tmp/carry'; SC.mkdir(parents=True, exist_ok=True)
B = 'tmp/toolchains/bin/'

def allvers(mod):
    from srcdir import sharing_versions
    return sorted({int(re.match(r'\d+', str(x))[0]) for x in sharing_versions('100', mod)} | {100})

def tus(v, mod):
    p = R / f'tmp/build/{v}/{mod}.ld'
    return list(dict.fromkeys(re.findall(r'src/[^ ()]+\.c', p.read_text()))) if p.exists() else []

class Ver:
    """linked module: names, functions, words"""
    def __init__(s, mod, v):
        s.mod, s.v = mod, v
        el = ELFFile(open(f'tmp/build/{v}/{mod}.elf', 'rb'))
        s.secs = [(x['sh_addr'], x['sh_size'], x.data() if x['sh_type'] != 'SHT_NOBITS' else b'') for x in el.iter_sections() if x['sh_flags'] & 2 and x['sh_size']]
        s.prx = open(f'tmp/baserom/{v}/{mod}.prx', 'rb').read()
        ex = {i for i, x in enumerate(el.iter_sections()) if x['sh_flags'] & 4}
        s.asm = {}
        for p in Path(f'tmp/asm/{v}/{mod}/nonmatchings').glob('*/*.s'): s.asm.setdefault(p.stem, p.parent.name)
        s.sym = {}; s.func = {}; s.at = defaultdict(list)
        for y in el.get_section_by_name('.symtab').iter_symbols():
            n = y.name
            if not n or n.endswith('.NON_MATCHING') or y['st_info']['type'] in ('STT_SECTION', 'STT_FILE'): continue
            if y['st_shndx'] == 'SHN_UNDEF': 
                s.sym.setdefault(n, 0); continue
            s.sym[n] = y['st_value']; s.at[y['st_value']].append(n)
            if y['st_info']['type'] == 'STT_FUNC' and y['st_size'] and y['st_shndx'] in ex:
                q = s.func.get(y['st_value']); k = (n in s.asm, not n.startswith('func_'), y['st_size'])
                if not q or k > q[2]: s.func[y['st_value']] = (n, y['st_size'], k)
        import progress as PR
        s.cn = PR.compiled_functions(Path(f'tmp/build/{v}'), mod)
        s.names = {n: a for a, (n, z, k) in s.func.items()}
        s.order = sorted(s.func)
        s.remaining = [s.func[a][0] for a in s.order if s.func[a][0] in s.asm and not any(x in s.cn for x in s.at[a])]
    def mem(s, a, n):
        for b, z, d in s.secs:
            if b <= a < b + z and d: return s.prx[a + 0x80:a + 0x80 + min(n, b + z - a)]
        return b''
    def words(s, a, size=None):
        size = size or s.func[a][1]; d = s.mem(a, size)
        return struct.unpack(f'<{len(d)//4}I', d)
    def name(s, a):
        q = s.at.get(a)
        if q: return sorted(q, key=lambda n: (n.startswith(('D_', 'func_')), n))[0]
        return None

@functools.lru_cache(None)
def ver(mod, v): return Ver(mod, v)

def op(w):
    o = w >> 26
    if o == 0: return (0, w & 63)
    if o == 1: return (1, (w >> 16) & 31)
    if o in (17, 18, 28, 31): return (o, w & 63, (w >> 21) & 31)
    return (o,)

@functools.lru_cache(None)
def ops(mod, v, a): return tuple(hash(op(w)) for w in ver(mod, v).words(a))

def sim(a, b):
    if not a or not b: return 0
    if a == b: return 1.0
    m = difflib.SequenceMatcher(None, a, b, autojunk=False)
    if m.real_quick_ratio() < .5 or m.quick_ratio() < .5: return 0
    return m.ratio()

def align(mod, u, v):
    """map func addr in v -> (addr in u, ratio) monotonic DP in band"""
    f = SC / f'align_{mod}_{u}_{v}.pkl'
    if f.exists(): return pickle.load(open(f, 'rb'))
    U, V = ver(mod, u), ver(mod, v); A, Bv = U.order, V.order; n, m = len(A), len(Bv)
    oa = [ops(mod, u, a) for a in A]; ob = [ops(mod, v, a) for a in Bv]
    W = 170; S = {}
    D = [[0.0] * (m + 1) for _ in range(n + 1)]
    cache = {}
    for i in range(n):
        c = int(i * m / n)
        for j in range(m):
            best = max(D[i][j + 1], D[i + 1][j])
            if abs(j - c) <= W:
                la, lb = len(oa[i]), len(ob[j])
                if min(la, lb) * 2.2 >= max(la, lb):
                    k = (oa[i], ob[j])
                    if k not in cache: cache[k] = sim(*k)
                    q = cache[k]
                    if q >= .55:
                        # names equal bonus
                        w = q * q * (min(la, 40) ** .5)
                        if U.func[A[i]][0] == V.func[Bv[j]][0] or set(U.at[A[i]]) & set(V.at[Bv[j]]): w *= 1.6
                        S[i, j] = (w, q)
                        if D[i][j] + w > best: best = D[i][j] + w
            D[i + 1][j + 1] = best
    i, j = n, m; out = {}
    while i and j:
        s = S.get((i - 1, j - 1))
        if s and abs(D[i][j] - D[i - 1][j - 1] - s[0]) < 1e-9 and D[i][j] > max(D[i-1][j], D[i][j-1]) - 1e-12 and D[i][j] != D[i - 1][j] and D[i][j] != D[i][j-1]:
            out[Bv[j - 1]] = (A[i - 1], s[1]); i -= 1; j -= 1
        elif D[i - 1][j] >= D[i][j - 1]: i -= 1
        else: j -= 1
    pickle.dump(out, open(f, 'wb')); return out

import carry_cpp_tu as CT
CMT = re.compile(r'(?:^|\n)((?:/\*(?:(?!\*/).)*\*/\n)+)$', re.S)
def glue(E):
    out = []
    for e in E:
        if out and e.kind == 'cfunc' and out[-1].kind == 'other' and out[-1].vers == e.vers:
            q = CMT.search(out[-1].text)
            if q and '/* linkonce' not in q[1] and not re.match(r'/\* (cflags|compiler|lang|cst)', q[1]):
                e.text = q[1] + e.text; t = out[-1].text[:q.start(1)]
                if t.strip(): out[-1].text = t.rstrip('\n') + '\n'
                else: out.pop()
        out.append(e)
    return out

@functools.lru_cache(None)
def ents(path, mod, mt=None):
    E = glue(FM.parse((R / path).read_text(), allvers(mod)))
    out = []
    for e in E:
        if e.kind == 'other' and not e.text.lstrip().startswith('#if'):
            out += CT.split_other_vthdr_and_oneline([e])
        else: out.append(e)
    return split_other(glue(out))
def chunks(t):
    """split file-scope text into its top-level declarations (concatenation == t)"""
    out = []; cur = []; d = 0; pp = 0; ext = 0
    for l in t.splitlines(True):
        c = re.sub(r'/\*.*?\*/|//[^\n]*|"(?:[^"\\\n]|\\.)*"', '', l); st = c.strip()
        if re.match(r'#\s*if', st): pp += 1
        cur.append(l)
        if re.match(r'#\s*endif', st): pp -= 1
        if not st.startswith('#'): d += c.count('{') - c.count('}')
        if d == 0 and pp == 0 and (st.endswith((';', '}')) or re.match(r'#\s*(endif|include|define|pragma)', st)) and not l.rstrip().endswith('\\'): out.append(''.join(cur)); cur = []
    if cur:
        if out and not ''.join(cur).strip(): out[-1] += ''.join(cur)
        else: out.append(''.join(cur))
    return out
def split_other(E):
    out = []
    for e in E:
        if e.kind == 'other' and not e.extra.get('no_widen') and '/* cflags' not in e.text:
            c = chunks(e.text)
            if len(c) > 1:
                g = (id(e), e.text[:20])
                out += [FM.Entry(e.vers, 'other', None, x, dict(e.extra, grp=g, seq=k)) for k, x in enumerate(c)]; continue
        out.append(e)
    return out
def join_other(E):
    out = []
    for e in E:
        if out and e.kind == 'other' and 'grp' in e.extra and out[-1].extra.get('grp') == e.extra['grp'] and out[-1].extra['last'] + 1 == e.extra['seq'] and out[-1].vers == e.vers:
            out[-1].text += e.text; out[-1].extra['last'] = e.extra['seq']; continue
        if 'grp' in e.extra: e = FM.Entry(e.vers, e.kind, e.name, e.text, dict(e.extra, last=e.extra['seq']))
        out.append(e)
    for e in out:
        if e.kind == 'other' and 'grp' in e.extra: e.text = e.text.strip('\n') + '\n'
    return out
def emit(E, allv): return FM.emit(join_other([e for e in E if e.vers]), allv)
def E_(path, mod): return ents(path, mod, os.path.getmtime(R / path))

def obj_syms(o):
    el = ELFFile(open(o, 'rb')); st = el.get_section_by_name('.symtab'); r = []
    sn = [x.name for x in el.iter_sections()]
    for y in st.iter_symbols():
        if y['st_info']['type'] == 'STT_FUNC' and y['st_size'] and isinstance(y['st_shndx'], int): r.append((y['st_shndx'], y['st_value'], y['st_size'], y.name))
    return r

@functools.lru_cache(None)
def csyms(mod, u):
    """id(entry) -> symbols; for version u over all its TUs. returns {sym: (path, entry index, [all syms])}"""
    U = ver(mod, u); res = {}
    for path in tus(u, mod):
        E = E_(path, mod); o = f'tmp/build/{u}/{path}.o'
        if not os.path.exists(o): continue
        fs = [(0, a, n) for a, (n, z, k) in sorted(U.func.items())]
        S = {n for _, _, _, n in obj_syms(o)}
        fl = [(a, 0, n) for n, a in sorted(U.sym.items(), key=lambda x: x[1]) if n in S and a in U.func]
        # names present in this object (C)
        m = CT.map_cfuncs_to_syms(E, u, fl)
        for i, e in enumerate(E):
            for n in m.get(id(e), []): res[n] = (path, i, m[id(e)])
    return res

@functools.lru_cache(None)
def ccof(f, v):
    g = lambda *o: subprocess.run(['python3', 'tools/cc_of.py', f, v, *o], capture_output=True, text=True).stdout.split()
    return g('--cpp'), g(), g('--as')
def cc(path, v, out, lang_src=None):
    """compile the C text at path (header rules from lang_src) for v; returns stderr or ''"""
    lang_src = lang_src or path
    a, c, s = ccof(lang_src, str(v))
    pp = subprocess.run(['cpp', '-P', '-undef', '-nostdinc', '-Iinclude', '-Isrc', '-I' + os.path.dirname(lang_src), f'-DVERSION={v}', f'-DFW_VERSION={v}', '-DFW_VARIANT=0', '-D__GNUC__=3', '-D_LANGUAGE_C', '-D__psp__', '-D__mips__', *a, path][0:1] + ['-undef', '-nostdinc', '-Iinclude', '-Isrc', '-I' + os.path.dirname(lang_src), f'-DVERSION={v}', f'-DFW_VERSION={v}', '-DFW_VARIANT=0', '-D__GNUC__=3', '-D_LANGUAGE_C', '-D__psp__', '-D__mips__', *a, path], capture_output=True, text=True)
    if pp.returncode: return 'CPP ' + pp.stderr
    q = subprocess.run([B + c[0], *c[1:], '-G0', '-quiet', '-fmessage-length=0', '-o', out + '.s'], input=pp.stdout, capture_output=True, text=True)
    if q.returncode: return q.stderr or 'cc1 failed'
    q = subprocess.run([B + 'psp-as-1.3.1', '-EL', '-G0', '-mulsw', *s, '-Iinclude', '-o', out, out + '.s'], capture_output=True, text=True)
    os.unlink(out + '.s')
    return '' if q.returncode == 0 else 'AS ' + q.stderr

class Obj:
    def __init__(s, o):
        el = ELFFile(open(o, 'rb')); s.secs = [x for x in el.iter_sections()]; s.data = {}
        st = el.get_section_by_name('.symtab'); s.f = {}; rel = defaultdict(dict)
        syms = [(y.name, y['st_value'], y['st_shndx'], y['st_info']['type']) for y in st.iter_symbols()]
        for x in s.secs:
            if x.name.startswith('.rel') and hasattr(x, 'iter_relocations'):
                for r in x.iter_relocations():
                    n, a, sh, t = syms[r['r_info_sym']]
                    rel[x['sh_info']].setdefault(r['r_offset'], (r['r_info_type'], n if t != 'STT_SECTION' else s.secs[sh].name, a if t == 'STT_SECTION' else 0, sh if isinstance(sh, int) else None))
        s.rel = rel
        for y in st.iter_symbols():
            if y['st_info']['type'] == 'STT_FUNC' and y['st_size'] and isinstance(y['st_shndx'], int):
                s.f[y.name] = (y['st_shndx'], y['st_value'], y['st_size'])
    def sec(s, i):
        if i not in s.data: s.data[i] = s.secs[i].data()
        return s.data[i]
    def body(s, n):
        sh, a, z = s.f[n]; d = s.sec(sh)[a:a + z]; w = struct.unpack(f'<{len(d)//4}I', d)
        return w, {i: s.rel[sh][a + 4 * i] for i in range(len(w)) if a + 4 * i in s.rel[sh]}, s

RN = 'zero at v0 v1 a0 a1 a2 a3 t0 t1 t2 t3 t4 t5 t6 t7 s0 s1 s2 s3 s4 s5 s6 s7 t8 t9 k0 k1 gp sp fp ra'.split()

def s16(x): return x - 0x10000 if x & 0x8000 else x

def build_words(o, name):
    """(words, sym annotations)  annotation: ('J',sym) ('H',sym) ('L',sym,off)"""
    w, r, _ = o.body(name); ann = {}; hi = {}
    for i in range(len(w)):
        if i not in r: continue
        t, n, a, sh = r[i]
        if t == 4: ann[i] = ('J', n, (w[i] & 0x3ffffff) * 4 if n.startswith('.') else 0, sh)
        elif t == 5: ann[i] = ('H', n, 0, sh); hi[n] = w[i] & 0xffff
        elif t == 6: ann[i] = ('L', n, (hi.get(n, 0) << 16) + s16(w[i] & 0xffff), sh)
        else: ann[i] = ('?', n, 0, sh)
    return w, ann

def tgt_ann(V, a, size=None):
    w = V.words(a, size); ann = {}; hi = {}
    rel = relocs(V.mod, V.v)
    for i, x in enumerate(w):
        t = 'MIPS_26' if x >> 26 in (2, 3) else rel.get(a + 4 * i)
        if t is None: continue
        if t == 'MIPS_26': ann[i] = ('J', (x & 0x3ffffff) * 4)
        elif t == 'MIPS_HI16': hi[(x >> 16) & 31] = x & 0xffff; ann[i] = ('H', 0)
        elif t == 'MIPS_LO16':
            r = (x >> 21) & 31; ann[i] = ('L', ((hi.get(r, 0) << 16) + s16(x & 0xffff)) & 0xffffffff)
    return w, ann
@functools.lru_cache(None)
def relocs(mod, v):
    d = {}
    for l in open(f'tmp/build/{v}/reloc_addrs.{mod}.txt'):
        q = re.match(r'rom:0X([0-9A-F]+) reloc:(\w+)', l)
        if q: d[int(q[1], 16) - 0x80] = q[2]
    return d

MASK = {'J': 0xfc000000, 'H': 0xffff0000, 'L': 0xffff0000, '?': 0}
def norm(w, ann): return [w[i] & MASK[ann[i][0]] if i in ann else w[i] for i in range(len(w))]
def dis(w, i, a, V, an, mine):
    x = rabbitizer.Instruction(w, i * 4, rabbitizer.InstrCategory.R4000ALLEGREX); t = re.sub(r'\s+', ' ', x.disassemble())
    t = t.replace('$', '')
    if an:
        k = an[0]
        if mine: t += f'   <{an[1]}{"+%#x" % an[2] if an[2] else ""}>'
        else: t += f'   <{V.name(an[1]) or hex(an[1])}>' if k != 'H' else ''
    return t

def jumptable(V, a, o, name, sh, off):
    """number of entries of the jump table at off (words relocated against the function's own section), 0 if there is none"""
    r = o.rel.get(sh, {}); fs, fa, fz = o.f[name]; x = o.sec(sh); k = 0
    while off + 4 * k in r and r[off + 4 * k][3] == fs and fa <= struct.unpack_from('<I', x, off + 4 * k)[0] < fa + fz: k += 1
    # the next table of the same function starts where another reference points
    ref = [y[2] for y in build_words(o, name)[1].values() if y[0] == 'L' and y[3] == sh and y[2] > off]
    return min([k] + [(y - off) // 4 for y in ref])
def same_table(V, a, o, name, sh, off, ad):
    fa = o.f[name][1]; x = o.sec(sh); k = 0; b = V.mem(ad, 0x1000)
    while 4 * k + 4 <= len(b) and off + 4 * k + 4 <= len(x) and struct.unpack_from('<I', x, off + 4 * k)[0] - fa == struct.unpack_from('<I', b, 4 * k)[0] - a: k += 1
    n = jumptable(V, a, o, name, sh, off); return n if k >= n else k

def cmp_func(V, a, o, name):
    """returns (ndiff, opcodes, symissues, struct)"""
    tw, ta = tgt_ann(V, a); mw, ma = build_words(o, name)
    if len(tw) == len(mw): ma = {i: x for i, x in ma.items() if not (x[1] in ('PRX_ZERO', 'PRX_ZERO_W') and i not in ta and tw[i] == mw[i])}
    else: ma = {i: x for i, x in ma.items() if x[1] not in ('PRX_ZERO', 'PRX_ZERO_W')}; ta = {i: x for i, x in ta.items() if not (x[0] == 'L' and x[1] == 8)}
    nt, nm = norm(tw, ta), norm(mw, ma)
    # reloc kinds must agree
    for i in ta: nt[i] = (nt[i], ta[i][0])
    for i in ma: nm[i] = (nm[i], ma[i][0])
    if nt == nm:
        iss = []
        for i in ma:
            if ma[i][0] == 'H': continue
            n, off, sh = ma[i][1:]; ad = ta[i][1]
            if n.startswith('.rodata') or n.startswith('.text') or n.startswith('.data') or n.startswith('.bss') or n.startswith('$') or n.startswith('.gnu') or n.startswith('.L'):
                if n.startswith('.rodata') and ma[i][0] == 'L':
                    x = o.sec(sh); off2 = off
                    b1 = x[off2:off2 + 64]; b2 = V.mem(ad, 64)
                    z = b1.find(b'\0')
                    jt = jumptable(V, a, o, name, sh, off)
                    if jt: iss.append(('lit', n, off2, ad, 4 * jt) if jt == same_table(V, a, o, name, sh, off, ad) else ('LIT', n, 'jump table', jt, ad)); continue
                    ln = 4 if 'cst4' in n else 8 if 'cst8' in n else (z + 1 if z >= 0 and all(8 < c < 127 or c > 127 for c in b1[:z]) and z > 0 else 0)
                    if ln and b1[:ln] != b2[:ln]: iss.append(('LIT', n, b1[:ln], b2[:ln], ad))
                    else: iss.append(('lit', n, off2, ad, ln))
                continue
            t = (ad - off) & 0xffffffff
            if V.sym.get(n) is None: iss.append(('NEW', n, t, V.name(t)))
            elif V.sym[n] != t: iss.append(('BAD', n, t, V.name(t), V.sym[n]))
        return 0, [], sorted(set(iss), key=str)
    sm = difflib.SequenceMatcher(None, nt, nm, autojunk=False)
    oc = [x for x in sm.get_opcodes() if x[0] != 'equal']
    return sum(max(b - a, d - c) for _, a, b, c, d in oc), sm.get_opcodes(), []

def immdiff(V, a, o, name):
    """summary of immediate-only differences: {(mine, target): count}, other count"""
    tw, ta = tgt_ann(V, a); mw, ma = build_words(o, name)
    if len(tw) != len(mw): return None, abs(len(tw) - len(mw))
    C = Counter(); oth = 0
    for i, (t, m) in enumerate(zip(tw, mw)):
        if (i in ta) != (i in ma): oth += 1; continue
        if i in ta:
            if (t ^ m) & MASK[ta[i][0]]: oth += 1
            continue
        if t == m: continue
        if (t ^ m) & 0xffff0000: oth += 1
        else:
            b = (t >> 21) & 31; k = s16(m & 0xffff), s16(t & 0xffff)
            C[(('sp' if b == 29 else '') , *k)] += 1
    return C, oth
def show(V, a, o, name, ctx=2):
    tw, ta = tgt_ann(V, a); mw, ma = build_words(o, name)
    n, oc, iss = cmp_func(V, a, o, name)
    print(f'== {V.name(a)} @{a:#x} v{V.v} vs {name}: {n} off  ({len(tw)} words)')
    for i in iss: print('  ', i)
    if not n: return
    for k, i1, i2, j1, j2 in oc:
        if k == 'equal':
            L = list(range(i1, i2))
            sh = L if len(L) <= 2 * ctx else L[:ctx] + [None] + L[-ctx:]
            for i in sh:
                print('      ...' if i is None else f'   {i*4:4x}  {dis(tw[i], i, a, V, ta.get(i), 0)}')
        else:
            for i in range(i1, i2): print(f' T {i*4:4x}  {dis(tw[i], i, a, V, ta.get(i), 0)}')
            for j in range(j1, j2): print(f' M {j*4:4x}  {dis(mw[j], j, 0, V, ma.get(j), 1)}')

def probe_text(E, v, repl):
    """repl: {index of asm entry: [texts]} ; returns text and line->owner map"""
    out = []; own = []; moved = set(); mdef = set()
    for i, e in enumerate(E):
        if v not in e.vers: continue
        if e.kind in ('asm', 'rodata'):
            if i in repl:
                for tag, t in repl[i]:
                    if tag != 'f': moved.add(t); mdef |= set(SDEF.findall(t))
                    t = t if t.endswith('\n') else t + '\n'; out.append(t); own += [(i, tag, k) for k in range(t.count('\n'))]
            continue
        if e.kind == 'other' and (e.text in moved or mdef and (q := SDEF.findall(e.text)) and set(q) <= mdef): continue
        t = e.text if e.text.endswith('\n') else e.text + '\n'
        out.append(t); own += [(i, None, 0)] * t.count('\n')
    return ''.join(out), own

DECL = re.compile(r'\b(?:struct|class|union|enum|namespace)\s+(\w+)|\b(\w+)\s*(?:\[[^\]]*\]\s*)*(?:__asm__\s*\([^)]*\)\s*)?(?:=[^;]*)?;|\b(\w+)\s*\(|\btypedef\b[^;]*?\(\*\s*(\w+)\)|#\s*define\s+(\w+)')
KW = set('if for while return switch sizeof void int s32 u32 s8 u8 s16 u16 char float extern struct class typedef const static operator virtual inline public'.split())
@functools.lru_cache(None)
def dnames(t):
    t = re.sub(r'/\*.*?\*/|//[^\n]*', '', t, flags=re.S)
    return {x for m in DECL.finditer(t) for x in m.groups() if x} - KW
@functools.lru_cache(None)
def toks(t): return set(re.findall(r'[A-Za-z_]\w+', re.sub(r'/\*.*?\*/|//[^\n]*', '', t, flags=re.S)))
MODNAME = [None]; CXX = [True]
def needs(SE, si, u, v, same, at=0):
    """indices of 'other' entries before si (version u, not v) whose names the function uses, transitively"""
    T = set(toks(SE[si].text)); out = []; U = ver(MODNAME[0], u)
    for j in range(si - 1, -1, -1):
        e = SE[j]
        if e.kind not in ('other', 'cfunc') or u not in e.vers or 'k_vthdr' in e.text or (same and v in e.vers and j < at): continue
        if e.kind == 'cfunc' and '::' not in e.text.split('{')[0] and e.name in T and not re.match(r'\s*(static|inline|template)', re.sub(r'/\*.*?\*/|//[^\n]*', '', e.text, flags=re.S)):
            hd = re.sub(r'/\*.*?\*/|//[^\n]*', '', e.text, flags=re.S).split('{')[0].strip()
            if hd.startswith('#') or '#' in hd: continue
            if e.name in U.sym and 'extern "C"' not in hd and CXX[0]: hd = 'extern "C" ' + hd
            out.append((f'p{j}', hd + ';\n')); T |= toks(hd); T.discard(e.name); continue
        if e.kind == 'cfunc' and not re.match(r'\s*(static|inline|template)|(/\*(?:(?!\*/).)*\*/\s*)+(static|inline|template)', e.text): continue
        if re.search(r'\bINCLUDE_RODATA|\bINCLUDE_ASM', e.text) or re.search(r'^[A-Z][A-Z0-9_]+\((func|D)_', e.text, re.M): continue
        if dnames(e.text) & T: out.append((f'o{j}', e.text)); T |= toks(e.text)
    return out[::-1]

class SDEF:
    """names of the types and static inline functions a text defines"""
    T = re.compile(r'^(?:typedef\s+)?(?:struct|class|union|enum)\s+(\w+)[^;{(]*\{', re.M)
    F = re.compile(r'^static\s+inline\b[^;{(]*?(?:__attribute__\s*\(\([^)]*\)\))?[^;{(]*?\b(\w+)\([^;{]*\)\s*\{', re.M)
    @staticmethod
    def findall(t): return SDEF.T.findall(t) + SDEF.F.findall(t)
def trim_block(t, T):
    """extern "C" { declarations }: one declaration per line, only the names in T"""
    m = re.match(r'\s*extern "C" \{(.*)\}\s*$', re.sub(r'/\*.*?\*/|//[^\n]*', '', t, flags=re.S), re.S)
    if m and '{' not in m[1] and '#' not in m[1]: L_ = m[1].split(';')
    elif re.match(r'\s*extern (?!"C")[^{}()#=]*;\s*$', re.sub(r'/\*.*?\*/|//[^\n]*', '', t, flags=re.S)): L_ = re.sub(r'/\*.*?\*/|//[^\n]*', '', t, flags=re.S).split(';'); m = None
    else: return t
    out = []
    for l in L_:
        l = ' '.join(l.split())
        if not l: continue
        q = re.match(r'(extern (?:const )?(?:struct )?\w+(?: \w+)*) (.*)$', l)
        if q and ',' in l and '(' not in l:
            for d in q[2].split(','):
                if set(re.findall(r'\w+', d)) & T: out.append(f'{q[1]} {d.strip()};')
        elif set(re.findall(r'\w+', l)) & T: out.append(l + ';')
    if not out: return ''
    return 'extern "C" {\n' + '\n'.join(out) + '\n}\n' if m else '\n'.join(out) + '\n'
DDEF = re.compile(r'^(?P<x>extern\s+(?:"C"\s+)?)?(?P<t>(?:const\s+)?[A-Za-z_][\w:<> ]*?[\s*&]+(?P<n>D_[0-9A-F]{8})\s*(?:\[[^\]]*\]\s*)*)=[^;]*(?:"(?:[^"\\]|\\.)*"[^;]*)*;', re.M)
def undef(t):
    """a data definition becomes a declaration: the target version keeps the data in its INCLUDE_RODATA"""
    return DDEF.sub(lambda m: (m['x'] or 'extern ') + m['t'].rstrip() + ';', t)
def scan_file(mod, v, path, only=None, srcs=(100, 103, 150, 152), verbose=0):
    MODNAME[0] = mod; CXX[0] = '/* lang: c++ */' in (R / path).read_text()
    V = ver(mod, v); E = E_(path, mod); allv = allvers(mod); tag = hashlib.md5(f'{path}{v}{os.getpid()}'.encode()).hexdigest()[:8]
    cand = {}
    amaps = {u: align(mod, u, v) for u in srcs if u != v and os.path.exists(f'tmp/build/{u}/{mod}.elf')}
    for i, e in enumerate(E):
        if e.kind != 'asm' or v not in e.vers or (only and e.name not in only): continue
        a = V.names.get(e.name, V.sym.get(e.name))
        if a is None or a not in V.func: continue
        L = []
        for u, am in amaps.items():
            U = ver(mod, u); cs = csyms(mod, u)
            t = am.get(a); z = [(x, 1.0) for x in [U.sym.get(e.name)] if x in U.func and not re.match(r'func_', e.name)]
            z += [t] if t else []
            for ua, q in z:
                for n in U.at[ua]:
                    if n in cs:
                        L.append((u, n, q, cs[n])); break
        if L:
            seen = []; M = []
            for x in L:
                k = (x[3][0], x[3][1])
                if k not in seen: seen.append(k); M.append(x)
            cand[i] = (e.name, a, M)
    res = {}
    bad = {}
    maxr = max((len(c[2]) for c in cand.values()), default=0)
    for rnd in range(maxr):
        act = {i: c[2][rnd] for i, c in cand.items() if len(c[2]) > rnd and not (i in res and res[i][0] == 0)}
        if not act: break
        # clones: one entry may serve several asm entries (C2/C1): insert it once
        import carry_hdr as HD
        used = {}; rep = {}; subs = {}; ovr = {}; ovof = defaultdict(dict); nov = set()
        defined = set()
        for i, (u, n, q, (sp, si, sy)) in act.items():
            if (sp, si) in used: continue
            used[(sp, si)] = i
            SE = E_(sp, mod); txt = SE[si].text
            pre = [(f'o{sp}:{t}', undef(x)) for t, x in needs(SE, si, u, v, sp == path, i)]
            TT = set(toks(txt)) | {w for _, x in pre for w in toks(x) if not x.lstrip().startswith('extern')}
            pre = [(t, y) for t, y in ((t, trim_block(x, TT)) for t, x in pre) if y.strip()]
            late = {frozenset(SDEF.T.findall(e.text)): e.text for e in E[i + 1:] if v in e.vers and e.kind == 'other' and SDEF.T.findall(e.text)}
            pre = [(t, late.get(frozenset(SDEF.T.findall(x)), x) if SDEF.T.findall(x) else x) for t, x in pre]  # the version's own form, moved up
            fdefs = {m for e in E[:i] if v in e.vers and e.kind == 'other' for m in SDEF.findall(e.text)}
            pre = [(t, x) for t, x in pre if not (SDEF.findall(x) and set(SDEF.findall(x)) <= fdefs)]
            sb = HD.names(mod, u, v, txt + ' '.join(x for _, x in pre)); vn = cand[i][0]
            if re.match(r'(func|D)_', n) and re.match(r'(func|D)_', vn) and n != vn: sb[n] = vn
            if sb:
                f = lambda t: re.sub(r'\b(' + '|'.join(sb) + r')\b', lambda m: sb[m[1]], t)
                txt = f(txt); pre = [(t, f(x)) for t, x in pre]
            subs[i] = sb
            # a renamed symbol declared by text the version already has: redeclare it under its new name
            for a, b in sb.items():
                if a == n or HD.proto(mod, v, b) or any(re.search(rf'\b{b}\b[^;]*;', x) and not x.lstrip().startswith('struct') for _, x in pre): continue
                if HD.proto(mod, u, a) or not re.search(rf'\b{b}\b', txt): continue
                for z in range(si - 1, -1, -1):
                    y = SE[z].text
                    if u not in SE[z].vers or a not in y: continue
                    if SE[z].kind == 'cfunc' and SE[z].name == a and '#' not in y.split('{')[0]: d = re.sub(r'/\*.*?\*/|//[^\n]*', '', y, flags=re.S).split('{')[0].strip() + ';'
                    elif SE[z].kind == 'other':
                        m = re.search(rf'^(?!#)[^;{{}}]*\b{a}\b[^;{{}}]*;', re.sub(r'/\*.*?\*/|//[^\n]*', '', y, flags=re.S), re.M); d = m[0].strip() if m else None
                    else: d = None
                    if d and not d.startswith('static'):
                        d = ' '.join(re.sub(rf'\b{a}\b', b, d).split())
                        if 'extern "C"' not in d and CXX[0]: d = 'extern "C" ' + (d[7:] if d.startswith('extern ') and a[0] == 'f' else d)
                        pre.append((f'o{sp}:r{b}', d + '\n')); break
            inv = {b: a for a, b in sb.items()}
            for b in set(HD.SY.findall(txt)) | {vn}:
                hv = HD.proto(mod, v, b); a = inv.get(b, b)
                if not hv and (a == b or re.match(r'(extern "C" |static |inline )?[^\n{]*::', txt) and b == vn): continue
                hu = HD.proto(mod, u, a); x = hu[1] if hu else None
                if not b.startswith('func_') and (hv or not x): continue
                if b[0] == 'D' and any(re.search(rf'\b{b}\b', y) for t, y in pre): continue
                for t, y in pre:
                    m = re.search(rf'^[^\n]*\b{b}\s*\([^\n]*\);', y, re.M)
                    if m: x = m[0].strip()
                if b == vn and re.match(r'(extern "C" )?[^\n{]*\b' + vn + r'\s*\([^{]*\)\s*\{', re.sub(r'/\*.*?\*/\s*|//[^\n]*\n', '', txt, flags=re.S)):
                    hd = re.sub(r'/\*.*?\*/\s*|//[^\n]*\n', '', txt, flags=re.S).split('{')[0].strip()
                    if '#' not in hd: x = hd + ';'
                if not x: continue
                x = re.sub(r'^extern\s+"C"\s+', '', x).strip().replace(a, b) if a != b else re.sub(r'^extern\s+"C"\s+', '', x).strip()
                x = re.sub(r'\s+', ' ', x)
                if hv and os.environ.get('CARRY_KEEP_PROTOS'): continue  # the version's own prototype wins
                if (not hv or HD.nrm(x) != HD.nrm(hv[1])) and b not in ovr: ovr[b] = x
                if b in ovr and HD.nrm(ovr[b]) == HD.nrm(x): ovof[i][b] = ovr[b]
            rep[i] = pre + [('f', txt)]
        dropped = set(); errs = {}
        for it in range(150):
            rr = {}; seen = set(); sdef = set()
            for i in sorted(rep):
                ts = rep[i]; k = []
                for t, x in ts:
                    if (i, t) in dropped or (t[0] == 'o' and t in seen): continue
                    q_ = set(SDEF.findall(x)) if t != 'f' else set()
                    if q_ and q_ <= sdef: continue
                    sdef |= q_; k.append((t, x))
                seen |= {t for t, _ in k}
                if k: rr[i] = k
            txt, own = probe_text(E, v, rr)
            os.makedirs(f'{SC}/d_{tag}', exist_ok=True)
            pf = f'{SC}/d_{tag}/p_{tag}.c'; open(pf, 'w').write(txt); of = f'{SC}/p_{tag}.o'
            o2 = {b: x for b, x in ovr.items() if b not in nov}
            open(f'{SC}/d_{tag}/{mod}_decls.h', 'w').write(HD.overlay(mod, v, o2))
            er = cc(pf, v, of, path)
            if not er: break
            # an override which breaks the version's own code (or does not parse) is dropped
            badov = set()
            for l in er.splitlines():
                if 'error' not in l: continue
                m = re.match(rf'.*p_{tag}\.c:(\d+): ', l)
                if m and int(m[1]) - 1 < len(own) and own[int(m[1]) - 1][1]: continue
                badov |= {b for b in o2 if re.search(rf'\b{b}\b', l)}
                m = re.match(rf'.*_decls\.h:(\d+): error: (?!too|previous|at this)', l)
                if m:
                    hl = HD.overlay(mod, v, o2).split('\n'); k = int(m[1]) - 1
                    badov |= {b for b in o2 if k < len(hl) and re.search(rf'\b{b}\b', hl[k])}
            for m in re.finditer(rf'p_{tag}\.c:(\d+): (.*error.*)', er):
                k = int(m[1]) - 1
                if k < len(own) and own[k][1] is None: badov |= {b for b in o2 if re.search(rf'\b{b}\b', txt.split('\n')[k])}
            if badov - nov:
                if os.environ.get('DBG'): print('DROPOV', {b: ovr[b] for b in badov - nov}, [l[-140:] for l in er.splitlines() if 'error' in l][:2])
                nov |= badov; continue
            # cpp without -P keeps line numbers
            hit = set(); redef = False
            for m in re.finditer(rf'p_{tag}\.c:(\d+): (.*)', er):
                ln = int(m[1]) - 1
                if ' warning' in m[2] or m[2].startswith('warning') : continue
                mine = ln < len(own) and bool(own[ln][1])
                if re.search(r'error: (previous (definition|declaration) of|.* previously (defined|declared) here)', m[2]):
                    if redef: continue  # the second definition is ours too: only that one goes
                redef = mine and 'edefin' in m[2]
                if ln < len(own) and own[ln][1]:
                    hit.add(own[ln]); errs.setdefault(own[ln][:2], []).append(m[2] if len(m[2])>25 else er[m.start():m.start()+260].replace('\n','|'))
            H = {h for h in hit if h[1][0] in 'op'}
            if H: hit = H
            new = set()
            for i, tg, k in hit:
                if tg == 'f': new.add((i, tg)); continue
                ts = dict(rr[i]); L_ = ts[tg].splitlines(True); l = L_[k].strip() if k < len(L_) else ''
                if len(L_) > 1 and l.endswith(';') and l.count('{') == l.count('}') and ts[tg].lstrip().startswith('extern "C" {'):
                    L_[k] = '\n'
                    if not re.search(r';', ''.join(L_)): new.add((i, tg)); continue
                    rep[i] = [(t, x) if t != tg else (t, ''.join(L_)) for t, x in rep[i]]; edited = True
                else: new.add((i, tg))
            if os.environ.get('DBG'):
                for i, tg in new | {(h[0], h[1]) for h in hit}:
                    if tg != 'f': print('DROP', cand[i][0], repr(dict(rr[i])[tg][:90]), errs.get((i, tg), ['?'])[-1][:150])
            hit = new - dropped
            if not hit and H: continue
            if not hit:
                print('UNATTRIBUTED', path, v, [l[-160:] for l in er.splitlines() if 'error' in l or 'AS ' in l][:4]); break
            dropped |= hit
        ok = not er
        O = Obj(of) if ok else None
        for i, (u, n, q, (sp, si, sy)) in act.items():
            nm, a, _ = cand[i]; ow = used[(sp, si)]
            if (ow, 'f') in dropped: r = (9000, u, n, sp, si, errs[(ow, 'f')][:4])
            elif not O: r = (9999, u, n, sp, si, 'tu')
            else:
                x = subs.get(ow, {}).get(n) if subs.get(ow, {}).get(n) in O.f else n if n in O.f else next((y for y in O.f if y == nm), None)
                if x is None:
                    # signature changed?
                    b = re.match(r'(_ZN?\w*?E)', n); z = [y for y in O.f if b and y.startswith(b[1])]
                    x = z[0] if len(z) == 1 else None
                if x is None: r = (9100, u, n, sp, si, 'no symbol')
                else:
                    d, _, iss = cmp_func(V, a, O, x); r = (d, u, n, sp, si, iss, [re.sub(r'\n\n+', '\n', y) for t, y in rep[ow] if t != 'f' and (ow, t) not in dropped], x, immdiff(V, a, O, x) if d else None, subs.get(ow, {}), {b: y for b, y in ovof[ow].items() if b not in nov})
                    if verbose: show(V, a, O, x)
            if i not in res or r[0] < res[i][0]: res[i] = r
        import shutil; shutil.rmtree(f'{SC}/d_{tag}', ignore_errors=True)
        if os.path.exists(of): os.unlink(of)
    return [(mod, v, path, cand[i][0], cand[i][1], V.func[cand[i][1]][1] // 4, *res[i]) for i in res]

def work(a):
    try: return scan_file(*a)
    except Exception as ex:
        import traceback; return [('ERR', a, traceback.format_exc())]

def main():
    from multiprocessing import Pool
    c = sys.argv[1]
    if c == 'scan':
        mod = sys.argv[2]; vs = [int(x) for x in sys.argv[3].split(',')]; fl = sys.argv[4:]
        for v in vs:
            for u in (100, 103, 150, 152):
                if u != v: pass
        with Pool(3) as p:
            p.starmap(align, [(mod, u, v) for v in vs for u in (100, 103, 150, 152) if u != v])
            J = [(mod, v, f) for v in vs for f in tus(v, mod) if not fl or any(x in f for x in fl)]
            r = [y for x in p.map(work, J, chunksize=1) for y in x]
        for x in r:
            if x[0] == 'ERR': print(x[1], x[2])
        r = [x for x in r if x[0] != 'ERR']
        old = []
        for v in vs:
            f = SC / f'scan_{mod}_{v}.pkl'; q = [x for x in r if x[1] == v]
            if fl and f.exists(): 
                q += [x for x in pickle.load(open(f, 'rb')) if not any(y in x[2] for y in fl)]
            pickle.dump(q, open(f, 'wb'))
            rem = len(ver(mod, v).remaining); n0 = sum(x[6] == 0 for x in q)
            print(v, 'remaining', rem, 'probed', len(q), 'zero', n0, 'clean0', sum(x[6] == 0 and not any(i[0] in ('BAD', 'LIT') for i in x[11]) for x in q), '1-5:', sum(0 < x[6] <= 5 for x in q), '6-20:', sum(5 < x[6] <= 20 for x in q), 'more', sum(20 < x[6] < 9000 for x in q), 'err', sum(x[6] >= 9000 for x in q))
            with open(SC / f'scan_{mod}_{v}.txt', 'w') as o:
                for x in sorted(q, key=lambda x: (x[2], x[4])): print(*x[2:11], x[11] if x[6] in (0,) or x[6] >= 9000 else '', file=o)
    elif c == 'errs':
        q = pickle.load(open(SC / f'scan_{sys.argv[2]}_{sys.argv[3]}.pkl', 'rb')); C = defaultdict(list)
        for x in q:
            if x[6] >= 9000:
                for m in (x[11] if isinstance(x[11], list) else [x[11]])[:1]: C[re.sub(r'p_\w+\.c:\d+: ', '', m)].append(x[3])
        for m, z in sorted(C.items(), key=lambda t: -len(t[1])): print(len(z), m[:230], z[:4])
    elif c == 'imm':
        q = pickle.load(open(SC / f'scan_{sys.argv[2]}_{sys.argv[3]}.pkl', 'rb'))
        for x in sorted(q, key=lambda x: (x[2], x[4])):
            if 0 < x[6] < 9000 and len(x) > 14:
                C, o = x[14]
                print(x[2].split('/')[-1][:-2].replace('video_plugin','V'), x[3], x[7:9], f'{x[6]}/{x[5]} off', 'oth', o, '' if C is None else ' '.join(f'{k[0]}{k[1]:#x}>{k[2]:#x}' + (f'*{n}' if n > 1 else '') for k, n in sorted(C.items())))
    elif c == 'show':
        mod, v, fs = sys.argv[2], int(sys.argv[3]), sys.argv[4:]
        V = ver(mod, v)
        for path in tus(v, mod):
            E = E_(path, mod); w = [e.name for e in E if e.kind == 'asm' and v in e.vers and e.name in fs]
            if w: scan_file(mod, v, path, only=set(w), verbose=1)
if __name__ == '__main__': main()
