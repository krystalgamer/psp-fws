#!/usr/bin/env python3
"""Make another firmware version of a module build from its shared C source.

    tools/add_version.py REF_VER NEW_VER MODULE [--dry-run]

REF_VER is a version already built from src/<module>/ (its config has the c
subsegment). NEW_VER gets the same source: its functions and rodata are aligned
with REF_VER's by normalised asm (addresses/symbol names abstracted).

- identical functions/rodata get REF_VER's names in NEW_VER
  (config/NEW_VER/symbol_addrs.<module>.txt, "shared names" block), so the C
  (or INCLUDE_ASM) in the shared file serves both;
- functions present only in one version are wrapped in `#if FW_VERSION ...`;
- shared C that does not match NEW_VER becomes
  `#if FW_VERSION == NEW` INCLUDE_ASM `#else` C `#endif`.

Both versions are rebuilt from scratch and must match; on failure everything is
restored. Single-TU modules only (one c subsegment) for now.
"""
import argparse
import os
import difflib
import hashlib
import re
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import auto_decomp as AD  # noqa: E402
import fwmodel as FM  # noqa: E402
from srcdir import sharing_versions  # noqa: E402

SYM = re.compile(r"\b(?:func|D|jtbl|L)_[0-9A-F]{8}\b|\.L[0-9A-F]{8}\b")
# every symbol in operand position (real names too: REF's globals/helpers may be named, NEW's still auto)
OPER = re.compile(r"\b(?:func|D|jtbl|L)_[0-9A-F]{8}\b|\.L[0-9A-F]{8}\b|(?<=%hi\()[A-Za-z_]\w*|(?<=%lo\()[A-Za-z_]\w*"
                  r"|(?<=\bjal)\s+[A-Za-z_]\w*|(?<=\bj)\s+[A-Za-z_]\w*|(?<=\.word)\s+[A-Za-z_]\w*")
AUTO = re.compile(r"(?:func|D|jtbl)_[0-9A-F]{8}")
LINES = {}  # hash -> normalised lines (for similarity pairing)
BEGIN, END = "// shared names (tools/add_version.py) begin", "// shared names (tools/add_version.py) end"


def fwnum(v):
    return int(re.match(r"\d+", v)[0])


def run(*cmd, check=False):
    r = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)
    if check and r.returncode:
        raise RuntimeError(f"{' '.join(cmd)} failed:\n{(r.stdout + r.stderr)[-2000:]}")
    return r.returncode, r.stdout + r.stderr


def cfg_path(v, mod):
    return ROOT / "config" / v / f"{mod}.yaml"


def no_empty_c(cfg_text):
    """Scratch splits emit every function as asm: also the empty ones splat would write as C (they are units)."""
    if "auto_decompile_empty_functions" in cfg_text:
        return re.sub(r"auto_decompile_empty_functions:\s*\S+", "auto_decompile_empty_functions: False", cfg_text)
    return re.sub(r"^(\s*)(src_path:[^\n]*\n)", r"\1\2\1auto_decompile_empty_functions: False\n", cfg_text, count=1, flags=re.M)


def c_subsegs(text, mod):
    return re.findall(rf"^\s+- \[(0x[0-9A-Fa-f]+), (c|asm), ({mod}\w*)\]", text, re.M)


def normalise(path, names):
    """(hash, [symbols in order], kind) of one splat asm file. Symbols that are
    named (NIDs etc.) stay literal; func_/D_ style names are abstracted."""
    syms, out, base = [], [], None
    kind = "func" if re.search(r"^(?:glabel|jlabel) ", path.read_text(), re.M) else "data"
    for line in path.read_text().splitlines():
        line = line.split("#")[0] if "/*" not in line.split("#")[0][-3:] else line
        m = re.match(r"\s*/\* ([0-9A-F]+) ([0-9A-F]+)(?: [0-9A-F]+)? \*/\s*(.*)", line)
        if m:
            addr, body = int(m[2], 16), m[3]
            base = addr if base is None else base
        elif re.match(r"\s*/\* [0-9A-F]+ \*/\s*$", line):
            continue  # raw data bytes comment
        else:
            body = line.strip()
            if body.startswith(("nonmatching", ".set", "/* Generated")) or not body:
                if body.startswith("nonmatching"):
                    body = re.sub(r"^nonmatching \S+?(,|$)", r"nonmatching @\1", body)
                    out.append(body)
                continue

        def sub(mm):
            s = mm[0]
            lead = s[:len(s) - len(s.lstrip())]
            s = s.strip()
            if s.startswith(".L"):
                return f"{lead}.L+{int(s[2:], 16) - (base or 0):X}"
            syms.append(s)
            return lead + "@"
        body = OPER.sub(sub, body)
        # named symbols (not func_/D_) must match literally; record them too
        for nm in re.findall(r"\b(?:glabel|jlabel|dlabel|endlabel|enddlabel)\s+(\w+)", line):
            if not SYM.fullmatch(nm):
                syms.append(nm)
        out.append(re.sub(r"\b(glabel|jlabel|dlabel|endlabel|enddlabel)\s+\w+", r"\1 @", body))
    h = hashlib.sha1("\n".join(out).encode()).hexdigest()
    LINES[h] = out
    return h, syms, kind


def units(ver, mod, stem, cfile, versions=None):
    """[(name, hash, syms, kind)] of the functions/rodata of one TU, in the
    order of the C file's entries compiled for `ver` (splat's placement of
    INCLUDE_RODATA). `versions`: FW numbers sharing the file (None: all entries)."""
    d = ROOT / "tmp/asm" / ver / mod / "nonmatchings" / stem
    items = []
    if versions:
        ents = [(e.kind, e.name, e.text) for e in FM.parse(cfile.read_text(), versions) if fwnum(ver) in e.vers]
    else:
        ents = entries(cfile.read_text())
    seen = set()
    for kind, name, _ in ents:
        if kind == "other" or name in seen or not (d / f"{name}.s").exists():
            continue
        seen.add(name)
        h, syms, k = normalise(d / f"{name}.s", None)
        items.append((name, h, syms, k))
    return items


def similarity(r, n):
    rn, rh, _, rk = r
    nn, nh, _, nk = n
    if rk != nk:
        return 0
    named = lambda x: not re.fullmatch(r"(?:func|D|jtbl)_[0-9A-F]{8}", x)  # noqa: E731
    if named(rn) or named(nn):
        return 2 if rn == nn else 0
    sm = difflib.SequenceMatcher(None, LINES[rh], LINES[nh], autojunk=False)
    if sm.real_quick_ratio() < 0.5 or sm.quick_ratio() < 0.5:
        return 0
    q = sm.ratio()
    return q if q >= 0.5 else 0


def pair_block(rs, ns):
    """Order-preserving pairing of two runs of units maximising similarity."""
    if len(rs) * len(ns) > 200000:
        return [(i, j) for i, r in enumerate(rs) for j, n in enumerate(ns) if similarity(r, n) == 2]
    sim = [[similarity(r, n) for n in ns] for r in rs]
    best = [[0.0] * (len(ns) + 1) for _ in range(len(rs) + 1)]
    for i in range(len(rs) - 1, -1, -1):
        for j in range(len(ns) - 1, -1, -1):
            best[i][j] = max(best[i + 1][j], best[i][j + 1], (sim[i][j] + best[i + 1][j + 1]) if sim[i][j] else 0)
    out, i, j = [], 0, 0
    while i < len(rs) and j < len(ns):
        if sim[i][j] and best[i][j] == sim[i][j] + best[i + 1][j + 1]:
            out.append((i, j))
            i, j = i + 1, j + 1
        elif best[i][j] == best[i + 1][j]:
            i += 1
        else:
            j += 1
    return out


def entries(text):
    """Split a C file into top-level entries: (kind, name, text).
    kind: asm | rodata | cfunc | other."""
    out, pos = [], 0
    pat = re.compile(r'^INCLUDE_ASM\("[^"]+", (\w+)\);\n|^INCLUDE_RODATA\("[^"]+", (\w+)\);\n|'
                     r'^(?!static)[^\n;#]*?\b(\w+)\([^;{}]*\)\s*(?:const\s*)?\{\n.*?^\}\n', re.M | re.S)
    for m in pat.finditer(text):
        if m.start() > pos:
            out.append(("other", None, text[pos:m.start()]))
        kind = "asm" if m[1] else "rodata" if m[2] else "cfunc"
        out.append((kind, m[1] or m[2] or m[3], m[0]))
        pos = m.end()
    out.append(("other", None, text[pos:]))
    return out


CXX_ALL = {}


