#!/usr/bin/env python3
"""Pair the translation units of paf and pafmini and rank the pairs by how well one source could build both.

usage: tools/paf_share_plan.py                        ranked table of all TU pairs, totals
       tools/paf_share_plan.py --tu NAME [NAME ...]   per-function details of the pairs of these TUs (either module's)
       tools/paf_share_plan.py --prove [NAME ...]     also compile each paf TU as pafmini would build it and compare it
                                                      with pafmini's binary (default: every pair; 4 minutes)
       tools/paf_share_plan.py --names NAME           rename list (pafmini name -> paf name) of a pair, for one pass over
                                                      pafmini; `or`: the name depends on the version; `#`: collisions
  --vers 100,150,151,152   versions compared (default: these, the ones whose code is all C)
  --all-vers               every version both modules build from C sources (asm functions have no body to compare)
  --details FILE           write the details of every pair to FILE
  --json FILE              write the pair records to FILE
  -j N                     processes (default 4)

Both modules must be built for the versions (REGRESS_JOBS=2 tools/regress.sh 100:paf 100:pafmini ...).
Reads src/, config/ and tmp/build; writes only tmp/scratch/paf_share/ (and FILE).

How it works
 1. Twins, per version.  Functions with the same unique machine code (relocated fields masked) or the same real name
    are anchors; equal callers pair their callees; gaps between anchors are aligned by opcode similarity (4-grams, as
    tools/twin_search.py); the rest pairs by mutual best similarity >= 0.8.
 2. TU pairs.  Each pafmini TU goes with the paf TU holding most of its twins.  A function whose twin is in another
    TU counts as `moved`, not as paf-only/pafmini-only.
 3. Bodies.  Each TU is preprocessed per version; definitions outside headers are compared token by token.
      same  = equal, up to a one-to-one renaming of address-based names (func_000C9ABC, D_00012345, RbNode_CDA4)
      local = also needs other identifiers renamed (locals, fields, helper types)
      diff  = anything else
    `code` is the binary comparison: same / offsets (same opcodes, other immediates) / diff.

Columns of the table (counts are functions over all versions compared, each name once, worst version)
  both      functions in both TUs          paf / mini  only in that module     moved  twin in another TU
  code=     same machine code              body=       same body (see above)   loc    `local`      dif  `diff`
  ord       twins out of order (0: pafmini's order is a subsequence of paf's)
  flags     versions whose compiler/cflags differ
  ro        .rodata the compiler emits: `=` equal, `<` pafmini's a subsequence of paf's, `!N` N items do not fit, `.` none
  dt vt     named data / vtables the functions refer to, compared in the binaries: `=` equal contents, `!N` N differ
  fw        FW_VERSION conditions per 100 lines, paf/pafmini
  proof     with --prove: functions of pafmini that match when built from paf's source / functions tried.  --details
            says why one does not: code, absent, or a reference that goes elsewhere (check by hand: an address in .bss
            can also be a code address)
  score     functions a merge removes, less the bodies, real differences and boundaries to work on
  class     S  shared already (one includes the other's source or a common lib/ file)
            A  ready: same boundaries, code, bodies and settings; only paf-only functions to guard
            B  same boundaries; some bodies differ in text (adopt paf's), or a few functions, settings or strings do
            C  the modules cut this stretch into units differently: agree on the boundaries first
            D  a third or more of the functions differ in the binary: keep separate
"""
import argparse
import bisect
import json
import multiprocessing
import os
import re
import struct
import subprocess
import sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import cc_of  # noqa: E402
from srcdir import sharing_versions  # noqa: E402
from elftools.elf.elffile import ELFFile  # noqa: E402

BIN = ROOT / "tmp/toolchains/bin"
WORK = ROOT / "tmp/scratch/paf_share"
MODS = ("paf", "pafmini")
C_VERS = ["100", "150", "151", "152"]
HEX = re.compile(r"[0-9A-F]{4,}")
MASK = {"R_MIPS_26": 0xFC000000, "R_MIPS_HI16": 0xFFFF0000, "R_MIPS_LO16": 0xFFFF0000, "R_MIPS_32": 0}


def addr_based(name):
    """A name that contains an address (func_0000D978, Class_0016EE58, RbNode_CDA4)."""
    return any(re.search(r"\d", h) for h in HEX.findall(name))


# ---------------------------------------------------------------- binaries

class Func:
    __slots__ = "addr size name alias tu words ops refs grams".split()


class Module:
    def __init__(self, mod, ver):
        self.mod, self.ver = mod, ver
        b = ROOT / "tmp/build" / ver
        rom = (ROOT / f"tmp/baserom/{ver}/{mod}.prx").read_bytes()
        rel = {}
        for m in re.finditer(r"^rom:0X([0-9A-F]+) reloc:(\w+)", (b / f"reloc_addrs.{mod}.txt").read_text(), re.M):
            rel[int(m[1], 16) - 0x80] = "R_" + m[2]
        self.rel, self.rom, self.ro = rel, rom, {}
        rows = []
        for m in re.finditer(r"^ (\.\S+)\s+0x([0-9a-f]+)\s+0x([0-9a-f]+) (\S+\.o)$", (b / f"{mod}.map").read_text(), re.M):
            if m[1] == ".rodata":
                self.ro[Path(m[4]).name[:-4]] = int(m[2], 16), int(m[3], 16)
            if re.match(r"\.(text|gnu\.linkonce\.t)", m[1]) and int(m[3], 16):
                rows.append((int(m[2], 16), int(m[3], 16), m[4]))
        rows.sort()
        starts = [r[0] for r in rows]
        self.end = rows[-1][0] + rows[-1][1]
        with open(b / f"{mod}.elf", "rb") as f:
            elf = ELFFile(f)
            code = {i for i, s in enumerate(elf.iter_sections()) if s["sh_flags"] & 4}
            names = defaultdict(dict)
            self.syms = {}
            for s in elf.get_section_by_name(".symtab").iter_symbols():
                if s.name and s["st_shndx"] != "SHN_UNDEF" and s["st_info"]["type"] not in ("STT_SECTION", "STT_FILE") \
                        and not s.name.endswith(".NON_MATCHING"):
                    self.syms[s.name] = s["st_value"]
                    if s["st_info"]["type"] == "STT_FUNC" and s["st_size"] and s["st_shndx"] in code:
                        names[s["st_value"]][s.name] = s["st_size"]
        self.at = defaultdict(list)
        for n, a in self.syms.items():
            self.at[a].append(n)
        self.funcs, self.byaddr = [], {}
        for a in sorted(names):
            k = bisect.bisect_right(starts, a) - 1
            if k < 0 or a >= rows[k][0] + rows[k][1] or "/src/" not in rows[k][2]:
                continue
            f = Func()
            f.addr, f.size = a, max(names[a].values())
            # with the linker aliases of config/VER/vtables.MOD.ld
            f.alias = sorted(set(names[a]) | {n for n in self.at[a] if re.match(r"func_|_Z(?!TV)", n)},
                             key=lambda n: (n.startswith("func_"), addr_based(n), len(n), n))
            f.name = f.alias[0]
            f.tu = Path(rows[k][2]).name[:-4]
            w = struct.unpack_from(f"<{f.size // 4}I", rom, a + 0x80)
            f.words, f.ops, f.refs, hi = [], [], [], {}
            for i, x in enumerate(w):
                t = "R_MIPS_26" if x >> 26 in (2, 3) else rel.get(a + 4 * i)
                if t == "R_MIPS_26":
                    f.refs.append((i, "J", (x & 0x3FFFFFF) * 4))
                elif t == "R_MIPS_HI16":
                    hi[x >> 16 & 31] = x & 0xFFFF
                elif t == "R_MIPS_LO16":
                    lo = (x & 0xFFFF) - (0x10000 if x & 0x8000 else 0)
                    f.refs.append((i, "D", (hi.get(x >> 21 & 31, 0) << 16) + lo & 0xFFFFFFFF))
                f.words.append(x & MASK[t] if t in MASK else x)
                f.ops.append((x >> 26, x & 63) if x >> 26 == 0 else x >> 26)
            f.words = tuple(f.words)
            f.grams = Counter(tuple(f.ops[i:i + 4]) for i in range(max(1, len(f.ops) - 3)))
            self.funcs.append(f)
            self.byaddr[a] = f