def cxx_aliases(ref, mod, stems, S, rv):
    """{(entry name, entry text): symbol} for C entries whose name is not their symbol (C++ definitions
    `T paf::X::m(..) {` are entries named m): REF's function symbols of each object (ELF, address order within
    the object's .text from the linker map) walked together with the object's REF entries."""
    from elftools.elf.elffile import ELFFile
    mp, ep = ROOT / "tmp/build" / ref / f"{mod}.map", ROOT / "tmp/build" / ref / f"{mod}.elf"
    if not mp.exists() or not ep.exists():
        return {}
    # each object's code range: its c subsegment in REF's config up to the next subsegment (rom -> vram)
    ctext = cfg_path(ref, mod).read_text()
    starts = sorted({int(a, 16) for a in re.findall(r"^\s+- (?:\[|\{ start: )(0x[0-9A-Fa-f]+)", ctext, re.M)})
    toff = ELFFile(open(ROOT / "tmp/baserom" / ref / f"{mod}.prx", "rb")).get_segment(0)["p_offset"]
    rng = {}
    for a, kind, st in re.findall(rf"^\s+- \[(0x[0-9A-Fa-f]+), (c|asm), ({mod}\w*)\]", ctext, re.M):
        a = int(a, 16)
        nxt = next((s for s in starts if s > a), None)
        if kind == "c" and nxt:
            rng[st] = (a - toff, nxt - toff)
    fsyms = {}
    for s in ELFFile(open(ep, "rb")).get_section_by_name(".symtab").iter_symbols():
        if s["st_info"]["type"] == "STT_FUNC" and s.name and not s.name.endswith("NON_MATCHING"):
            fsyms.setdefault(s["st_value"], s.name)
    src = ROOT / "src" / mod
    out = {}
    for st in stems:
        if st not in rng or not (src / f"{st}.c").exists():
            continue
        lo, hi = rng[st]
        names = [fsyms[a] for a in sorted(fsyms) if lo <= a < hi]
        ents = [e for e in FM.parse((src / f"{st}.c").read_text(), S) if rv in e.vers and e.kind in ("asm", "cfunc")]
        j, got = 0, {}
        for e in ents:
            k = next((k for k in range(j, min(j + 12, len(names)))
                      if names[k] == e.name or (e.kind == "cfunc" and re.search(rf"\d{e.name}(?:[CD][0-2])?E", names[k]))), None)
            if k is None:
                got = None
                break
            if names[k] != e.name:
                got[(e.name, e.text)] = names[k]
            j = k + 1
            if e.kind == "cfunc":
                # constructors/destructors define several symbols (C1/C2, D0/D1/D2) for one definition
                syms = [names[k]]
                while j < len(names) and names[j] != e.name and re.search(rf"\d{e.name}[CD][0-2]E", names[j]) \
                        and re.search(rf"\d{e.name}[CD][0-2]E", names[k]):
                    syms.append(names[j])
                    j += 1
                CXX_ALL[(e.name, e.text)] = syms
        if got:
            out.update(got)
    return out


def label_roms(d):
    """{label: (rom, vram)} of every label in the asm files under d."""
    out = {}
    lab = re.compile(r"^\s*(?:glabel|dlabel|jlabel|alabel|nonmatching)\s+(\w+)")
    com = re.compile(r"^\s*/\* ([0-9A-F]+) ([0-9A-F]{8})\b")
    for p in d.rglob("*.s"):
        pending = []
        for line in p.read_text().splitlines():
            m = lab.match(line)
            if m:
                pending.append(m[1])
                continue
            m = com.match(line)
            if m and pending:
                for n in pending:
                    out.setdefault(n, (int(m[1], 16), int(m[2], 16)))
                pending = []
    return out


def unit_rodata(d, name):
    return [int(m[1], 16) for m in re.finditer(r"(?m)^dlabel \w+\n\s*/\* ([0-9A-F]+) ", (d / f"{name}.s").read_text())]


def address_order(N, d):
    """Functions in text order; standalone rodata after the function whose
    migrated rodata precedes it (splat's stub lists unmigrated rodata first)."""
    funcs = [u for u in N if u[3] == "func"]
    data = [u for u in N if u[3] != "func"]
    out, last = [], []
    fro = [(max(unit_rodata(d, u[0]), default=-1), k) for k, u in enumerate(funcs)]
    slots = {}
    for u in data:
        r = min(unit_rodata(d, u[0]), default=-1)
        k = max((k for m, k in fro if 0 <= m < r), default=-1)
        slots.setdefault(k, []).append((r, u))
    for v in slots.values():
        v.sort(key=lambda x: x[0])
    out += [u for _, u in slots.get(-1, [])]
    for k, f in enumerate(funcs):
        out.append(f)
        out += [u for _, u in slots.get(k, [])]
    return out


def fix_boundaries(N, n_tu, nmap, stems, d):
    """Unpaired units between the last paired unit of one TU and the first of the
    next go to whichever TU keeps every TU's rodata in order."""
    ro = {nn: unit_rodata(d, nn) for nn, _, _, _ in N}
    idx = [k for k, u in enumerate(N) if u[0] in nmap]
    for a, b in zip(idx, idx[1:]):
        ta, tb = n_tu[N[a][0]], n_tu[N[b][0]]
        run = [u[0] for u in N[a + 1:b]]
        if ta == tb or not run:
            continue
        rest = lambda tu: [r for nn, t in n_tu.items() if t == tu and nn not in run for r in ro[nn]]  # noqa: E731
        maxa, minb = max(rest(ta), default=-1), min(rest(tb), default=1 << 32)
        for c in range(len(run), -1, -1):
            p1 = [r for nn in run[:c] for r in ro[nn]]
            p2 = [r for nn in run[c:] for r in ro[nn]]
            if all(x < minb for x in p1) and all(x > maxa for x in p2) and (not p1 or not p2 or max(p1) < min(p2)):
                for nn in run[c:]:
                    n_tu[nn] = tb
                break


class Unmigrate(Exception):
    pass


def split_config(ntext, mod, stems, N, n_tu, new, stem0):
    """NEW's config with one c (and .rodata) subsegment per TU."""
    d = ROOT / "tmp/asm" / new / mod / "nonmatchings" / stem0
    text_start, ro_start = {}, {}
    order = []
    for nn, _, _, k in N:
        tu = n_tu[nn]
        t = (d / f"{nn}.s").read_text()
        if k == "func":
            m = re.search(r"(?:glabel|jlabel) \w+\n\s*/\* ([0-9A-F]+) ", t)
            text_start.setdefault(tu, int(m[1], 16))
        for m in re.finditer(r"(?m)^dlabel (\w+)\n\s*/\* ([0-9A-F]+) [^\n]*\*/\s*(\S+ \S+)?", t):
            lab, r = m[1], int(m[2], 16)
            jt = bool(m[3] and m[3].startswith(".word .L"))
            ro_start[tu] = min(ro_start.get(tu, r), r)
            order.append((r, stems.index(tu), nn, lab if k == "func" else None, jt))
    order.sort()
    bad = [(a, b) for a, b in zip(order, order[1:]) if b[1] < a[1]]
    if bad:
        # longest run in TU order; migrated pieces outside it must not migrate
        seq = [o[1] for o in order]
        w = [1000 if o[4] else 1 for o in order]  # jump tables must stay with their function
        best, prev = list(w), [-1] * len(seq)
        for j in range(len(seq)):
            for i in range(j):
                if seq[i] <= seq[j] and best[i] + w[j] > best[j]:
                    best[j], prev[j] = best[i] + w[j], i
        j = max(range(len(seq)), key=lambda k: best[k])
        keep = set()
        while j >= 0:
            keep.add(j)
            j = prev[j]
        out = {order[k][3] for k in range(len(order)) if k not in keep and order[k][3] and not order[k][4]}
        if out:
            raise Unmigrate(out)
        (ra, ta, na, _, _), (rb, tb, nb, _, _) = bad[0]
        raise RuntimeError(f"rodata order of the TUs differs between versions: {na}@{ra:X} ({stems[ta]}) "
                           f"before {nb}@{rb:X} ({stems[tb]}); {len(bad)} inversions")
    cm = re.search(rf"^(\s+)- \[(0x[0-9A-Fa-f]+), c, {stem0}\]\n", ntext, re.M)
    rm = re.search(rf"^(\s+)- \[(0x[0-9A-Fa-f]+), \.rodata, {stem0}\]\n", ntext, re.M)
    tus = [st for st in stems if st in text_start]
    if text_start[tus[0]] != int(cm[2], 16):
        raise RuntimeError("first TU does not start the text")
    ntext = ntext.replace(cm[0], "".join(f"{cm[1]}- [0x{text_start[st]:X}, c, {st}]\n" for st in tus))
    if rm:
        rtus = [st for st in stems if st in ro_start]
        starts = [int(rm[2], 16)] + [ro_start[st] for st in rtus[1:]]
        ntext = ntext.replace(rm[0], "".join(f"{rm[1]}- [0x{a:X}, .rodata, {st}]\n" for a, st in zip(starts, rtus)))
    return ntext