def sim(a, b):
    la, lb = len(a.ops), len(b.ops)
    if not 0.5 <= la / lb <= 2:
        return 0.0
    return 2 * sum((a.grams & b.grams).values()) / (sum(a.grams.values()) + sum(b.grams.values()))


def lis(seq):
    """Indices of a longest increasing subsequence."""
    tails, idx, prev = [], [], []
    for i, x in enumerate(seq):
        k = bisect.bisect_left(tails, x)
        prev.append(idx[k - 1] if k else -1)
        if k == len(tails):
            tails.append(x)
            idx.append(i)
        else:
            tails[k] = x
            idx[k] = i
    out, i = [], idx[-1] if idx else -1
    while i >= 0:
        out.append(i)
        i = prev[i]
    return out[::-1]


def find_twins(P, M):
    """{index in P.funcs: index in M.funcs}"""
    pf, mf = P.funcs, M.funcs
    tw, back = {}, {}

    def add(i, j):
        if i not in tw and j not in back:
            tw[i], back[j] = j, i

    real = {n: j for j, f in enumerate(mf) for n in f.alias if not addr_based(n)}
    for i, f in enumerate(pf):
        for n in f.alias:
            if n in real and sim(f, mf[real[n]]) >= 0.4:
                add(i, real[n])
    kp, km = defaultdict(list), defaultdict(list)
    for i, f in enumerate(pf):
        kp[f.words].append(i)
    for j, f in enumerate(mf):
        km[f.words].append(j)
    for k, v in kp.items():
        if len(v) == 1 and len(km.get(k, ())) == 1 and len(k) >= 6:
            add(v[0], km[k][0])
    ip = {f.addr: i for i, f in enumerate(pf)}
    im = {f.addr: j for j, f in enumerate(mf)}

    def callees():
        """Equal callers have equal callees (pafmini has stubs for some, e.g. the movie player)."""
        todo = list(tw.items())
        while todo:
            i, j = todo.pop()
            if pf[i].ops != mf[j].ops:
                continue
            for (x, k, a), (y, l, b) in zip(pf[i].refs, mf[j].refs):
                if x == y and k == l == "J" and a in ip and b in im and ip[a] not in tw and im[b] not in back:
                    add(ip[a], im[b])
                    todo.append((ip[a], im[b]))

    callees()
    for _ in range(3):
        # gaps between in-order anchors
        ks = sorted(tw)
        anchors = [(ks[x], tw[ks[x]]) for x in lis([tw[k] for k in ks])]
        anchors = [(-1, -1)] + anchors + [(len(pf), len(mf))]
        for (i0, j0), (i1, j1) in zip(anchors, anchors[1:]):
            gi = [i for i in range(i0 + 1, i1) if i not in tw]
            gj = [j for j in range(j0 + 1, j1) if j not in back]
            if not gi or not gj or len(gi) * len(gj) > 60000:
                continue
            S = [[2.0 if pf[i].words == mf[j].words else (s if (s := sim(pf[i], mf[j])) >= 0.6 else 0.0) for j in gj]
                 for i in gi]
            T = [[0.0] * (len(gj) + 1) for _ in range(len(gi) + 1)]
            for x in range(len(gi) - 1, -1, -1):
                for y in range(len(gj) - 1, -1, -1):
                    T[x][y] = max(T[x + 1][y], T[x][y + 1], T[x + 1][y + 1] + S[x][y] if S[x][y] else 0)
            x = y = 0
            while x < len(gi) and y < len(gj):
                if S[x][y] and T[x][y] == T[x + 1][y + 1] + S[x][y]:
                    add(gi[x], gj[y])
                    x, y = x + 1, y + 1
                elif T[x][y] == T[x + 1][y]:
                    x += 1
                else:
                    y += 1
        callees()
    rest_p = [i for i in range(len(pf)) if i not in tw and len(pf[i].ops) >= 12]
    rest_m = [j for j in range(len(mf)) if j not in back and len(mf[j].ops) >= 12]
    best_p, best_m = {}, {}
    for i in rest_p:
        for j in rest_m:
            s = sim(pf[i], mf[j])
            if s >= 0.8:
                best_p[i] = max(best_p.get(i, (0, 0)), (s, j))
                best_m[j] = max(best_m.get(j, (0, 0)), (s, i))
    for i, (s, j) in best_p.items():
        if best_m[j][1] == i:
            add(i, j)
    # among functions with equal code (getters, empty destructors) the callers decide which is which
    votes = defaultdict(Counter)
    for i, j in tw.items():
        if pf[i].words == mf[j].words:
            for (x, k, a), (y, l, b) in zip(pf[i].refs, mf[j].refs):
                if x == y and k == l == "J" and a in ip and b in im:
                    votes[ip[a]][im[b]] += 1
    for i, c in votes.items():
        j, old = c.most_common(1)[0][0], tw.get(i)
        if j != old and pf[i].words == mf[j].words:
            other = back.get(j)
            tw[i], back[j] = j, i
            if old is not None:
                back.pop(old, None)
            if other is not None:
                del tw[other]
                if old is not None and pf[other].words == mf[old].words:
                    tw[other], back[old] = old, other
    return tw


def counterpart(name, others):
    """Which of a function's names in the other module corresponds to this one (it can have a C++ and a func_ name)."""
    return min(others, key=lambda n: (n != name, n.startswith("func_") != name.startswith("func_"), n[-4:] != name[-4:]))


def data_twins(P, M, tw):
    """{address in paf: address in pafmini} of the data, import stubs and labels that functions with
    the same code refer to (majority vote)."""
    votes = defaultdict(Counter)
    for i, j in tw.items():
        p, m = P.funcs[i], M.funcs[j]
        if p.words == m.words:
            for (x, k, a), (y, l, b) in zip(p.refs, m.refs):
                if x == y and k == l and (k == "D" or a not in P.byaddr):
                    votes[a][b] += 1
    return {a: c.most_common(1)[0][0] for a, c in votes.items()}


def rodata_twins(P, M, tw, ptu, mtu):
    """{paf name: pafmini name} of the named data in the .rodata of two units: by offset if the sections have the same
    size, else by contents (the code may reach it through a vtable only)"""
    to = {P.funcs[i].addr: M.funcs[j].addr for i, j in tw.items()}

    def word(X, a):
        b = X.rom[a + 0x80:a + 0x84]
        x = int.from_bytes(b, "little")
        return b if a not in X.rel else "data" if x not in X.byaddr else to.get(x) if X is P else x

    def items(X, tu):
        a, n = X.ro.get(tu, (0, 0))
        marks = [x for x in range(a, a + n, 4) if x in X.at] + [a + n]
        return [(x - a, X.at[x][0], tuple(word(X, y) for y in range(x, e, 4)))
                for x, e in zip(marks, marks[1:])]
    a, b = items(P, ptu), items(M, mtu)
    same = P.ro.get(ptu, (0, 0))[1] == M.ro.get(mtu, (0, 0))[1]
    pick = (lambda x: x[0]) if same else (lambda x: x[2])
    na, nb = Counter(map(pick, a)), {pick(x): x[1] for x in b}
    return {x[1]: nb[pick(x)] for x in a if na[pick(x)] == 1 and pick(x) in nb}


def compare_data(P, M, tw, dtw):
    """{pafmini TU: {"vt"|"dt": {name: equal}}} for the vtables and the named data the TU's twins refer to.
    The two modules' data is mostly still in asm data segments, so the binaries are compared, not the sources."""
    fp, fm = {f.addr: i for i, f in enumerate(P.funcs)}, {f.addr: j for j, f in enumerate(M.funcs)}
    marks = [sorted({a for a in X.syms.values() if a >= X.end}) for X in (P, M)]
    done, res = {}, defaultdict(lambda: {"vt": {}, "dt": {}})

    def word(X, a):
        return struct.unpack_from("<I", X.rom, a + 0x80)[0] if a + 0x84 <= len(X.rom) else 0

    def same(a, b):
        """Equal contents from a/b to the next symbol (the shorter of the two); code pointers must be twins."""
        ends = [q[k] if (k := bisect.bisect_right(q, x)) < len(q) else x + 4 for q, x in zip(marks, (a, b))]
        for o in range(0, min(ends[0] - a, ends[1] - b) // 4 * 4, 4):
            x, y, r = word(P, a + o), word(M, b + o), P.rel.get(a + o)
            if r != M.rel.get(b + o):
                return False
            if r:
                if x in fp and y in fm and tw.get(fp[x], fm[y]) != fm[y]:
                    return False
            elif x != y:
                return False
        return True

    for i, j in tw.items():
        p, m = P.funcs[i], M.funcs[j]
        if p.words != m.words:
            continue
        for (x, k, a), (y, l, b) in zip(p.refs, m.refs):
            if k != "D" or l != "D" or a < P.end or b < M.end:
                continue
            # objects point to slot 2 of their vtable
            n = [next((q for q in X.at.get(z - 8, ()) if q.startswith("_ZTV")), None) for X, z in ((P, a), (M, b))]
            kind = "vt" if n[0] or n[1] else "dt"
            if kind == "vt":
                a, b = a - 8, b - 8
            elif not P.at.get(a):
                continue
            if (a, b) not in done:
                done[a, b] = same(a, b)
            res[m.tu][kind][n[0] or n[1] or P.at[a][0]] = done[a, b]
    return {t: dict(x) for t, x in res.items()}


def code_cmp(a, b):
    if a.words == b.words:
        return "same", 0
    if a.ops == b.ops:
        return "offsets", sum(x != y for x, y in zip(a.words, b.words))
    return "diff", abs(len(a.ops) - len(b.ops)) + sum(((a.grams - b.grams) + (b.grams - a.grams)).values()) // 4


# ---------------------------------------------------------------- sources

def preprocess(path, ver, extra=()):
    num, var = re.match(r"(\d+)(?:v(\d+))?", ver).groups()
    src = path.read_text()
    cxx = ["-D__cplusplus=1"] if cc_of.is_cxx(src, ver) else []
    cmd = ["cpp", "-undef", "-nostdinc", "-Iinclude", "-Isrc", "-I" + str(path.parent), f"-DVERSION={ver}",
           f"-DFW_VERSION={num}", f"-DFW_VARIANT={var or 0}", "-D__GNUC__=3", "-D_LANGUAGE_C", "-D__psp__",
           "-D__mips__", *cxx, *extra, str(path.relative_to(ROOT))]
    return subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True).stdout


TOK = re.compile(r'"(?:[^"\\]|\\.)*"|\'(?:[^\'\\]|\\.)*\'|[A-Za-z_~]\w*|\.?\d[\w.]*|::|->\*?|'
                 r'<<=?|>>=?|[-+*/%&|^=!<>]=|&&|\|\||\+\+|--|\.\.\.|\S')
MARK = re.compile(r'^# \d+ "([^"]*)"')