def c_count(cfile, ver):
    """C function definitions the file has for one version."""
    r = subprocess.run(["cpp", "-P", "-undef", "-nostdinc", "-Iinclude", f"-I{cfile.parent}", f"-DFW_VERSION={fwnum(ver)}",
                        "-DM2CTX", str(cfile)], cwd=ROOT, capture_output=True, text=True)
    return len(re.findall(r"^(?!static)[^\n;#]*\b\w+\([^;{}]*\)\s*\{", r.stdout, re.M))


FBEGIN, FEND = "// not migrated (tools/add_version.py) begin", "// not migrated (tools/add_version.py) end"
SBEGIN, SEND = "// seeded names (tools/add_version.py, masked-word match) begin", "// seeded names (tools/add_version.py, masked-word match) end"


def seed_names(ref, new, mod, symf):
    """Function starts for NEW from REF's functions found by masked words anywhere in NEW's code (NEW's first split
    may have merged functions): `NAME = 0xADDR; // type:func` with REF's name for named functions, NEW's own
    func_<addr> for REF's auto-named ones. Only unique exact matches; never a name or address NEW already has."""
    import match_lib
    import struct as st
    rf = match_lib.module_funcs(ROOT, ref, mod) or []
    m = AD.Module(new, mod)
    t = symf.read_text() if symf.exists() else ""
    have_n = set(re.findall(r"^\s*(\w+)\s*=", t, re.M))
    have_a = {int(x, 16) for x in re.findall(r"=\s*0x([0-9A-Fa-f]+)\s*;", t)}
    starts = {r - m.text_off for r, _, _ in m.funcs.values()}
    lo = min([m.text_off] + [r for r, _, _ in m.funcs.values()])  # from the start of the code
    hi = max(e for _, e, _ in m.funcs.values())
    words = []
    for r in range(lo, hi, 4):
        w = st.unpack_from("<I", m.base, r)[0]
        k = m.relocs.get(r)
        words.append(AD.mask(w, k if k is not None else ("26" if w >> 26 in (2, 3) else None)))
    index = {}
    for i in range(len(words) - 3):
        index.setdefault(tuple(words[i:i + 4]), []).append(i)
    count = {}
    for _, n, w in rf:
        count[w] = count.get(w, 0) + 1
    out, used = [], set()
    for _, n, w in rf:
        if len(w) < 4 or count[w] > 1 or n in have_n:
            continue
        hits = [i for i in index.get(tuple(w[:4]), []) if tuple(words[i:i + len(w)]) == w]
        if len(hits) != 1:
            continue
        addr = lo - m.text_off + 4 * hits[0]
        if addr in have_a or addr in used:
            continue
        if any(addr < s < addr + 4 * len(w) for s in starts):
            continue  # would swallow a function start NEW already has
        if addr not in starts and st.unpack_from("<I", m.base, m.text_off + addr - 8)[0] != 0x03E00008:
            continue  # a new start only right after a `jr $ra` (+ delay slot): a merged function, not a block
        if AUTO.fullmatch(n):
            if addr in starts:
                continue  # already a function of NEW; the alignment pairs the auto names
            n = f"func_{addr:08X}"
        used.add(addr)
        out.append((addr, f"{n} = 0x{addr:08X}; // type:func"))
    # changed functions between two exact anchors, by position: same number of functions on both sides of the gap
    anchors = sorted((ra, a2) for (ra, n, w) in rf for a2, l in out if l.startswith(
        (n if not AUTO.fullmatch(n) else f"func_{a2:08X}") + " ="))
    nf = sorted(starts | {a2 for a2, _ in out})
    nsize = {x: (nf[k + 1] if k + 1 < len(nf) else hi - m.text_off) - x for k, x in enumerate(nf)}
    rlist = sorted((ra, n, len(w)) for ra, n, w in rf)
    anchors = [(-1, -1)] + anchors + [(1 << 32, 1 << 32)]  # the gaps before the first / after the last too
    for (r0, n0), (r1, n1) in zip(anchors, anchors[1:]):
        rg = [x for x in rlist if r0 < x[0] < r1]
        ng = [x for x in nf if n0 < x < n1]
        if not rg or len(rg) != len(ng):
            continue
        for (ra, n, nw), na in zip(rg, ng):
            if AUTO.fullmatch(n) or n in have_n or na in have_a or na in used:
                continue
            if not 0.5 <= nsize[na] / max(4 * nw, 1) <= 2:
                continue  # sizes too different to be the same function
            used.add(na)
            out.append((na, f"{n} = 0x{na:08X}; // type:func (by position)"))
    return [l for _, l in sorted(out)]


class Retry(Exception):
    pass


def main():
    new, mod = sys.argv[2], sys.argv[3]
    symf = ROOT / "config" / new / f"symbol_addrs.{mod}.txt"
    orig = symf.read_text() if symf.exists() else None
    try:
        for k in range(4):
            try:
                return once(k > 0)
            except Retry:
                continue
        print("gave up after un-migrating rodata 4 times")
        sys.exit(1)
    except SystemExit as e:
        if e.code and orig is not None and "--keep" not in sys.argv:
            symf.write_text(orig)
        raise