def chunks(text):
    """Top-level definitions of preprocessed text: (qualified name | None, tokens, first line, last line, in a header)."""
    toks, lines, hdr = [], [], []
    header = False
    for n, ln in enumerate(text.split("\n")):
        if ln.startswith("#"):
            m = MARK.match(ln)
            if m:
                header = m[1].endswith(".h") or m[1].startswith("<")
            continue
        for t in TOK.findall(ln):
            toks.append(t)
            lines.append(n)
            hdr.append(header)
    out = []
    ctx = []  # transparent scopes: '' for extern "C"/namespace, NAME for a class

    def name_of(a, b):
        """Qualified name of the function whose head is toks[a:b]."""
        d = 0
        for k in range(a, b):
            t = toks[k]
            if t == "<":
                d += 1
            elif t == ">":
                d -= 1
            elif t == "(" and d <= 0 and k > a:
                if toks[k - 1] == "__attribute__":
                    return name_of_skip(k, b)
                if "operator" in toks[a:k]:
                    o = toks.index("operator", a, k)
                    if o == k - 1 and toks[k + 1] == ")":
                        name, s = "operator()", o
                    else:
                        op = "".join(toks[o + 1:k])
                        name, s = "operator" + (" " if op[0].isalpha() else "") + op, o
                elif re.match(r"[A-Za-z_~]", toks[k - 1]):
                    name, s = toks[k - 1], k - 1
                    if s > a and toks[s - 1] == "~":
                        name, s = "~" + name, s - 1
                else:
                    return None
                q = [name]
                while s - 2 >= a and toks[s - 1] == "::":
                    s -= 2
                    if toks[s] == ">":  # template arguments
                        d2 = 1
                        while d2 and s > a:
                            s -= 1
                            d2 += (toks[s] == ">") - (toks[s] == "<")
                        s -= 1
                    q.insert(0, toks[s])
                return "::".join([c for c in ctx if c] + q)
        return None

    def name_of_skip(k, b):
        d = 0
        while k < b:
            d += (toks[k] == "(") - (toks[k] == ")")
            k += 1
            if not d:
                return name_of(k, b)
        return None

    i, n, start = 0, len(toks), 0
    while i < n:
        t = toks[i]
        if t == "{":
            head = toks[start:i]
            if head[:1] == ["extern"] and len(head) == 2 or head[:1] == ["namespace"]:
                ctx.append("")
                i += 1
                start = i
                continue
            k = next((x for x, h in enumerate(head) if h in ("class", "struct")), None)
            if k is not None and "(" not in head and "=" not in head:
                nm = [h for h in head[k + 1:] if re.match(r"[A-Za-z_]", h)]
                ctx.append(nm[0] if nm else "?")
                i += 1
                start = i
                continue
            d = 0
            j = i
            while j < n:
                d += (toks[j] == "{") - (toks[j] == "}")
                j += 1
                if not d:
                    break
            fn = "(" in head and "=" not in head[:head.index("(")] or "operator" in head
            if fn:
                out.append((name_of(start, i), toks[start:j], lines[start], lines[j - 1], hdr[start]))
                i = start = j
                continue
            i = j
            continue
        if t == "}":
            if ctx:
                ctx.pop()
            i += 1
            start = i
            continue
        if t == ";":
            c = toks[start:i + 1]
            inc = next((m for s in c if (m := re.search(r"nonmatchings/[^/]+/(\w+)\.s", s))), None)
            if c[0] in ("__asm__", "asm") and inc:
                out.append(("asm:" + inc[1], c, lines[start], lines[i], hdr[start]))
            start = i + 1
        elif t == ":" and i - start == 1 and toks[start] in ("public", "private", "protected"):
            start = i + 1
        i += 1
    return out


def demangle(names):
    names = list(names)
    r = subprocess.run(["c++filt", "-p"], input="\n".join(names), capture_output=True, text=True).stdout.split("\n")
    return dict(zip(names, r))


def strip_targs(s):
    while re.search(r"(?<!operator)<[^<>]*>", s):
        s = re.sub(r"(?<!operator)<[^<>]*>", "", s)
    return s


def bodies(text, funcs, dem):
    """{symbol: (tokens, first line, last line, in a header)} of the functions (link order) of a preprocessed TU."""
    by = defaultdict(list)
    for name, toks, a, b, h in chunks(text):
        if name:
            by[name].append((toks, a, b, h))
    last = defaultdict(list)
    for q in by:
        last[q.split("::")[-1]].append(q)
    groups = defaultdict(list)
    res = {}
    for f in funcs:
        hit = next((n for n in f.alias if n in by or "asm:" + n in by), None)
        if hit:
            res[f.name] = (by.get(hit) or by["asm:" + hit])[0]
            continue
        cand = []
        for q in {strip_targs(dem[n]) for n in f.alias if n in dem}:
            cand += [c for c in last.get(q.split("::")[-1], ()) if q == c or q.endswith("::" + c) or c.endswith("::" + q)]
        if cand:
            groups[max(cand, key=len)].append(f)
    for q, fs in groups.items():
        src = by[q]
        clones = len({re.sub(r"(C|D)[012](?=E)", r"\1x", f.name) for f in fs})
        for k, f in enumerate(fs):
            if len(src) == 1 or clones == 1:
                res[f.name] = src[0]
            elif clones == len(src) == len(fs):
                res[f.name] = src[k]
            else:
                np = params(subprocess.run(["c++filt", f.name], capture_output=True, text=True).stdout.strip())
                same = [s for s in src if params(" ".join(s[0])) == np]
                if len(same) == 1:
                    res[f.name] = same[0]
    return res


def params(sig):
    """Number of parameters in a function signature."""
    i = sig.find("(")
    d, n, any_ = 0, 1, False
    for c in sig[i:]:
        if c in "(<[":
            d += 1
        elif c in ")>]":
            d -= 1
            if not d:
                break
        elif c == "," and d == 1:
            n += 1
        elif not c.isspace():
            any_ = True
    body = sig[i + 1:sig.find(")", i)].strip()
    return n if any_ and body != "void" else 0


def body_cmp(a, b):
    """(same|local|diff, {paf name: pafmini name}): equality up to a one-to-one renaming."""
    if len(a) != len(b):
        return "diff", {}
    fw, bw, grade = {}, {}, "same"
    for x, y in zip(a, b):
        ident = re.match(r"[A-Za-z_~]", x) and re.match(r"[A-Za-z_~]", y)
        if not ident:
            if x != y:
                return "diff", {}
            continue
        if fw.setdefault(x, y) != y or bw.setdefault(y, x) != x:
            return "diff", {}
        if x != y and not (addr_based(x) or addr_based(y)):
            grade = "local"
    return grade, {x: y for x, y in fw.items() if x != y}


# ---------------------------------------------------------------- data

def rodata_items(ver, mod, tu):
    """Ordered .rodata directives (strings, jump tables, constants) the compiler emitted for a TU"""
    p = ROOT / f"tmp/build/{ver}/src/{mod}/{tu}.c.s"
    res, sec = [], "text"
    if not p.exists():
        return res
    for ln in p.read_text().split("\n"):
        s = ln.strip()
        if m := re.match(r"\.section\s+([^\s,]+)", s):
            sec = m[1]
        elif re.match(r"\.(text|data|bss|rdata|sdata)\b", s):
            sec = s.split()[0]
        elif ("rodata" in sec or sec == ".rdata") and \
                (m := re.match(r"\.(word|half|byte|ascii|asciiz|string|float|double|space)\s+(.*)", s)):
            res.append(m[1] + " " + (m[2] if m[1].startswith(("a", "s")) else re.sub(r"\$?\.?\$?L[A-Z]*\d+", "L", m[2])))
    return res


def generic(item):
    """A data item with address-based symbols replaced by a placeholder."""
    def sub(m):
        return "@" if addr_based(m[0]) else m[0]
    k, _, v = item.partition(" ")
    return item if k in ("ascii", "asciiz", "string") else k + " " + re.sub(r"[A-Za-z_]\w*", sub, v)


def seq_hint(a, b):
    if not a and not b:
        return ".", 0
    if a == b:
        return "=", 0
    it, miss, pos = a, 0, 0
    for x in b:
        try:
            pos = it.index(x, pos) + 1
        except ValueError:
            miss += 1
    return ("<", 0) if not miss else (f"!{miss}", miss)


# ---------------------------------------------------------------- per version

def run_version(ver):
    P, M = (Module(m, ver) for m in MODS)
    tw = find_twins(P, M)
    dem = demangle({n for X in (P, M) for f in X.funcs for n in f.alias})
    tp, tm = defaultdict(list), defaultdict(list)
    for i, f in enumerate(P.funcs):
        tp[f.tu].append(i)
    for j, f in enumerate(M.funcs):
        tm[f.tu].append(j)
    src = {}
    for X, t in ((P, tp), (M, tm)):
        for tu, ix in t.items():
            path = ROOT / "src" / X.mod / f"{tu}.c"
            if path.exists():
                src[X.mod, tu] = bodies(preprocess(path, ver), [X.funcs[i] for i in ix], dem)
    nmap = {}
    for i, j in tw.items():
        for x in P.funcs[i].alias:
            nmap[x] = counterpart(x, M.funcs[j].alias)
    dtw = data_twins(P, M, tw)
    for x, y in dtw.items():
        for n in P.at.get(x, ()):
            if M.at.get(y):
                nmap.setdefault(n, M.at[y][0])
        vt = [next((q for q in X.at.get(z - 8, ()) if q.startswith("_ZTV")), None) for X, z in ((P, x), (M, y))]
        if all(vt):
            nmap.setdefault(*vt)
    objs = compare_data(P, M, tw, dtw)
    rows = []
    for i, j in tw.items():
        p, m = P.funcs[i], M.funcs[j]
        code, nd = code_cmp(p, m)
        sp, sm = src.get((P.mod, p.tu), {}).get(p.name), src.get((M.mod, m.tu), {}).get(m.name)
        names, uses = {}, {}
        for _, kind, x in p.refs:
            for n in P.at.get(x, []) + (P.at.get(x - 8, []) if kind == "D" else []):
                if nmap.get(n, n) != n and (kind == "J" or x not in P.byaddr):
                    uses[n] = nmap[n]
        if sp is None or sm is None:
            body = "?"  # generated by the compiler (template, inline or implicit member)
        elif "__asm__" in sp[0][:1] or "__asm__" in sm[0][:1]:
            body = "asm"
        else:
            body, names = body_cmp(sp[0], sm[0])
        rows.append(dict(pi=i, mi=j, alias=p.alias, malias=m.alias, p=p.name, m=m.name, ptu=p.tu, mtu=m.tu, size=m.size, code=code,
                         nd=nd, body=body,
                         names=names, uses=uses))
    ponly = defaultdict(list)
    monly = defaultdict(list)
    bk = set(tw.values())
    for i, f in enumerate(P.funcs):
        if i not in tw:
            ponly[f.tu].append((i, f.name, f.size))
    for j, f in enumerate(M.funcs):
        if j not in bk:
            monly[f.tu].append((j, f.name, f.size))
    flags = {}
    for X, t in ((P, tp), (M, tm)):
        for tu in t:
            path = ROOT / "src" / X.mod / f"{tu}.c"
            if path.exists():
                tx = path.read_text()
                flags[X.mod, tu] = (*cc_of.setting(tx, ver, X.mod), cc_of.is_cxx(tx, ver), cc_of.cst_unmerged(tx, ver))
    data = {(X.mod, tu): rodata_items(ver, X.mod, tu) for X, t in ((P, tp), (M, tm)) for tu in t}
    ro = {(a, b): rodata_twins(P, M, tw, a, b) for a, b in {(r["ptu"], r["mtu"]) for r in rows}}
    return ver, dict(rows=rows, ro=ro, ponly=dict(ponly), monly=dict(monly), flags=flags, data=data, nmap=nmap, objs=objs,
                     amap=({P.funcs[i].addr: M.funcs[j].addr for i, j in tw.items()}, dtw),
                     tus={X.mod: {t: len(x) for t, x in tt.items()} for X, tt in ((P, tp), (M, tm))},
                     names={X.mod: X.syms for X in (P, M)})


# ---------------------------------------------------------------- proof by compiling

def prove(a):
    """Compile paf's TU as pafmini would: -DPAFMINI=1, paf-only functions left out (their prototypes stay), paf's
    settings, or pafmini's if those match more.  Code must be equal; calls and data references must go to the twin."""
    ver, ptu, mtu, pairs, drop, psyms, msyms, amap = a
    path, mpath = ROOT / "src/paf" / f"{ptu}.c", ROOT / "src/pafmini" / f"{mtu}.c"
    text = preprocess(path, ver, extra=["-DPAFMINI=1"])
    lines = text.split("\n")
    dem = demangle(drop)

    class F:
        def __init__(self, n):
            self.name, self.alias = n, [n]
    for n, b in bodies(text, [F(n) for n in drop], dem).items():
        if not b[3]:
            for k in range(b[1], b[2] + 1):
                lines[k] = ""
            if b[0][0] != "__asm__" and "::" not in dem[n]:
                lines[b[1]] = " ".join(b[0][:b[0].index("{")]) + ";"
    text = "\n".join(x for x in lines if not x.startswith("#")) + "\n"
    pt, mt = path.read_text(), mpath.read_text()
    WORK.mkdir(parents=True, exist_ok=True)
    out = WORK / f"{ver}_{ptu}_{mtu}"
    best, err = None, ""
    for cc, fl in dict.fromkeys((cc_of.setting(pt, ver, "paf"), cc_of.setting(mt, ver, "pafmini"))):
        cxx = cc_of.is_cxx(pt, ver)
        cmd = [str(BIN / (("cc1plus-" if cxx else "cc1-") + cc)), *fl.split(),
               *(["-fno-exceptions", "-fno-rtti", "-fpermissive"] if cxx else []), "-G0", "-quiet", "-o", f"{out}.s"]
        r = subprocess.run(cmd, cwd=ROOT, input=text, capture_output=True, text=True)
        if r.returncode:
            err = next((x for x in r.stderr.split("\n") if re.search(r":\d+: (?!warning)", x) and "In " not in x), "error")
            err = "compile: " + err[:150]
            continue
        r = subprocess.run([str(BIN / "psp-as-1.3.1"), "-EL", "-G0", "-mulsw", "-Iinclude", f"-Itmp/asm/{ver}/paf", "-o",
                            f"{out}.o", f"{out}.s"], cwd=ROOT, capture_output=True, text=True)
        if r.returncode:
            err = "assemble: " + r.stderr.strip().split("\n")[-1][:150]
            continue
        got = object_funcs(Path(f"{out}.o"))
        res = check_built(ver, got, pairs, psyms, msyms, amap)
        if best is None or sum(x == "ok" for x in res.values()) > sum(x == "ok" for x in best.values()):
            best = res
        if all(x == "ok" for x in best.values()):
            break
    for s in (".s", ".o"):
        Path(f"{out}{s}").unlink(missing_ok=True)
    if best is not None:
        return ver, ptu, mtu, best, ""
    return ver, ptu, mtu, {m: "no object" for _, m, _, _ in pairs}, err