def once(retrying=False):
    ap = argparse.ArgumentParser()
    ap.add_argument("ref")
    ap.add_argument("new")
    ap.add_argument("module")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--keep", action="store_true", help="leave the state on failure (debugging)")
    ap.add_argument("--extend", action="store_true",
                    help="first make NEW evaluate like REF in the sources (tools/extend_version.py): flag ranges, FW_VERSION tests")
    a = ap.parse_args()
    ref, new, mod = a.ref, a.new, a.module
    nv = fwnum(new)
    if fwnum(ref) == nv:
        sys.exit("versions with the same FW_VERSION number need FW_VARIANT handling (not supported yet)")
    rcfg, ncfg = cfg_path(ref, mod), cfg_path(new, mod)
    rtext, ntext0 = rcfg.read_text(), ncfg.read_text()
    rsub = [s for s in c_subsegs(rtext, mod) if s[1] == "c"]
    if not rsub or len(c_subsegs(ntext0, mod)) != 1:
        sys.exit(f"{mod}: {new} must be a single asm subsegment")
    if "src_path: src/" + mod + "\n" not in rtext:
        sys.exit(f"{mod}: {ref} does not build from src/{mod}")
    if "src_path: src/" + mod + "\n" in ntext0 and c_subsegs(ntext0, mod)[0][1] == "c":
        sys.exit(f"{mod}: {new} already shares the source")
    src = ROOT / "src" / mod
    if run("git", "diff", "--quiet", "--", f"src/{mod}", f"config/{new}/{mod}.yaml", f"config/{ref}/{mod}.yaml",
           *([] if retrying else [f"config/{new}/symbol_addrs.{mod}.txt"]))[0]:
        sys.exit(f"{mod}: local changes, aborting")
    if a.extend:  # retries start from a restored (unextended) source too
        run(sys.executable, "tools/extend_version.py", mod, ref, new, check=True)
    stems = list(dict.fromkeys(x[2] for x in rsub))
    symf = ROOT / "config" / new / f"symbol_addrs.{mod}.txt"
    sym0 = symf.read_text() if symf.exists() else ""
    pinf = ROOT / "config" / new / f"func_starts.{mod}.txt"
    pin0 = pinf.read_text() if pinf.exists() else None

    def restore():
        shutil.rmtree(ROOT / "tmp/av_src" / new / mod, ignore_errors=True)
        ncfg.write_text(ntext0)
        symf.write_text(sym0) if sym0 or symf.exists() else None
        if pin0 is None:
            pinf.unlink(missing_ok=True)
        else:
            pinf.write_text(pin0)
        run("git", "checkout", "-q", "--", f"src/{mod}")

    try:
        # 1. both versions split per function (NEW as C pointing at the shared source)
        run("tools/regress.sh", f"{ref}:{mod}", check=True)
        # REF's asm for every function, also those it builds from C
        rscratch = ROOT / "tmp/av_src" / f"{ref}_ref" / mod
        shutil.rmtree(rscratch, ignore_errors=True)
        rscratch.mkdir(parents=True)
        try:
            rcfg.write_text(no_empty_c(re.sub(r"^(\s*src_path:\s*)\S+", rf"\1{rscratch.relative_to(ROOT)}", rtext, flags=re.M)))
            run("rm", "-rf", f"tmp/asm/{ref}/{mod}")
            run("make", "split", f"VERSION={ref}", f"MODULE={mod}", check=True)
        finally:
            rcfg.write_text(rtext)
            shutil.rmtree(rscratch, ignore_errors=True)
        ntext = re.sub(rf"^(\s+- \[0x[0-9A-Fa-f]+, )asm(, {mod}\])$", r"\1c\2", ntext0, flags=re.M)
        ntext = re.sub(rf"^(\s+- \[0x[0-9A-Fa-f]+, )rodata(, {mod}\])$", r"\1.rodata\2", ntext, flags=re.M)
        scratch = ROOT / "tmp/av_src" / new / mod
        shutil.rmtree(scratch, ignore_errors=True)
        scratch.mkdir(parents=True)
        # first split against an empty source dir so splat emits every function
        ncfg.write_text(no_empty_c(re.sub(r"^(\s*src_path:\s*)\S+", rf"\1{scratch.relative_to(ROOT)}", ntext, flags=re.M)))
        ntext = re.sub(r"^(\s*src_path:\s*)\S+", rf"\1src/{mod}", ntext, flags=re.M)
        rstem_new = c_subsegs(ntext, mod)[0][2]
        run("make", "extract", f"VERSION={new}", f"MODULE={mod}")
        run("rm", "-rf", f"tmp/asm/{new}/{mod}")
        run("make", "split", f"VERSION={new}", f"MODULE={mod}", check=True)
        # REF's named functions found in NEW by their masked words get their names in NEW first: the alignment
        # compares callee names, so a named REF callee vs. NEW's auto name would hide equal functions
        roms0 = label_roms(ROOT / "tmp/asm" / new / mod)  # NEW's own labels, before REF names are seeded
        seeds = seed_names(ref, new, mod, symf)
        if seeds:
            print(f"{new}: {len(seeds)} REF function names seeded by masked-word match")
            body = symf.read_text() if symf.exists() else ""
            if SBEGIN in body:
                body = body[:body.index(SBEGIN)] + body[body.index(SEND) + len(SEND) + 1:]
            symf.write_text(body.rstrip("\n") + ("\n" if body.strip() else "") + "\n".join([SBEGIN] + seeds + [SEND]) + "\n")
            run("rm", "-rf", f"tmp/asm/{new}/{mod}")
            run("make", "split", f"VERSION={new}", f"MODULE={mod}", check=True)
        S = sorted({fwnum(v) for v in sharing_versions(ref, mod)})
        R, r_tu = [], {}
        for st in stems:
            for u in units(ref, mod, st, src / f"{st}.c", S):
                R.append(u)
                r_tu[u[0]] = st
        N = units(new, mod, rstem_new, scratch / f"{rstem_new}.c")
        # 2. align
        sm = difflib.SequenceMatcher(None, [h for _, h, _, _ in R], [h for _, h, _, _ in N], autojunk=False)
        pair, mapping, rev = {}, {}, {}
        status = {}  # ref name -> shared | modified
        nmap = {}    # new name -> ref name (paired)

        def consistent(rs, ns):
            loc = {}
            for x, y in zip(rs, ns):
                # NEW's auto names may take REF's names (incl. real names of globals); real NEW names must agree
                if not AUTO.fullmatch(y) and x != y:
                    return None
                if mapping.get(y, x) != x or rev.get(x, y) != y or loc.get(y, x) != x:
                    return None
                loc[y] = x
            return loc
        for op, i1, i2, j1, j2 in sm.get_opcodes():
            if op == "equal":
                for k in range(i2 - i1):
                    rn, _, rs, _ = R[i1 + k]
                    nn, _, ns, _ = N[j1 + k]
                    loc = consistent(rs, ns)
                    if loc is not None and len(rs) == len(ns):
                        for y, x in loc.items():
                            mapping[y], rev[x] = x, y
                        status[rn] = "shared"
                    else:
                        status[rn] = "modified"
                    nmap[nn] = rn
            elif op == "replace":
                for i, j in pair_block(R[i1:i2], N[j1:j2]):
                    status[R[i1 + i][0]] = "modified"
                    nmap[N[j1 + j][0]] = R[i1 + i][0]
        for nn, rn in list(nmap.items()):
            if status[rn] == "modified" and not AUTO.fullmatch(nn) and nn != rn:
                del status[rn]
                del nmap[nn]  # NEW's function is placed as its own asm entry
            elif status[rn] == "modified" and mapping.get(nn, rn) == rn and rev.get(rn, nn) == nn:
                mapping[nn], rev[rn] = rn, nn
            elif status[rn] == "modified":
                del status[rn]
                del nmap[nn]
        nmap = {nn: rn for nn, rn in nmap.items() if rn in status and mapping.get(nn) == rn}
        # 3. canonical names for NEW (only renamed symbols)
        addr_of = {}
        for line in (ROOT / "tmp/build" / new / f"{mod}.map").read_text().splitlines() if False else []:
            pass
        nsyms = {}
        for p in (ROOT / "tmp/asm" / new / mod).rglob("*.s"):
            for m in re.finditer(r"/\* [0-9A-F]+ ([0-9A-F]{8})[^\n]*\*/[^\n]*\n?", p.read_text()[:400]):
                nsyms[p.stem] = int(m[1], 16)
                break
        roms = label_roms(ROOT / "tmp/asm" / new / mod)
        segs = []  # (name, vram start, vram end) of the code segments
        for m in re.finditer(r"- name: (\w+)\n\s+type: code\n\s+start: (0x[0-9A-Fa-f]+)\n\s+vram: (0x[0-9A-Fa-f]+)\n(?:\s+bss_size: (0x[0-9A-Fa-f]+)\n)?", ntext):
            segs.append([m[1], int(m[2], 16), int(m[3], 16), int(m[4] or "0", 16)])
        starts = sorted(x[1] for x in segs) + [1 << 32]
        seg_range = [(nm, vr, vr + (min(t for t in starts if t > st) - st if any(t > st for t in starts) else 0) + bss)
                     for nm, st, vr, bss in segs]

        def where(y, addr):
            if y in roms and roms[y][1] == addr:
                return f" rom:0x{roms[y][0]:X}"
            inside = [nm for nm, lo, hi in seg_range if lo <= addr < hi]
            return f" segment:{inside[-1]}" if len(inside) > 1 else ""
        # a REF name NEW already gives to another address (its own real symbol, e.g. an import/export) cannot
        # name this one too: the pair keeps NEW's auto name
        # C data definitions of REF (vtables, function tables) that name functions NEW lacks under that name:
        # the data stays REF's; NEW keeps its own label for its counterpart and includes it as asm data
        nnames = {mapping.get(nn, nn) for nn, _, _, _ in N} | set(mapping.values())
        ref_data_new = {}
        for st in stems:
            for e in FM.parse((src / f"{st}.c").read_text(), S):
                if e.kind != "other" or fwnum(ref) not in e.vers:
                    continue
                defs = set(re.findall(r"^[^\n;#(]*?\b(D_[0-9A-F]{8}|\w+)\s*(?:\[[^\]]*\])*\s*=", e.text, re.M))
                if not defs:
                    continue
                refs = set(re.findall(r"\b(?:func_[0-9A-F]{8}|_Z\w+)\b", e.text)) - defs
                if refs - nnames:
                    for d in defs:
                        if rev.get(d):
                            ref_data_new[d] = rev[d]
                            mapping.pop(rev[d], None)
                            del rev[d]
        own = {}
        body0 = symf.read_text() if symf.exists() else sym0  # with the seeded names
        for b, e_ in ((BEGIN, END),):
            if b in body0:
                body0 = body0[:body0.index(b)] + body0[body0.index(e_) + len(e_) + 1:]
        for n_, a_ in re.findall(r"^\s*(\w+)\s*=\s*0x([0-9A-Fa-f]+)\s*;", body0, re.M):
            own[n_] = int(a_, 16)
        for y, x in list(mapping.items()):
            m_ = re.fullmatch(r"(?:func|D|jtbl)_([0-9A-F]{8})", y)
            if x != y and x in own and m_ and own[x] != int(m_[1], 16):
                del mapping[y]
                if rev.get(x) == y:
                    del rev[x]
        force = {}
        if FBEGIN in sym0:
            for ln in sym0[sym0.index(FBEGIN):sym0.index(FEND)].splitlines()[1:]:
                force[ln.split(" =")[0]] = ln
        lines = []
        canon_taken = set(mapping.values())
        for y, x in sorted(mapping.items()):
            if x == y:
                continue
            m = re.fullmatch(r"(?:func|D|jtbl)_([0-9A-F]{8})", y)
            addr = int(m[1], 16) if m else nsyms.get(y)
            if addr is None:
                raise RuntimeError(f"no address for {y}")
            t = " type:func" if x.startswith("func_") or y.startswith("func_") else ""
            attrs = (t + where(y, addr)).strip()
            if y in force:
                attrs = (attrs + " force_not_migration:True").strip()
                del force[y]
            lines.append(f"{x} = 0x{addr:08X};" + (f" // {attrs}" if attrs else ""))
        # auto names of NEW that collide with a canonical name used for another address
        vlabels = set()
        for p in (ROOT / "tmp/asm" / new / mod).rglob("*.s"):
            vlabels.update(AUTO.findall(p.read_text()))
        # only names that label something in NEW (a name in the text may be a REF name for another address)
        vlabels = {n for n in vlabels if (n in roms0 and roms0[n][1] == int(n[-8:], 16))
                   or (n not in roms and n not in roms0) or (n in roms and roms[n][1] == int(n[-8:], 16))}
        # addresses NEW's symbol file already names (exports/NIDs): an auto label there is that symbol
        named_at = {int(a, 16) for n, a in re.findall(r"^\s*(\w+)\s*=\s*0x([0-9A-Fa-f]+)\s*;", sym0, re.M)
                    if not AUTO.fullmatch(n)}
        # addresses this run already names (shared names, e.g. an earlier version's _vNNN name)
        lines_at = {int(a, 16) for a in re.findall(r"= 0x([0-9A-Fa-f]+);", "\n".join(lines))}
        # a seeded REF name for the same address that is an earlier version's _vNNN of this name: NEW uses it
        seeded_at = {int(a, 16): n_ for n_, a in re.findall(r"^\s*(\w+)\s*=\s*0x([0-9A-Fa-f]+)\s*;",
                                                            symf.read_text() if symf.exists() else "", re.M)}
        vrename = {}
        for nn in sorted(vlabels | {n for n, _, _, _ in N}):
            if nn in canon_taken and mapping.get(nn) != nn and nn not in rev.values():
                m = re.fullmatch(r"(func|D|jtbl)_([0-9A-F]{8})", nn)
                if m and re.fullmatch(rf"{nn}_v\w+", seeded_at.get(int(m[2], 16), "")):
                    vrename[nn] = seeded_at[int(m[2], 16)]
                    continue
                if m and int(m[2], 16) not in named_at and int(m[2], 16) not in lines_at:
                    attrs = ((" type:func" if m[1] == "func" else "") + where(nn, int(m[2], 16))).strip()
                    lines.append(f"{nn}_v{nv} = 0x{m[2]};" + (f" // {attrs}" if attrs else ""))
        body = symf.read_text() if symf.exists() else sym0  # with the seeded names
        for b, e in ((BEGIN, END), (FBEGIN, FEND)):
            if b in body:
                body = body[:body.index(b)] + body[body.index(e) + len(e) + 1:]
        fblock = "\n".join([FBEGIN] + list(force.values()) + [FEND]) + "\n" if force else ""
        symf.write_text(body.rstrip("\n") + ("\n" if body.strip() else "") + fblock + "\n".join([BEGIN] + lines + [END]) + "\n")
        # NEW's own func_starts pins (e.g. split_func's hidden functions) of renamed auto names take REF's name,
        # else the pin's name would win over the shared one at that address
        if pinf.exists():
            pt = pinf.read_text()
            for y, x in mapping.items():
                if x != y and AUTO.fullmatch(y):
                    pt = re.sub(rf"^(\s*){y}(\s*=)", rf"\g<1>{x}\g<2>", pt, flags=re.M)
            if pt != pinf.read_text():
                pinf.write_text(pt)
        renamed = lambda n: (mapping.get(n) if mapping.get(n) else vrename.get(n) or (f"{n}_v{nv}" if n in canon_taken and n not in rev.values() else n))  # noqa: E731
        dbg = os.environ.get("AVDEBUG")
        if dbg:
            print("DEBUG", dbg, "status", status.get(dbg), "mapping", mapping.get(dbg), "rev", rev.get(dbg),
                  "nmap", nmap.get(dbg), [k for k, v in nmap.items() if v == dbg], "renamed", renamed(dbg), "canon", dbg in canon_taken, "roms", roms.get(dbg), "inN", [u[3] for u in N if u[0] == dbg])
        # 4. TU of every NEW unit: that of the REF unit it is paired with or follows
        n_tu, cur = {}, stems[0]
        for nn, _, _, _ in N:
            if nn in nmap:
                if stems.index(r_tu[nmap[nn]]) < stems.index(cur):
                    raise RuntimeError(f"{nn}: TU order differs between versions")
                cur = r_tu[nmap[nn]]
            n_tu[nn] = cur
        place_after = {}
        if len(stems) > 1:
            dn = ROOT / "tmp/asm" / new / mod / "nonmatchings" / rstem_new
            fix_boundaries(N, n_tu, nmap, stems, dn)
            # unpaired rodata goes right after the unit whose rodata precedes it
            ro = {u[0]: unit_rodata(dn, u[0]) for u in N}
            anchors = sorted((r, nn) for nn, _, _, k in N if k == "func" or nn in nmap for r in ro[nn])
            moved = {}
            for nn, _, _, k in N:
                if nn in nmap or k == "func" or not ro[nn]:
                    continue
                below = [x for x in anchors if x[0] < min(ro[nn])]
                if below:
                    moved[nn] = below[-1][1]
            if moved:
                rest = [u for u in N if u[0] not in moved]
                out_n = []
                for u in rest:
                    out_n.append(u)
                    out_n += sorted((v for v in N if moved.get(v[0]) == u[0]), key=lambda v: min(ro[v[0]]))
                N[:] = out_n
                for nn, anc in moved.items():
                    n_tu[nn] = n_tu[anc]
            ntext = split_config(ntext, mod, stems, N, n_tu, new, rstem_new)
            pins = [f"{nn} = 0x{roms[nn][1]:08X}; // type:func" for nn, _, _, k in N
                    if k == "func" and AUTO.fullmatch(nn) and renamed(nn) == nn and nn in roms]
            pinf.write_text("// function starts pinned by tools/add_version.py\n" + "\n".join(pins) + "\n")
            rel = f"config/{new}/func_starts.{mod}.txt"
            if rel not in ntext:
                ntext = ntext.replace(f"    - config/{new}/symbol_addrs.{mod}.txt\n",
                                      f"    - config/{new}/symbol_addrs.{mod}.txt\n    - {rel}\n", 1)
        # 5. shared C files
        after = {}
        last_ref = None
        for nn, _, _, nk in N:
            if nn in nmap:
                last_ref = nmap[nn]
            elif nn in place_after:
                after.setdefault(place_after[nn], []).append((nn, nk))
            else:
                after.setdefault(last_ref, []).append((nn, nk))
        rv = fwnum(ref)
        S2 = sorted(set(S) | {nv})
        NV = frozenset([nv])

        def asm_entry(nn, nk, folder):
            macro = "INCLUDE_ASM" if nk == "func" else "INCLUDE_RODATA"
            return FM.Entry(NV, "asm" if nk == "func" else "rodata", renamed(nn), f'{macro}("{folder}", {renamed(nn)});\n')
        # names referenced by the C of REF functions that NEW gets as asm (modified / not shared)
        asm_users = set()
        for st in stems:
            for e2 in FM.parse((src / f"{st}.c").read_text(), S):
                if e2.kind == "cfunc" and rv in e2.vers and status.get(e2.name) != "shared":
                    asm_users.update(re.findall(r"\b\w+\b", e2.text))
        new_labels = set()
        for p in (ROOT / "tmp/asm" / new / mod).rglob("*.s"):
            new_labels.update(re.findall(r"^\s*(?:dlabel|glabel)\s+(\w+)", p.read_text(), re.M))
        # C++ definitions are entries named by their unqualified name (GetModel); the alignment knows the
        # mangled symbols: pair each C entry of REF with REF's symbol at its position in the object
        alias = cxx_aliases(ref, mod, stems, S, rv)
        nk_of = {u[0]: u[3] for u in N}
        lead = after.pop(None, [])
        stats = {"shared": 0, "modified": 0, "ref_only": 0, "new_only": sum(len(v) for v in after.values()) + len(lead)}
        done = set()
        for st in stems:
            cfile = src / f"{st}.c"
            folder = f"nonmatchings/{st}"
            out = []
            placed_lead = st != stems[0]
            for e in FM.parse(cfile.read_text(), S):
                if e.kind == "other":
                    # C data definitions (e.g. `const char D_X[] = "...";`) whose label NEW's asm defines
                    # itself stay with REF; NEW includes that data from its asm
                    defs = set(re.findall(r"^[^\n;#(]*?\b(D_[0-9A-F]{8}|\w+)\s*(?:\[[^\]]*\])*\s*=", e.text, re.M))
                    # ... or that a function NEW keeps as asm uses (that asm migrates its own copy)
                    if defs & set(ref_data_new):
                        e.vers = e.vers - NV
                        out.append(e)
                        out += [asm_entry(ref_data_new[d], "data", folder) for d in sorted(defs & set(ref_data_new))]
                        continue
                    if rv in e.vers and not (defs & new_labels) and not (defs & asm_users):
                        e.vers = e.vers | NV
                    out.append(e)
                    continue
                if not placed_lead and lead:
                    out += [asm_entry(nn, nk, folder) for nn, nk in lead]
                    placed_lead = True
                key = alias.get((e.name, e.text), e.name)  # C++ definitions: their symbol (short names repeat)
                if rv not in e.vers or key in done:
                    out.append(e)
                    continue
                done.add(key)
                stt = status.get(key)
                if stt == "shared":
                    e.vers = e.vers | NV
                    stats["shared"] += 1
                    out.append(e)
                elif stt == "modified":
                    stats["modified"] += 1
                    if e.kind == "cfunc":
                        out.append(FM.Entry(NV, "asm", key, f'INCLUDE_ASM("{folder}", {key});\n'))
                        e.vers = e.vers - NV  # --extend may already have widened the condition to NEW
                    else:
                        e.vers = e.vers | NV
                    out.append(e)
                else:
                    stats["ref_only"] += 1
                    e.vers = e.vers - NV
                    out.append(e)
                # the other symbols of a C++ definition (C1 of a C2, D1/D0 of a D2) are units of their own
                extra = [s for s in CXX_ALL.get((e.name, e.text), [])[1:]] if e.kind == "cfunc" else []
                if stt != "shared":
                    for s in extra:
                        if status.get(s) in ("shared", "modified") and s not in done:
                            out.append(FM.Entry(NV, "asm", s, f'INCLUDE_ASM("{folder}", {s});\n'))
                            done.add(s)
                for s in [key] + extra:
                    if s in after:
                        out += [asm_entry(nn, nk, folder) for nn, nk in after.pop(s)]
            if st == stems[-1] and after:
                out += [asm_entry(nn, nk, folder) for v in after.values() for nn, nk in v]
            cfile.write_text(FM.emit(FM.dedupe(out), S2))
        # paired NEW functions whose REF counterpart has no entry of its own (static helpers inside REF's C text):
        # NEW gets them as asm at the end of their TU
        late = {}
        for nn, rn in nmap.items():
            if rn not in done and status.get(rn) in ("shared", "modified") and nk_of.get(nn) == "func":
                late.setdefault((n_tu or {}).get(nn, stems[0]), []).append(nn)
        for st, nns in late.items():
            cfile = src / f"{st}.c"
            ents = FM.parse(cfile.read_text(), S2)
            ents += [asm_entry(nn, "func", f"nonmatchings/{st}") for nn in nns]
            cfile.write_text(FM.emit(FM.dedupe(ents), S2))
        cfiles = [src / f"{st}.c" for st in stems]
        ncfg.write_text(ntext)
        nf = sum(1 for n, _, _, k in N if k == "func")
        shared_f = sum(1 for n, _, _, k in R if k == "func" and status.get(n) == "shared")
        print(f"{mod}: {stats} new funcs {nf}, identical {shared_f}")
        if a.dry_run:
            restore()
            return
        # 5. verify NEW; demote shared C functions that differ, then REF
        mods = AD.Module.__new__(AD.Module)
        demoted = set()
        def new_asm_names():
            return {e.name for f in cfiles for e in FM.parse(f.read_text(), S2) if e.kind == "asm" and nv in e.vers}
        def first_displaced_new():
            """Lowest NEW address whose label (NEW's split names, REF names included) moved in the built ELF."""
            from elftools.elf.elffile import ELFFile as _E
            elf = _E(open(ROOT / "tmp/build" / new / f"{mod}.elf", "rb"))
            shndx = next(i for i, s_ in enumerate(elf.iter_sections()) if s_.name == f".{mod}")
            exp = expected_new()
            low = None
            for s_ in elf.get_section_by_name(".symtab").iter_symbols():
                want = exp.get(s_.name)
                if want is not None and s_["st_shndx"] == shndx and s_["st_value"] != want and (low is None or want < low):
                    low = want
            return low

        def expected_new():
            exp = {k: v[1] for k, v in roms.items()}
            for f_ in (symf, pinf):
                if f_.exists():
                    exp.update((m[1], int(m[2], 16)) for m in re.finditer(r"(?m)^(\w+)\s*=\s*(0x[0-9A-Fa-f]+);", f_.read_text()))
            return exp

        def missing_before_displacement():
            """NEW's named function just before the first displaced label, if the build has no such symbol (e.g. an
            unreferenced D2/C2 clone with no entry): it is what the build lacks."""
            elfp = ROOT / "tmp/build" / new / f"{mod}.elf"
            if not elfp.exists():
                return None
            mv = first_displaced_new()
            if mv is None:
                return None
            from elftools.elf.elffile import ELFFile as _E
            have_syms = {s_.name for s_ in _E(open(elfp, "rb")).get_section_by_name(".symtab").iter_symbols()}
            symt_ = (symf.read_text() if symf.exists() else "") + (pinf.read_text() if pinf.exists() else "")
            fn = set(re.findall(r"(?m)^(\w+)\s*=\s*0x[0-9A-Fa-f]+;[^\n]*type:func", symt_)) | {n for n, _, _, k in N if k == "func"}
            exp = expected_new()
            built_addrs = {v for k, v in exp.items() if k in have_syms}
            cand = [(v, k) for k, v in exp.items() if v < mv and k in fn]
            if not cand:
                return None
            v, k = max(cand)
            # another name for the same address is built: an alias, not a missing function
            # already an entry (placing it again would change nothing): not the cause
            return k if k not in have_syms and v not in built_addrs and k not in new_asm_names() else None
        def relocate_intruder():
            """A NEW-only asm entry built at the first displaced address but expected later (placed out of order by
            the alignment): move it after the function NEW has before it. True if moved."""
            elfp = ROOT / "tmp/build" / new / f"{mod}.elf"
            if not elfp.exists():
                return False
            mv = first_displaced_new()
            if mv is None:
                return False
            from elftools.elf.elffile import ELFFile as _E
            elf = _E(open(elfp, "rb"))
            shndx = next(i for i, s_ in enumerate(elf.iter_sections()) if s_.name == f".{mod}")
            built_at = {s_.name: s_["st_value"] for s_ in elf.get_section_by_name(".symtab").iter_symbols() if s_["st_shndx"] == shndx}
            exp = expected_new()
            intr = [n_ for n_, v_ in built_at.items() if v_ == mv and exp.get(n_, mv) > mv]
            moved_any = False
            for x in intr:
                prevs = sorted((v_, n_) for n_, v_ in exp.items() if v_ < exp[x] and n_ in built_at and n_ != x)
                for cf in cfiles:
                    ents = FM.parse(cf.read_text(), S2)
                    idx = [i for i, e in enumerate(ents) if e.kind in ("asm", "rodata") and e.name == x and e.vers == NV]
                    if not idx:
                        continue
                    ent = ents.pop(idx[0])
                    kinds = ("rodata",) if ent.kind == "rodata" else ("asm", "cfunc")
                    names = {e.name for e in ents if nv in e.vers and e.kind in kinds}
                    anchor = next((n_ for _, n_ in reversed(prevs) if n_ in names), None)
                    if anchor is None:
                        break
                    j = max(i for i, e in enumerate(ents) if nv in e.vers and e.kind in kinds and e.name == anchor)
                    ents.insert(j + 1, ent)
                    cf.write_text(FM.emit(FM.dedupe(ents), S2))
                    print(f"  {x}: moved after {anchor} in {new}")
                    moved_any = True
                    break
                else:
                    # rodata NEW's split migrated into an asm function placed before its shared neighbour: keep it
                    # unmigrated and include it after the rodata NEW has before it
                    if not x.startswith("D_") or any(re.search(rf"^INCLUDE_RODATA\([^)]*\b{x}\)", cf.read_text(), re.M) for cf in cfiles):
                        continue
                    best_ = None
                    for cf in cfiles:
                        names = {e.name for e in FM.parse(cf.read_text(), S2) if nv in e.vers and e.kind == "rodata"}
                        an = next(((v_, n_) for v_, n_ in reversed(prevs) if n_ in names), None)
                        if an and (best_ is None or an[0] > best_[0]):
                            best_ = (an[0], an[1], cf)
                    for cf in ([best_[2]] if best_ else []):
                        ents = FM.parse(cf.read_text(), S2)
                        anchor = best_[1]
                        j = max(i for i, e in enumerate(ents) if nv in e.vers and e.kind == "rodata" and e.name == anchor)
                        ents.insert(j + 1, FM.Entry(NV, "rodata", x, f'INCLUDE_RODATA("nonmatchings/{cf.stem}", {x});\n'))
                        cf.write_text(FM.emit(FM.dedupe(ents), S2))
                        st_ = symf.read_text() if symf.exists() else ""
                        m_ = re.search(rf"^{x} = [^\n]*", st_, re.M)
                        if m_:
                            if "force_not_migration" not in m_[0]:
                                st_ = st_.replace(m_[0], m_[0] + (" force_not_migration:True" if "//" in m_[0] else " // force_not_migration:True"), 1)
                        else:
                            st_ = st_.rstrip("\n") + f"\n{x} = 0x{exp[x]:08X}; // force_not_migration:True\n"
                        symf.write_text(st_)
                        print(f"  {x}: unmigrated, after {anchor} in {new}")
                        moved_any = True
                        break
            return moved_any

        placed_f = []  # (vram, name) of functions placed for undefined references
        no_place = set()
        for rnd in range(200):
            run("rm", "-rf", f"tmp/asm/{new}/{mod}", f"tmp/build/{new}/src/{mod}")
            run("make", "split", f"VERSION={new}", f"MODULE={mod}", check=True)
            rc, outp = run("make", f"VERSION={new}", f"MODULE={mod}", "LD=tmp/toolchains/bin/mips-ld --no-demangle")
            if ": OK" in outp:
                break
            # compiler-emitted data of a shared C++ TU (vtables) naming functions NEW lacks: NEW gets that TU's
            # C functions as asm (its asm data has its own vtables)
            vt = set(re.findall(r"src/" + mod + r"/(\w+)\.c\.o:\(\.rodata[^)]*\): undefined reference", outp))
            # names the vtables miss that NEW has (named in its symbol file): place them as asm first, keep the C
            vt_names = set(re.findall(r"\.c\.o:\(\.rodata[^)]*\): undefined reference to `(\w+)'", outp))
            symt0 = symf.read_text() if symf.exists() else ""
            pending = vt_names - new_asm_names() if vt_names else set()
            if pending and all(re.search(rf"^{re.escape(n_)}\s*=", symt0, re.M) or (rev.get(n_) or n_) in roms
                               for n_ in pending):
                vt = set()
            if vt:
                changed = False
                for cf in cfiles:
                    if cf.stem not in vt:
                        continue
                    ents = FM.parse(cf.read_text(), S2)
                    out2 = []
                    for e in ents:
                        syms = CXX_ALL.get((e.name, e.text)) or [alias.get((e.name, e.text), e.name)]
                        if e.kind == "cfunc" and nv in e.vers:
                            e.vers = e.vers - NV
                            have = new_asm_names()
                            for sym in syms:
                                if sym not in have:
                                    out2.append(FM.Entry(NV, "asm", sym, f'INCLUDE_ASM("nonmatchings/{cf.stem}", {sym});\n'))
                                demoted.add(sym)
                            changed = True
                        out2.append(e)
                    cf.write_text(FM.emit(FM.dedupe(out2), S2))
                if changed:
                    print(f"  {sorted(vt)}: C++ C functions asm in {new} (vtables)")
                    continue
            # a REF-named function NEW references but never defines (no entry placed, or no function start in
            # NEW's split, e.g. only named from vtable data): its asm entry after NEW's function before it, and a
            # pinned start
            undef = set(re.findall(r"undefined reference to `([A-Za-z_]\w*)'", outp))
            undef = {x for x in undef if not re.fullmatch(r"(?:D|jtbl)_[0-9A-F]{8}", x)}
            # a jump into a function start NEW's split merged into its predecessor
            undef |= {f"func_{y}" for y in re.findall(r"undefined reference to `\.L([0-9A-F]{8})'", outp)}
            # a function placed above that NEW also gets from C (C++ symbols the alignment did not see): drop the asm
            dup_all = set(re.findall(r"multiple definition of `(\w+)'", outp))
            dup = dup_all & {n_ for _, n_ in placed_f}
            # NEW's asm entry and a shared C definition of the same symbol: NEW keeps the asm (its position)
            asm_new = new_asm_names() if dup_all - dup else set()
            dupc = (dup_all - dup) & asm_new
            any_hit = False
            if dupc:
                for cf in cfiles:
                    ents = FM.parse(cf.read_text(), S2)
                    hit = False
                    for e in ents:
                        syms_ = CXX_ALL.get((e.name, e.text)) or [alias.get((e.name, e.text), e.name)]
                        if e.kind == "cfunc" and nv in e.vers and (e.name in dupc or set(syms_) & dupc):
                            e.vers = e.vers - NV
                            hit = True
                    if hit:
                        cf.write_text(FM.emit(FM.dedupe(ents), S2))
                        any_hit = True
            if any_hit:
                demoted.update(dupc)
                print(f"  {len(dupc)} C definitions also asm in {new}: C dropped there {sorted(dupc)[:3]}")
                continue
            if dup:
                for cf in cfiles:
                    ents = FM.parse(cf.read_text(), S2)
                    keep = [e for e in ents if not (e.kind == "asm" and e.name in dup and e.vers == NV)]
                    if len(keep) != len(ents):
                        cf.write_text(FM.emit(FM.dedupe(keep), S2))
                if pinf.exists():
                    pinf.write_text("".join(l_ for l_ in pinf.read_text().splitlines(True)
                                            if not any(re.match(rf"{d_}\s*=", l_) for d_ in dup)))
                placed_f[:] = [(v_, n_) for v_, n_ in placed_f if n_ not in dup]
                no_place.update(dup)
                print(f"  {len(dup)} placed functions are C in {new} too: asm dropped {sorted(dup)[:3]}")
                continue
            # NEW's asm branching into a function that has a start (name) but no entry: place that function
            for fp, ln in re.findall(r"^(tmp/asm/\S+\.s):(\d+): Error: Cannot branch to undefined symbol", outp, re.M):
                try:
                    t_ = (ROOT / fp).read_text().splitlines()[int(ln) - 1]
                except (OSError, IndexError):
                    continue
                for tgt in re.findall(r"\.L([0-9A-F]{8})", t_):
                    exp_ = expected_new()
                    symt_ = (symf.read_text() if symf.exists() else "") + (pinf.read_text() if pinf.exists() else "")
                    fn_ = set(re.findall(r"(?m)^(\w+)\s*=\s*0x[0-9A-Fa-f]+;[^\n]*type:func", symt_))
                    c_ = [(v_, k_) for k_, v_ in exp_.items() if k_ in fn_ and v_ <= int(tgt, 16)]
                    if c_:
                        undef.add(max(c_)[1])
            if not undef and "undefined reference" not in outp:
                miss = missing_before_displacement()
                if miss:
                    undef = {miss}
                elif relocate_intruder():
                    continue
            placed = []
            have = new_asm_names() if undef else set()
            symt = symf.read_text() if symf.exists() else ""
            fvram = sorted([(roms[n][1], n) for n, _, _, k in N if k == "func" and n in roms] + placed_f)

            def addr_of(x):
                nn = rev.get(x) or x
                if nn in roms:
                    return roms[nn][1]
                if re.fullmatch(r"func_[0-9A-F]{8}", x):
                    return int(x[5:], 16)
                m = re.search(rf"^{re.escape(x)}\s*=\s*(0x[0-9A-Fa-f]+)", symt, re.M)
                return int(m[1], 16) if m else -1
            for x in sorted(undef - no_place, key=addr_of):
                nn = rev.get(x) or x  # seeded REF names are NEW's names too
                if nn in roms:
                    addr = roms[nn][1]
                elif re.fullmatch(r"func_[0-9A-F]{8}", x):
                    addr = int(x[5:], 16)
                else:
                    m = re.search(rf"^{re.escape(x)}\s*=\s*(0x[0-9A-Fa-f]+)", symt, re.M)
                    if not m:
                        continue
                    addr = int(m[1], 16)
                pt = pinf.read_text() if pinf.exists() else ""
                pinned = re.search(rf"^{x}\s*=", pt, re.M)
                if x in have and pinned:
                    continue
                if not pinned:
                    pinf.write_text(pt + f"{x} = 0x{addr:08X}; // type:func\n")
                if x not in have:
                    before = [n for v, n in fvram if v < addr and n != nn]
                    prev = before[-1] if before else None
                    anchors = {prev, nmap.get(prev), mapping.get(prev)} - {None}
                    done_x = False
                    for k, cf in enumerate(cfiles):
                        ents = FM.parse(cf.read_text(), S2)
                        for i, e in enumerate(ents):
                            if nv in e.vers and e.kind in ("asm", "cfunc") and e.name in anchors:
                                rt = r_tu.get(x)
                                later = [j for j, f in enumerate(ents) if j > i and nv in f.vers and f.kind in ("asm", "cfunc")]
                                csegs = re.findall(rf"^\s+- \[0x[0-9A-Fa-f]+, c, (\w+)\]$", ncfg.read_text(), re.M)
                                nxt = csegs[csegs.index(cf.stem) + 1] if cf.stem in csegs[:-1] else None
                                # REF's TU of x lies after cf, up to NEW's next TU (TUs NEW lacks are skipped)
                                fits = (rt and nxt and rt in stems and nxt in stems and cf.stem in stems
                                        and stems.index(cf.stem) < stems.index(rt) <= stems.index(nxt))
                                base = [n_ for v_, n_ in fvram if v_ <= addr and n_ in roms]
                                if rt and rt != cf.stem and not (not later and fits and base):
                                    print(f"    {x}: REF TU {rt}, NEW after {prev} in {cf.stem} (next {nxt}, {len(later)} later)")
                                if not later and fits and base:
                                    rt = nxt
                                    # REF has it first in the next TU (its rodata is there too): move NEW's boundary
                                    rom = addr + roms[base[-1]][0] - roms[base[-1]][1]
                                    ct = ncfg.read_text()
                                    m = re.search(rf"^(\s+- \[)(0x[0-9A-Fa-f]+)(, c, {rt}\])$", ct, re.M)
                                    if m and int(m[2], 16) > rom:
                                        ncfg.write_text(ct[:m.start(2)] + f"0x{rom:X}" + ct[m.end(2):])
                                        cf = src / f"{rt}.c"
                                        ents = FM.parse(cf.read_text(), S2)
                                        first = [j for j, f in enumerate(ents) if nv in f.vers and f.kind in ("asm", "cfunc", "rodata")]
                                        i = (first[0] if first else len(ents)) - 1
                                ents.insert(i + 1, FM.Entry(NV, "asm", x, f'INCLUDE_ASM("nonmatchings/{cf.stem}", {x});\n'))
                                cf.write_text(FM.emit(FM.dedupe(ents), S2))
                                done_x = True
                                break
                        if done_x:
                            break
                    if not done_x:
                        stx = (n_tu or {}).get(nn, stems[0])
                        cf = src / f"{stx}.c"
                        ents = FM.parse(cf.read_text(), S2)
                        ents.append(FM.Entry(NV, "asm", x, f'INCLUDE_ASM("nonmatchings/{stx}", {x});\n'))
                        cf.write_text(FM.emit(FM.dedupe(ents), S2))
                placed.append(x)
                placed_f.append((addr, x))
                fvram = sorted(fvram + [(addr, x)])
            if placed:
                print(f"  {len(placed)} called functions placed as asm in {new}: {placed[:4]}")
                continue
            # shared C calling a function NEW lacks under that name (e.g. a REF-static helper): asm in NEW
            callers = set(re.findall(r"in function `(\w+)':\n[^\n]*undefined reference", outp))
            if callers:
                hitn = 0
                for cf in cfiles:
                    ents = FM.parse(cf.read_text(), S2)
                    ch = False
                    for k, e in enumerate(list(ents)):
                        if e.kind == "cfunc" and nv in e.vers and alias.get((e.name, e.text), e.name) in callers:
                            sym = alias.get((e.name, e.text), e.name)
                            e.vers = e.vers - NV
                            if sym not in new_asm_names():
                                ents.insert(ents.index(e), FM.Entry(NV, "asm", sym, f'INCLUDE_ASM("nonmatchings/{cf.stem}", {sym});\n'))
                            demoted.add(sym)
                            ch = True
                            hitn += 1
                    if ch:
                        cf.write_text(FM.emit(FM.dedupe(ents), S2))
                if hitn:
                    print(f"  {hitn} C functions calling undefined names: asm in {new}")
                    continue
            mods = AD.Module(new, mod)
            built = (ROOT / "tmp/build" / new / f"{mod}.prx").read_bytes() if (ROOT / "tmp/build" / new / f"{mod}.prx").exists() else b""
            text = "".join(f.read_text() for f in cfiles)
            csyms = set(alias.values())
            # shared C is named by REF; NEW's split may still call the function by its own (unrenamed) name
            rn2nn = {rn: nn for nn, rn in nmap.items()}
            esym = {}
            if built and (ROOT / "tmp/build" / new / f"{mod}.elf").exists():
                from elftools.elf.elffile import ELFFile as _E
                for s_ in _E(open(ROOT / "tmp/build" / new / f"{mod}.elf", "rb")).get_section_by_name(".symtab").iter_symbols():
                    if s_["st_info"]["type"] == "STT_FUNC" and s_["st_size"]:
                        esym[s_.name] = (mods.text_off + s_["st_value"], mods.text_off + s_["st_value"] + s_["st_size"], None)
            fr = {n: mods.funcs.get(n) or mods.funcs.get(rn2nn.get(n, "")) or esym.get(n) for n in status}
            live = [n for n in status if status[n] == "shared" and fr.get(n)
                    and (n in csyms or re.search(rf"^(?!static)[^\n;#]*\b{n}\([^;{{}}]*\)\s*\{{", text, re.M))]
            cls = argparse.Namespace(version=new, module=mod)
            linked = built and (ROOT / "tmp/build" / new / f"{mod}.elf").exists()
            moved = first_displaced_new() if linked else None
            differ = [n for n in live if n not in demoted and built[fr[n][0]:fr[n][1]] != mods.base[fr[n][0]:fr[n][1]]]
            if moved is not None:
                before = [(fr[n][0] - mods.text_off, n) for n in live if fr[n][0] - mods.text_off < moved and n not in demoted]
                # bytes before the first displacement compare in place: every differing function there is bad too
                bad = ([max(before)[1]] if before else differ[:1]) + [
                    n for n in differ if fr[n][0] - mods.text_off < moved]
            else:
                bad = differ
            bad = [n for n in bad if n not in demoted]
            demoted.update(bad)
            if not bad:
                # shared INCLUDE_RODATA whose label NEW's split migrated into an asm function: keep it unmigrated
                gone = set(re.findall(r"can't open nonmatchings/\w+/(\w+)\.s for reading", outp))
                if gone:
                    for g in sorted(gone):
                        hits = [str(p_.relative_to(ROOT)) for p_ in (ROOT / "tmp/asm" / new / mod).rglob("*.s")
                                if re.search(rf"^dlabel {rev.get(g, g)}$", p_.read_text(), re.M)]
                        print(f"    missing {g} (NEW {rev.get(g, g)}): dlabel in {hits[:3]}")
                    raise Unmigrate({rev.get(g, g) for g in gone})
                raise RuntimeError(f"{new} mismatch outside shared C functions:\n{outp[-800:]}")
            for n in bad:
                for cf in cfiles:
                    ents = FM.parse(cf.read_text(), S2)
                    hits = [k for k, e in enumerate(ents) if e.kind == "cfunc" and nv in e.vers
                            and (e.name == n or alias.get((e.name, e.text)) == n)]
                    have = new_asm_names()
                    for hit in reversed(hits):
                        ents[hit].vers = ents[hit].vers - NV
                        if n not in have:
                            ents.insert(hit, FM.Entry(NV, "asm", n, f'INCLUDE_ASM("nonmatchings/{cf.stem}", {n});\n'))
                            have.add(n)
                    if hits:
                        cf.write_text(FM.emit(FM.dedupe(ents), S2))
                print(f"  {n}: C differs in {new}, asm there")
        else:
            raise RuntimeError("verification gave up")
        rc, outp = run("tools/regress.sh", f"{ref}:{mod}")
        if ": OK" not in outp:
            raise RuntimeError(f"{ref} broke:\n{outp[-800:]}")
        rc, outp = run("tools/regress.sh", f"{new}:{mod}")
        if ": OK" not in outp:
            raise RuntimeError(f"{new} from scratch failed:\n{outp[-800:]}")
        print(f"{mod}: OK, {new} shares src/{mod} (C functions: {ref} {sum(c_count(f, ref) for f in cfiles)}, {new} {sum(c_count(f, new) for f in cfiles)})")
    except Unmigrate as u:
        restore()
        old = sym0
        fl = []
        if FBEGIN in old:
            fl = old[old.index(FBEGIN):old.index(FEND)].splitlines()[1:]
            old = old[:old.index(FBEGIN)] + old[old.index(FEND) + len(FEND) + 1:]
        have = {ln.split(" =")[0] for ln in fl}
        for lab in sorted(set(u.args[0]) - have):
            rv = roms.get(lab)
            m = re.search(rf"^{lab} = [^\n]*", old, re.M)
            if m:
                if "force_not_migration" not in m[0]:
                    old = old.replace(m[0], m[0] + (" force_not_migration:True" if "//" in m[0] else " // force_not_migration:True"), 1)
                continue
            if rv:
                fl.append(f"{lab} = 0x{rv[1]:08X}; // rom:0x{rv[0]:X} force_not_migration:True")
        symf.write_text(old.rstrip("\n") + ("\n" if old.strip() else "") + "\n".join([FBEGIN] + fl + [FEND]) + "\n")
        print(f"{mod}: {len(u.args[0])} rodata pieces will not migrate ({sorted(u.args[0])[:4]} -> {fl[:2]}); retrying")
        raise Retry()
    except Exception as e:  # noqa: BLE001
        if not a.keep:
            restore()
        print(f"{mod}: FAILED ({e})")
        sys.exit(1)


if __name__ == "__main__":
    main()