def check_built(ver, got, pairs, psyms, msyms, amap):
    rom = (ROOT / f"tmp/baserom/{ver}/pafmini.prx").read_bytes()
    res = {}
    for alias, m, words, refs in pairs:
        g = next((got[p] for p in alias if p in got), None)
        if g is None:
            res[m] = "absent"
            continue
        if g[0] != words:
            res[m] = "code"
            continue
        res[m] = "ok"
        at = {i: addr for i, _, addr in refs}
        for i, kind, sym, add, lit in g[1]:
            if i not in at:
                continue
            addr = at[i]
            if lit is not None:
                if rom[addr + 0x80:addr + 0x80 + len(lit)] != lit:
                    res[m] = f"literal {lit[:30]!r}"
                    break
            elif not sym.startswith((".", "$")):
                a = psyms.get(sym, 0)  # an undefined weak symbol is 0
                want = {msyms[sym] + add} if sym in msyms and not addr_based(sym) else set()
                for known in amap if kind == "D" else amap[:1] if a in amap[0] else amap[1:]:  # .bss starts at 0 too
                    want |= {known.get(a + add), known.get(a, -add) + add}
                if addr not in want:
                    res[m] = f"symbol {sym} is not at {addr:X}"
                    break
    return res


def object_funcs(path):
    """{name: (masked words, [(index, J|D, symbol, addend, string literal bytes or None)])} of an object"""
    out = {}
    with open(path, "rb") as f:
        e = ELFFile(f)
        secs = list(e.iter_sections())
        st = e.get_section_by_name(".symtab")
        rels = defaultdict(dict)
        for s in secs:
            if s["sh_type"] == "SHT_REL":
                for r in s.iter_relocations():
                    rels[s["sh_info"]][r["r_offset"]] = (r["r_info_type"], st.get_symbol(r["r_info_sym"]))
        for y in st.iter_symbols():
            if y["st_info"]["type"] != "STT_FUNC" or not y["st_size"] or isinstance(y["st_shndx"], str):
                continue
            sh, off, sz = y["st_shndx"], y["st_value"], y["st_size"]
            w = list(struct.unpack_from(f"<{sz // 4}I", secs[sh].data(), off))
            refs, hi = [], {}
            for i, x in enumerate(w):
                t = rels[sh].get(off + 4 * i)
                if not t:
                    continue
                n = t[1].name or (secs[t[1]["st_shndx"]].name if not isinstance(t[1]["st_shndx"], str) else "")
                if t[0] == 4:
                    refs.append((i, "J", n, (x & 0x3FFFFFF) * 4 if not t[1].name else 0, None))
                    w[i] &= 0xFC000000
                elif t[0] == 5:
                    hi[n] = x & 0xFFFF
                    w[i] &= 0xFFFF0000
                elif t[0] == 6:
                    a = (hi.get(n, 0) << 16) + (x & 0xFFFF) - (0x10000 if x & 0x8000 else 0)
                    lit = None
                    if n.startswith(".rodata") or n == ".rdata":
                        d = secs[t[1]["st_shndx"]].data()
                        z = d.find(b"\0", a)
                        s = d[a:z + 1]
                        if t[1]["st_shndx"] in rels and a in rels[t[1]["st_shndx"]]:
                            pass  # jump table
                        elif len(s) > 2 and all(32 <= c < 127 or c in b"\r\n\t" for c in s[:-1]):
                            lit = s
                    refs.append((i, "D", n, a, lit))
                    w[i] &= 0xFFFF0000
            out[y.name] = (tuple(w), refs)
    return out


# ---------------------------------------------------------------- report

def worst(cur, new, order):
    return new if cur is None or order.index(new) > order.index(cur) else cur


CODE = ["same", "offsets", "diff"]
BODY = ["?", "same", "local", "asm", "diff"]


def build_pairs(res, vers):
    keys = defaultdict(list)  # a unit's partner can differ between versions (the unit names do)
    for v in vers:
        votes = defaultdict(Counter)
        for r in res[v]["rows"]:
            votes[r["mtu"]][r["ptu"]] += 1
        for mtu, c in votes.items():
            keys[c.most_common(1)[0][0], mtu].append(v)
    out = []
    for (ptu, mtu), vs in keys.items():
        k = dict(ptu=ptu, mtu=mtu, vers=[], funcs={}, ponly={}, monly={}, moved={}, pmoved={}, ord=0, flags=[], ro=".",
                 bad=0, objs={"vt": {}, "dt": {}}, outoforder=set(), names={}, uses=defaultdict(set), aliases=defaultdict(set))
        for v in vs:
            d = res[v]
            if ("paf", ptu) not in d["flags"] or ("pafmini", mtu) not in d["flags"]:
                continue
            rows = sorted((r for r in d["rows"] if r["ptu"] == ptu and r["mtu"] == mtu), key=lambda r: r["pi"])
            if not rows:
                continue
            k["vers"].append(v)
            keep = set(lis([r["mi"] for r in rows]))
            k["ord"] = max(k["ord"], len(rows) - len(keep))
            k["outoforder"] |= {r["m"] for x, r in enumerate(rows) if x not in keep}
            for r in rows:
                for n in r["malias"]:
                    k["aliases"][n].add(counterpart(n, r["alias"]))
                f = k["funcs"].setdefault(r["m"], dict(p=r["p"], code=None, body=None, nd=0, size=r["size"], per={}))
                f["code"], f["body"] = worst(f["code"], r["code"], CODE), worst(f["body"], r["body"], BODY)
                f["nd"] = max(f["nd"], r["nd"])
                f["per"][v] = (r["code"], r["body"])
                for a, b in r["names"].items():
                    k["names"].setdefault(a, b)
                for a, b in r["uses"].items():
                    k["uses"][a].add(b)
            for a, b in d["ro"].get((ptu, mtu), {}).items():
                k["uses"][a].add(b)
            for r in d["rows"]:
                if r["mtu"] == mtu and r["ptu"] != ptu:
                    k["moved"][r["m"]] = r["ptu"]
                elif r["ptu"] == ptu and r["mtu"] != mtu:
                    k["pmoved"][r["p"]] = r["mtu"]
            for _, n, s in d["ponly"].get(ptu, ()):
                k["ponly"][n] = s
            for _, n, s in d["monly"].get(mtu, ()):
                k["monly"][n] = s
            fp, fm = d["flags"]["paf", ptu], d["flags"]["pafmini", mtu]
            if fp != fm:
                k["flags"].append((v, fp, fm))
            a, b = d["data"]["paf", ptu], d["data"]["pafmini", mtu]
            h, n = seq_hint([generic(x) for x in a], [generic(x) for x in b])
            k["bad"] += n
            if (".=<!".index(h[0]), n) > (".=<!".index(k["ro"][0]), int(k["ro"][1:] or 0)):
                k["ro"] = h
            for key, x in d["objs"].get(mtu, {}).items():
                k["objs"][key].update({n: e and k["objs"][key].get(n, True) for n, e in x.items()})
        if not k["vers"]:
            continue
        dens = []
        for m, t in (("paf", ptu), ("pafmini", mtu)):
            tx = (ROOT / "src" / m / f"{t}.c").read_text()
            dens.append((len(re.findall(r"^\s*#\s*(?:el)?if.*FW_VERSION", tx, re.M)), tx.count("\n"), tx))
        for key, x in k["objs"].items():
            n = sum(not e for e in x.values())
            k[key] = "." if not x else f"!{n}" if n else "="
        k["fw"], k["lines"] = [x[0] for x in dens], [x[1] for x in dens]
        k["shared"] = bool(re.search(r'#include "\.\./pafmini/', dens[0][2]))
        # a name present at some version in `both` and only at others: count it once, as both
        for n in k["funcs"]:
            k["monly"].pop(n, None)
            k["moved"].pop(n, None)
            k["ponly"].pop(k["funcs"][n]["p"], None)
        out.append(k)
    for k in out:
        grade(k)
    return out


def grade(k):
    fs = k["funcs"].values()
    k["both"] = len(fs)
    k["ceq"] = sum(f["code"] == "same" for f in fs)
    for b, n in (("same", "beq"), ("local", "loc"), ("diff", "dif"), ("?", "gen"), ("asm", "asm")):
        k[n] = sum(f["body"] == b for f in fs)
    k["total"] = k["both"] + len(k["monly"]) + len(k["moved"])
    k["bound"] = len(k["moved"]) + len(k["pmoved"])
    k["real"] = k["both"] - k["ceq"] + len(k["monly"]) + k["ord"]  # differences of the binaries, not of our text
    k["edits"] = k["loc"] + k["dif"] + len(k["monly"])
    if k["shared"]:
        c = "S"
    elif k["real"] * 3 >= k["total"]:
        c = "D"
    elif k["bound"]:
        c = "C"
    elif k["edits"] or k["real"] or k["flags"] or k["ro"][0] == "!" or k["vt"][0] == "!":
        c = "B"
    else:
        c = "A"
    k["class"] = c
    # functions a merge removes, less the bodies to reconcile, real differences and boundary work
    k["score"] = k["ceq"] - k["edits"] - 2 * k["real"] - k["bound"] - 2 * bool(k["flags"])


def proof_text(k):
    if "proof" not in k:
        return "-"
    if not k["proof"]:
        return "err"
    ok = sum(all(x == "ok" for x in d.values()) for d in k["proof"].values())
    return f"{ok}/{len(k['proof'])}"


def table(pairs, out):
    hd = f"{'#':>3} {'cl':2} {'paf TU':24} {'pafmini TU':24} {'v':>2} {'both':>4} {'paf':>4} {'mini':>4} {'movd':>4} " \
         f"{'code=':>5} {'body=':>5} {'loc':>3} {'dif':>3} {'gen':>3} {'ord':>3} {'flags':>5} {'ro':>4} {'dt':>4} " \
         f"{'vt':>4} {'fw/100':>9} {'proof':>7} {'score':>5}"
    print(hd, file=out)
    for n, k in enumerate(pairs, 1):
        fw = "/".join(f"{100 * a / max(1, b):.0f}" for a, b in zip(k["fw"], k["lines"]))
        print(f"{n:3} {k['class']:2} {k['ptu']:24} {k['mtu']:24} {len(k['vers']):2} {k['both']:4} {len(k['ponly']):4} "
              f"{len(k['monly']):4} {len(k['moved']):4} {k['ceq']:5} {k['beq']:5} {k['loc']:3} {k['dif']:3} {k['gen']:3} "
              f"{k['ord']:3} {len(k['flags']):5} {k['ro']:>4} {k['dt']:>4} {k['vt']:>4} {fw:>9} {proof_text(k):>7} "
              f"{k['score']:5}", file=out)


def details(k, out):
    print(f"\n== {k['ptu']} / {k['mtu']}  class {k['class']}  versions {','.join(k['vers'])}  lines {k['lines'][0]}/"
          f"{k['lines'][1]}  FW conditions {k['fw'][0]}/{k['fw'][1]}  .rodata {k['ro']}  .data {k['dt']}  vtables {k['vt']}",
          file=out)
    for v, a, b in k["flags"]:
        print(f"   settings at {v}: paf {a} / pafmini {b}", file=out)
    for m, f in k["funcs"].items():
        mark = " ORDER" if m in k["outoforder"] else ""
        per = "" if len(set(f["per"].values())) == 1 else "  " + " ".join(f"{v}:{c}/{b}" for v, (c, b) in f["per"].items())
        pr = k.get("proof", {}).get(m)
        pr = "" if pr is None else "  built: " + (", ".join(f"{v} {x}" for v, x in pr.items() if x != "ok") or "ok")
        print(f"   {f['p']:44} {m:44} {f['size']:5X} code {f['code']}{'(%d)' % f['nd'] if f['nd'] else ''} body {f['body']}"
              f"{mark}{per}{pr}", file=out)
    for t, d in (("paf only", k["ponly"]), ("pafmini only", k["monly"])):
        for n, s in d.items():
            print(f"   {t}: {n} {s:X}", file=out)
    for n, t in k["moved"].items():
        print(f"   pafmini function with its twin in {t}: {n}", file=out)
    for n, t in k["pmoved"].items():
        print(f"   paf function with its twin in {t}: {n}", file=out)
    for key in ("vt", "dt"):
        bad = [n for n, e in k["objs"][key].items() if not e]
        if bad:
            print(f"   {'vtables' if key == 'vt' else 'data'} with different contents: {' '.join(bad)}", file=out)
    for e in sorted(set(k.get("perr", ()))):
        print(f"   {e}", file=out)


def rename_list(k, res, vers, out):
    """pafmini name = paf name for the functions of a pair, the symbols they refer to and the address-based types.
    If pafmini has another symbol of the paf name, that one's new name is listed too (rename all at once)."""
    ren = {m: set(ps) for m, ps in k["aliases"].items()}
    for p, ms in k["uses"].items():
        for m in ms:
            if re.match("func_|_Z", m) and p.startswith("D_") or m.startswith("D_") and p.startswith("func_"):
                continue  # .bss and code addresses overlap
            ren.setdefault(m, set()).add(p)
    symbols = {n for v in vers for x in res[v]["names"].values() for n in x}
    for p, m in k["names"].items():
        if p not in symbols and m not in symbols and (addr_based(m) or addr_based(p)):
            ren.setdefault(m, set()).add(p)
    fmap = defaultdict(set)
    for v in vers:
        for r in res[v]["rows"]:
            for n in r["malias"]:
                fmap[n].add(counterpart(n, r["alias"]))
    todo = [p for ps in ren.values() for p in ps]
    while todo:
        p = todo.pop()
        if p not in ren and p in fmap and fmap[p] != {p}:
            ren[p] = fmap[p]
            todo += fmap[p]
    for m, ps in sorted(ren.items()):
        if ps != {m}:
            print(f"{m}={' or '.join(sorted(ps))}", file=out)
    for v in vers:
        nm = res[v]["names"]["pafmini"]
        for m, ps in sorted(ren.items()):
            for p in ps - {m}:
                if m in nm and p in nm and nm[p] != nm[m] and p not in ren:
                    print(f"# {v}: pafmini has another {p}", file=out)


def boundary_groups(res, vers):
    """{(paf units, pafmini units, twins): versions} of the units connected by twins beyond a one-to-one pair"""
    out = defaultdict(list)
    for v in vers:
        root = {}

        def find(x):
            while root.setdefault(x, x) != x:
                x = root[x]
            return x
        first = {}
        n = Counter()
        for r in sorted(res[v]["rows"], key=lambda r: r["pi"]):
            a, b = ("paf", r["ptu"]), ("pafmini", r["mtu"])
            first.setdefault(a, len(first))
            first.setdefault(b, len(first))
            root[find(b)] = find(a)
        for r in res[v]["rows"]:
            n[find(("paf", r["ptu"]))] += 1
        groups = defaultdict(list)
        for x in first:
            groups[find(x)].append(x)
        for g, xs in groups.items():
            if len(xs) > 2:
                out[tuple(t for m, t in xs if m == "paf"), tuple(t for m, t in xs if m == "pafmini"), n[g]].append(v)
    return out


def collisions(res, vers):
    """What a rename of all pafmini functions to paf's names at once has to deal with:
    (names to rename, {paf name: versions where pafmini's other use of it stays}, pafmini names whose paf name depends
    on the version)"""
    col, ren = defaultdict(list), defaultdict(set)
    for v in vers:
        nm = res[v]["names"]["pafmini"]
        new = {r["m"]: r["p"] for r in res[v]["rows"]}
        for m, p in new.items():
            ren[m].add(p)
            if p != m and p in nm and nm[p] != nm[m] and new.get(p, p) == p:
                col[p].append(v)
    return [m for m, p in ren.items() if p != {m}], col, {m: p for m, p in ren.items() if len(p) > 1}


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--tu", nargs="+", default=[])
    ap.add_argument("--names")
    ap.add_argument("--prove", nargs="*")
    ap.add_argument("--vers", default=",".join(C_VERS))
    ap.add_argument("--all-vers", action="store_true")
    ap.add_argument("--details")
    ap.add_argument("--json")
    ap.add_argument("-j", type=int, default=4)
    a = ap.parse_args()
    vers = a.vers.split(",")
    if a.all_vers:
        vers = [v for v in sharing_versions("100", "paf") if v in sharing_versions("100", "pafmini")]
    for v in vers:
        for m in MODS:
            if not (ROOT / f"tmp/build/{v}/{m}.elf").exists():
                sys.exit(f"{v}:{m} is not built (tools/regress.sh {v}:{m})")
    with multiprocessing.Pool(a.j) as pool:
        res = dict(pool.imap(run_version, vers))
        pairs = build_pairs(res, vers)
        pairs.sort(key=lambda k: ("SABCD".index(k["class"]), -k["score"], k["mtu"]))
        if a.prove is not None:
            want = [k for k in pairs if not k["shared"] and (not a.prove or k["ptu"] in a.prove or k["mtu"] in a.prove)]
            by = {(k["ptu"], k["mtu"]): k for k in want}
            for k in want:
                k["proof"], k["perr"] = defaultdict(dict), []
            for ver, p, m, r, err in pool.imap_unordered(prove, jobs(want, res)):
                for n, x in r.items():
                    by[p, m]["proof"][n][ver] = x
                if err:
                    by[p, m]["perr"].append(f"{ver}: {err}")
    sel = [k for k in pairs if k["ptu"] in a.tu or k["mtu"] in a.tu]
    if a.names:
        for k in pairs:
            if a.names in (k["ptu"], k["mtu"]):
                rename_list(k, res, vers, sys.stdout)
        return
    if sel:
        table(sel, sys.stdout)
        for k in sel:
            details(k, sys.stdout)
        return
    if a.prove:
        pairs = [k for k in pairs if "proof" in k]
    table(pairs, sys.stdout)
    summary(pairs, res, vers, sys.stdout)
    if a.details:
        with open(a.details, "w") as f:
            table(pairs, f)
            for k in pairs:
                details(k, f)
    if a.json:
        Path(a.json).write_text(json.dumps(pairs, default=lambda x: sorted(x) if isinstance(x, set) else str(x), indent=1))


def jobs(want, res):
    mods = {}
    for k in want:
        for v in k["vers"]:
            if v not in mods:
                M = Module("pafmini", v)
                mods[v] = M, {f.name: f for f in M.funcs}
            M, by = mods[v]
            rows = [r for r in res[v]["rows"] if r["ptu"] == k["ptu"] and r["mtu"] == k["mtu"] and r["body"] != "asm"]
            pairs = [(r["alias"], r["m"], by[r["m"]].words, by[r["m"]].refs) for r in rows]
            drop = [n for _, n, _ in res[v]["ponly"].get(k["ptu"], ())]
            yield v, k["ptu"], k["mtu"], pairs, drop, res[v]["names"]["paf"], M.syms, res[v]["amap"]


def summary(pairs, res, vers, out):
    print("\nper version: functions paf / pafmini, twins, same code, bodies same / local / diff / generated / asm", file=out)
    for v in vers:
        d = res[v]
        c, b = Counter(r["code"] for r in d["rows"]), Counter(r["body"] for r in d["rows"])
        np, nm = sum(d["tus"]["paf"].values()), sum(d["tus"]["pafmini"].values())
        print(f"  {v:6} {np:5} / {nm:5}  twins {len(d['rows']):5} ({100 * len(d['rows']) / nm:.0f}% of pafmini)  same code "
              f"{c['same']:5}  bodies {b['same']:5} / {b['local']:4} / {b['diff']:4} / {b['?']:4} / {b['asm']:4}", file=out)
    print("class: pairs, functions in both, same code, same body, paf-only, pafmini-only, moved, lines paf/pafmini", file=out)
    for c in "SABCD":
        ks = [k for k in pairs if k["class"] == c]
        s = [sum(k[x] for k in ks) for x in ("both", "ceq", "beq")] + \
            [sum(len(k[x]) for k in ks) for x in ("ponly", "monly", "moved")]
        print(f"  {c} {len(ks):4} " + " ".join(f"{x:6}" for x in s) +
              f"   {sum(k['lines'][0] for k in ks)}/{sum(k['lines'][1] for k in ks)}", file=out)
    print("boundary groups: units to cut alike before sharing (paf units | pafmini units: functions paired)", file=out)
    for g, vs in boundary_groups(res, vers).items():
        print(f"  {','.join(vs)}: {' '.join(g[0])} | {' '.join(g[1])}: {g[2]}", file=out)
    ren, col, multi = collisions(res, vers)
    print(f"names: {len(ren)} pafmini functions take paf's name; {len(col)} of these names stay in use in pafmini for "
          f"something else; {len(multi)} functions have different paf names at different versions", file=out)
    for p, v in sorted(col.items()):
        print(f"  in use: {p} ({','.join(v)})", file=out)
    for m, p in sorted(multi.items()):
        print(f"  by version: {m} -> {' '.join(sorted(p))}", file=out)


if __name__ == "__main__":
    main()
