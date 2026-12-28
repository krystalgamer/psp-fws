#!/usr/bin/env python3
"""Carry a clean C++ translation unit (with -ffunction-sections) to another firmware version.

Usage:
    .venv/bin/python tools/carry_cpp_tu.py MOD DST TU [--src 100] [--dry-run] [--apply]
        [--ro-start 0xHEX] [--ro-end 0xHEX] [--compiler VER] [--cflags FLAGS]

By default (without --apply), this tool is read-only and prints a dry-run report of
matched functions, skipped functions, and proposed vtables.<mod>.ld aliases without
modifying any files.

With --apply, it:
  1. Refuses any TU whose header contains suspect optimisation-disabling flags (rule 8p).
  2. Matches source-version functions in the TU against DST by normalised instruction
     sequences within a monotonic address window around unique anchor functions.
  3. Checks relocation symbol consistency and skips functions with conflicting/ambiguous
     relocation targets; appends safe function and data aliases to config/DST/vtables.MOD.ld.
  4. Splits the TU range out of its parent segment in config/DST/MOD.yaml (and optional
     .rodata range via --ro-start/--ro-end) and narrows moved entries out of the parent .c.
  5. Widens matched C++ functions in src/MOD/TU.c to include DST, inserts INCLUDE_ASM
     entries for unmatched DST functions in the range, and updates compiler/cflags/cst
     header tags for DST.
"""
import bisect
import functools
import os
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from elftools.elf.elffile import ELFFile
import fwmodel as FM
import progress as PR
from srcdir import sharing_versions

OD = "tmp/toolchains/bin/mips-objdump"

BADFLAG_RE = re.compile(
    r"-f(no-gcse|no-reorder-blocks|no-if-conversion|no-cse-skip-blocks|no-thread-jumps|"
    r"no-schedule-insns|no-schedule-insns2|no-cse-follow-jumps|no-strength-reduce|"
    r"no-crossjumping|no-delayed-branch|no-loop-optimize|no-peephole2|no-regmove|"
    r"no-sched-interblock|no-sched-spec|no-expensive-optimizations|no-optimize-sibling-calls|"
    r"no-force-mem|no-rerun-cse-after-loop|no-rerun-loop-opt|no-caller-saves|no-defer-pop)|"
    r"-mno-split-addresses"
)

LEAD_CMT_RE = re.compile(r"\A\s*(?:/\*(?:(?!\*/).)*\*/[ \t]*\n\s*|//[^\n]*\n\s*)+", re.S)


@functools.lru_cache(None)
def load_elf_funcs(ver, mod):
    """Return {func_name: (vram, [(norm_key, text), ...], 'c'|'asm')} from built ELF."""
    p = f"tmp/build/{ver}/{mod}.elf"
    if not os.path.exists(p):
        return {}
    asm = {q.stem for q in Path(f"tmp/asm/{ver}/{mod}/nonmatchings").glob("*/*.s")}
    cn = PR.compiled_functions(Path(f"tmp/build/{ver}"), mod)
    with open(p, "rb") as fp:
        elf = ELFFile(fp)
        ex = {i for i, s in enumerate(elf.iter_sections()) if s["sh_flags"] & 4}
        data = []
        fn = {}
        for s in elf.get_section_by_name(".symtab").iter_symbols():
            n = s.name
            if s["st_info"]["type"] == "STT_FUNC" and s["st_shndx"] in ex and not n.endswith(".NON_MATCHING"):
                q = fn.get(s["st_value"])
                k = (n in asm or n in cn, not n.startswith("func_"), s["st_size"])
                if q is None or k > q[0]:
                    fn[s["st_value"]] = (k, n, s["st_size"])
            elif n and not n.startswith("_binary") and s["st_shndx"] != "SHN_ABS" and "." not in n and "$" not in n:
                data.append((s["st_value"], n))
    data.sort()
    da = [a for a, _ in data]
    names = {a: n for a, (_, n, _) in fn.items()}

    def sym(a):
        i = bisect.bisect_right(da, a) - 1
        if i >= 0:
            b, n = data[i]
            j = i
            while j >= 0 and da[j] == b:
                if not data[j][1].startswith("D_"):
                    n = data[j][1]
                j -= 1
            return n + (f"+{a - b:#x}" if a != b else "")
        return f"{a:#x}"

    ins = {}
    for ln in subprocess.run([OD, "-dz", "--no-show-raw-insn", p], capture_output=True, text=True).stdout.splitlines():
        x = re.match(r"\s*([0-9a-f]+):\t(.*)", ln)
        if x:
            ins[int(x[1], 16)] = x[2]

    out = {}
    for a, (k, n, sz) in fn.items():
        if not sz:
            continue
        seq = []
        hi = {}
        for pc in range(a, a + sz, 4):
            t = re.sub(r" <[^>]*>", "", ins.get(pc, "?"))
            op, _, ar = t.partition("\t")
            if op in ("jal", "j") and re.fullmatch(r"[0-9a-f]+", ar):
                tx = int(ar, 16)
                t = f"{op}\t" + (names.get(tx, ar) if not (a <= tx < a + sz) else f".{tx - a:x}")
                key = op
            elif re.match(r"b|bc1", op) and op not in ("break", "bitrev"):
                q = ar.rsplit(",", 1)
                tx = int(q[-1], 16)
                ar2 = (q[0] + ",") if len(q) > 1 else ""
                t = f"{op}\t{ar2}.{tx - a:x}"
                key = op + ar2
            else:
                key = None
                q = re.match(r"(\w+),0x([0-9a-f]+)$", ar)
                if op == "lui" and q and 0 <= int(q[2], 16) < 0x40:
                    hi[q[1]] = int(q[2], 16) << 16
                    key = "lui " + q[1]
                    t = f"lui\t{q[1]},HI"
                else:
                    q = re.match(r"(\w+),(-?\d+)\((\w+)\)$", ar) or re.match(r"(\w+),(\w+),(-?\d+)$", ar)
                    if q:
                        mem = "(" in ar
                        b = q[3] if mem else q[2]
                        im = int(q[2] if mem else q[3])
                        if b in hi and op != "ori":
                            ad = hi[b] + im
                            s = sym(ad)
                            t = f"{op}\t{q[1]},{s}({b})"
                            key = f"{op}{q[1]},({b})"
                            if re.sub(r"\+.*", "", s)[:2] != "D_":
                                key += s
                    dst_r = ar.split(",")[0]
                    if op not in ("sw", "sh", "sb", "swc1", "sv.q") and dst_r in hi:
                        del hi[dst_r]
            seq.append((key or t, t))
        out[n] = (a, seq, "c" if n in cn else "asm")
    return out


@functools.lru_cache(None)
def load_rels(ver, mod):
    """Return {func_name: {insn_idx: (sym, addend, is_call)}} from built .c.o and .s.o files."""
    out = {}
    objs = sorted(Path(f"tmp/build/{ver}/src/{mod}").glob("*.c.o"))
    asm_dir = Path(f"tmp/build/{ver}/tmp/asm/{ver}/{mod}")
    if asm_dir.exists():
        objs += sorted(asm_dir.glob("*.s.o"))
    for o in objs:
        fn = None
        base = 0
        last = None
        for ln in subprocess.run([OD, "-dr", "--no-show-raw-insn", str(o)], capture_output=True, text=True).stdout.splitlines():
            x = re.match(r"([0-9a-f]+) <([^>]+)>:", ln)
            if x:
                if not x[2].startswith((".L", "$L")):
                    fn = x[2]
                    base = int(x[1], 16)
                    out[fn] = {}
                continue
            x = re.match(r"\s+([0-9a-f]+): (R_MIPS_\w+)\s+(\S+)", ln)
            if x and fn:
                k = (int(x[1], 16) - base) // 4
                if x[3].startswith("."):
                    continue
                if x[2] == "R_MIPS_26":
                    out[fn][k] = (x[3], 0, True)
                elif x[2] == "R_MIPS_LO16":
                    q = re.search(r",(-?\d+)\(", last or "") or re.search(r",(-?\d+)$", last or "")
                    out[fn][k] = (x[3], int(q[1]) if q else 0, False)
                continue
            x = re.match(r"\s+[0-9a-f]+:\t(.*)", ln)
            if x:
                last = x[1]
    return out


def load_cfgsyms(ver, mod):
    r = {}
    for f in (f"config/{ver}/func_starts.{mod}.txt", f"config/{ver}/symbol_addrs.{mod}.txt"):
        if os.path.exists(f):
            for a, b in re.findall(r"^\s*([\w.$]+)\s*=\s*(0x[0-9A-Fa-f]+)", Path(f).read_text(), re.M):
                r[a] = int(b, 16)
    return r


def dedupe_entries(es):
    """Merge identical C/asm entries across non-overlapping version sets while preserving comments."""
    def body(e):
        return LEAD_CMT_RE.sub("", e.text).strip() + "\n" if e.kind != "other" else e.text

    out = []
    for e in es:
        if out and out[-1].kind == "other" and e.kind in ("cfunc", "asm") and out[-1].vers == e.vers:
            m = re.search(r"(?:^|\n)((?:/\*(?:(?!\*/).)*\*/[ \t]*\n|//[^\n]*\n)+)\Z", out[-1].text, re.S)
            if m and not (len(out) == 1 and m.start(1) == 0):
                out[-1].text = out[-1].text[: m.start(1)]
                e.text = m[1] + e.text
                if not out[-1].text.strip():
                    out.pop()
        out.append(e)
    es = [e for e in out if e.vers]
    changed = True
    while changed:
        changed = False
        seen = {}
        for j, e in enumerate(es):
            if e.kind == "other":
                continue
            k = (e.kind, e.name, body(e))
            for i in seen.get(k, []):
                a = es[i]
                if a.vers & e.vers:
                    continue
                bt = es[i + 1 : j]
                if not any(x.vers & e.vers for x in bt):
                    a.vers |= e.vers
                    if len(e.text) > len(a.text):
                        a.text = e.text
                    del es[j]
                elif not any(x.vers & a.vers for x in bt):
                    e.vers |= a.vers
                    if len(a.text) > len(e.text):
                        e.text = a.text
                    del es[i]
                else:
                    continue
                changed = True
                break
            if changed:
                break
            seen.setdefault(k, []).append(j)
    return es


def parse_nm_funcs(obj_path):
    out = subprocess.check_output(["nm", "-S", "--defined-only", str(obj_path)], text=True)
    res = []
    for ln in out.splitlines():
        p = ln.split()
        if len(p) == 4 and p[2] in ("T", "t", "W", "w"):
            res.append((int(p[0], 16), int(p[1], 16), p[3]))
    return res


def demangle_base(sym):
    if not sym.startswith("_Z"):
        return sym
    d = subprocess.check_output(["c++filt", sym], text=True).strip()
    base = d.split("(", 1)[0].strip()
    return base.split("::")[-1]


def add_ver_to_header_tag(text, key, src_str, dst_str, override_val=None):
    if override_val is not None:
        if key == "cflags" and BADFLAG_RE.search(override_val):
            raise SystemExit(f"REFUSING suspect flag in --cflags: {override_val}")
        lines = text.splitlines(keepends=True)
        idx = 0
        while idx < len(lines) and lines[idx].startswith("/* "):
            idx += 1
        lines.insert(idx, f"/* {key}[{dst_str}]: {override_val} */\n")
        return "".join(lines)
    m = re.search(rf"/\* {key}\[([0-9,\- ]+)\]: ([^*]*?) \*/", text)
    if m:
        vers = m.group(1).strip()
        val = m.group(2)
        if key == "cflags" and BADFLAG_RE.search(val):
            return text
        if re.search(rf"\b{dst_str}\b", vers):
            return text
        new_line = f"/* {key}[{vers},{dst_str}]: {val} */"
        return text[: m.start()] + new_line + text[m.end() :]
    m2 = re.search(rf"/\* {key}: ([^*]*?) \*/", text)
    if m2:
        val = m2.group(1)
        if key == "cflags" and BADFLAG_RE.search(val):
            return text
        return text[: m2.end()] + f"\n/* {key}[{src_str},{dst_str}]: {val} */" + text[m2.end() :]
    return text


def main():
    av = sys.argv[1:]
    if not av or "-h" in av or "--help" in av:
        print(__doc__.strip())
        return
    dry = "--dry-run" in av
    apply = "--apply" in av
    src = "100"
    ro_start = None
    ro_end = None
    override_cc = None
    override_cf = None
    if "--src" in av:
        i = av.index("--src"); src = av[i + 1]; del av[i : i + 2]
    if "--ro-start" in av:
        i = av.index("--ro-start"); ro_start = int(av[i + 1], 16); del av[i : i + 2]
    if "--ro-end" in av:
        i = av.index("--ro-end"); ro_end = int(av[i + 1], 16); del av[i : i + 2]
    if "--compiler" in av:
        i = av.index("--compiler"); override_cc = av[i + 1]; del av[i : i + 2]
    if "--cflags" in av:
        i = av.index("--cflags"); override_cf = av[i + 1]; del av[i : i + 2]
    av = [a for a in av if not a.startswith("-")]
    if len(av) < 3:
        raise SystemExit("Usage: carry_cpp_tu.py MOD DST TU [--src 100] [--dry-run] [--apply]")
    mod, dst, tu = av[0], av[1], av[2]
    s_ver = int(src)
    d_ver = int(dst)
    tu_path = Path(f"src/{mod}/{tu}.c")
    tu_txt = tu_path.read_text()
    hdr = "\n".join(tu_txt.splitlines()[:15])
    if BADFLAG_RE.search(hdr):
        raise SystemExit(f"REFUSING {tu}: has suspect flag in header (rule 8p)")
    if override_cf and BADFLAG_RE.search(override_cf):
        raise SystemExit(f"REFUSING suspect flag in --cflags: {override_cf}")

    ssrc = load_elf_funcs(src, mod)
    sdst = load_elf_funcs(dst, mod)
    rsrc = load_rels(src, mod)
    rdst = load_rels(dst, mod)
    csdst = load_cfgsyms(dst, mod)

    osrc = Path(f"tmp/build/{src}/src/{mod}/{tu}.c.o")
    fns_src = []
    for _, sz, fn in parse_nm_funcs(osrc):
        if fn in ssrc:
            fns_src.append((ssrc[fn][0], len(ssrc[fn][1]) * 4, fn))
    fns_src.sort()
    if not fns_src:
        raise SystemExit(f"No {src} funcs found in {osrc}")

    by_dst = {}
    for fn, tup in sdst.items():
        by_dst.setdefault(tuple(k for k, _ in tup[1]), []).append((tup[0], fn))

    anchors = []
    for a_s, sz, fn in fns_src:
        hs = by_dst.get(tuple(k for k, _ in ssrc[fn][1]), [])
        if len(hs) == 1:
            anchors.append((a_s, hs[0][0], fn, hs[0][1]))
    if not anchors:
        raise SystemExit(f"No unique anchors for {tu} in {dst}")
    deltas = sorted(a[1] - a[0] for a in anchors)
    med = deltas[len(deltas) // 2]
    anchors = [a for a in anchors if abs((a[1] - a[0]) - med) < 0x4000]
    lo_est = min(a[1] for a in anchors) - 0x800
    hi_est = max(a[1] for a in anchors) + 0x800

    dst_in_win = sorted((tup[0], len(tup[1]) * 4, fn) for fn, tup in sdst.items() if lo_est <= tup[0] <= hi_est)
    matched = []
    used_dst = set()
    last_ad = -1
    for a_s, sz_s, fn_s in fns_src:
        key = tuple(k for k, _ in ssrc[fn_s][1])
        cands = [
            h
            for h in by_dst.get(key, [])
            if lo_est <= h[0] <= hi_est and h[1] not in used_dst and h[0] > last_ad and abs((h[0] - a_s) - med) < 0x1000
        ]
        if not cands:
            continue
        best = min(cands, key=lambda h: abs((h[0] - a_s) - med))
        matched.append((fn_s, best[0], len(sdst[best[1]][1]) * 4, best[1]))
        used_dst.add(best[1])
        last_ad = best[0]

    lo_dst = matched[0][1]
    hi_dst = matched[-1][1] + matched[-1][2]
    dst_range = [x for x in dst_in_win if lo_dst <= x[0] < hi_dst]
    matched_fn_src_all = {x[0] for x in matched}
    print(f"{tu} ({src}->{dst}:{mod}): matched {len(matched)}/{len(fns_src)} (range [{lo_dst:#x}..{hi_dst:#x}), {len(dst_range)} dst funcs)")

    vt_p = Path(f"config/{dst}/vtables.{mod}.ld")
    vt_txt = vt_p.read_text() if vt_p.exists() else ""
    existing_vt = set(re.findall(r"^([A-Za-z_.$][\w.$]*)\s*=", vt_txt, re.M))
    elf_syms = {}
    nm_elf = subprocess.check_output(["nm", f"tmp/build/{dst}/{mod}.elf"], text=True)
    for ln in nm_elf.splitlines():
        p = ln.split()
        if len(p) == 3:
            elf_syms[p[2]] = int(p[0], 16)

    def vram_dst(nm):
        if nm in elf_syms:
            return elf_syms[nm]
        if nm in csdst:
            return csdst[nm]
        m = re.match(r"(?:D|func|jtbl|jpt)_([0-9A-F]{8})$", nm)
        return int(m.group(1), 16) if m else None

    want_aliases = {}
    bad_funcs = set()
    for fn_s, ad_dst, sz_dst, fn_dst in matched:
        ra = rsrc.get(fn_s, {})
        rb = rdst.get(fn_dst, {})
        for idx, (s1, o1, _) in ra.items():
            if idx not in rb:
                continue
            s2, o2, _ = rb[idx]
            if s1 == s2:
                continue
            if s1.startswith(".") or s1.startswith("$") or s2.startswith(".") or s2.startswith("$"):
                continue
            if s1 in matched_fn_src_all:
                continue
            delta = o2 - o1
            v1 = elf_syms.get(s1)
            v2 = vram_dst(s2)
            if v1 is not None and v2 is not None and v1 != v2 + delta:
                bad_funcs.add(fn_s)
                continue
            if v1 is not None and v2 is not None and v1 == v2 + delta:
                continue
            want_aliases.setdefault(s1, {})[(s2, delta)] = want_aliases.get(s1, {}).get((s2, delta), 0) + 1

    ambig = {s1 for s1, opts in want_aliases.items() if len(opts) > 1}
    if ambig:
        for fn_s, ad_dst, sz_dst, fn_dst in matched:
            for s1, _, _ in rsrc.get(fn_s, {}).values():
                if s1 in ambig:
                    bad_funcs.add(fn_s)

    good_matched = [x for x in matched if x[0] not in bad_funcs]
    good_fn_src = {x[0] for x in good_matched}
    good_by_dst = {x[3]: x[0] for x in good_matched}

    fn_aliases = []
    for fn_s, ad_dst, sz_dst, fn_dst in good_matched:
        if fn_s != fn_dst and fn_dst not in existing_vt:
            fn_aliases.append(f"{fn_dst} = {fn_s};")

    rel_aliases = []
    for s1, opts in sorted(want_aliases.items()):
        if s1 in existing_vt or s1 in elf_syms or s1 in ambig or s1 in good_fn_src:
            continue
        (s2, delta), _ = max(opts.items(), key=lambda kv: kv[1])
        if delta == 0:
            rel_aliases.append(f"{s1} = {s2};")
        elif delta > 0:
            rel_aliases.append(f"{s1} = {s2} + 0x{delta:X};")
        else:
            rel_aliases.append(f"{s1} = {s2} - 0x{-delta:X};")

    print(f"  good={len(good_matched)}, skipped={len(bad_funcs)}, fn_aliases={len(fn_aliases)}, rel_aliases={len(rel_aliases)}")
    if dry or not apply:
        for a in rel_aliases[:15]:
            print("   rel:", a)
        for a in fn_aliases[:15]:
            print("   fn :", a)
        return

    allv = sorted({int(re.match(r"\d+", str(x))[0]) for x in sharing_versions(dst, mod)})

    yp = Path(f"config/{dst}/{mod}.yaml")
    y = yp.read_text()
    c_segs = list(re.finditer(r"^      - \[(0x[0-9A-Fa-f]+), (c|asm), ([^\]]+)\]$", y, re.M))
    lo_f, hi_f = lo_dst + 0x80, hi_dst + 0x80
    parent_idx = None
    for i, m in enumerate(c_segs):
        a = int(m.group(1), 16)
        nxt = int(c_segs[i + 1].group(1), 16) if i + 1 < len(c_segs) else 0xFFFFFFFF
        if a <= lo_f < nxt:
            parent_idx = i
            parent_start = a
            parent_next = nxt
            parent_kind = m.group(2)
            parent_name = m.group(3).strip()
            break
    assert parent_idx is not None, f"Could not find parent TU for {lo_f:#x}"
    assert hi_f <= parent_next, f"TU end {hi_f:#x} exceeds parent end {parent_next:#x} ({parent_name})"
    print(f"  parent TU: {parent_name} [{parent_start:#x}..{parent_next:#x})")

    new_lines = []
    if lo_f > parent_start:
        new_lines.append(c_segs[parent_idx].group(0))
    new_lines.append(f"      - [0x{lo_f:X}, c, {tu}]")
    if hi_f < parent_next:
        tail_name = f"{mod}_{dst}_after_{tu}"
        new_lines.append(f"      - [0x{hi_f:X}, asm, {tail_name}]")
    m_p = c_segs[parent_idx]
    y = y[: m_p.start()] + "\n".join(new_lines) + y[m_p.end() :]

    ro_parent_next = None
    if ro_start is not None:
        ro_segs = list(re.finditer(r"^      - \[(0x[0-9A-Fa-f]+), (\.rodata|rodata), ([^\]]+)\]$", y, re.M))
        for i, m in enumerate(ro_segs):
            a = int(m.group(1), 16)
            nxt = int(ro_segs[i + 1].group(1), 16) if i + 1 < len(ro_segs) else 0xFFFFFFFF
            if a <= ro_start < nxt:
                ro_parent_next = nxt
                rnew = []
                if ro_start > a:
                    rnew.append(m.group(0))
                rnew.append(f"      - [0x{ro_start:X}, .rodata, {tu}]")
                if ro_end is not None and ro_end < nxt:
                    rnew.append(f"      - [0x{ro_end:X}, rodata, {mod}_{dst}_after_{tu}_rodata]")
                y = y[: m.start()] + "\n".join(rnew) + y[m.end() :]
                break
    yp.write_text(y)

    if parent_kind == "c":
        pp = Path(f"src/{mod}/{parent_name}.c")
        moved_dst_syms = {fn for fn, tup in sdst.items() if lo_dst <= tup[0] < (parent_next - 0x80)}
        moved_qual = set()
        for fn in moved_dst_syms:
            if fn.startswith("_Z"):
                moved_qual.add(subprocess.check_output(["c++filt", fn], text=True).strip().split("(", 1)[0].strip())
        p_ents = FM.parse(pp.read_text(), allv)
        pes = []
        dropped = 0
        for e in p_ents:
            if d_ver in e.vers and e.kind in ("asm", "cfunc"):
                ad = sdst[e.name][0] if e.name in sdst else csdst.get(e.name)
                is_moved = (e.name in moved_dst_syms) or (ad is not None and lo_dst <= ad < (parent_next - 0x80))
                if not is_moved and e.kind == "cfunc":
                    sig = e.text.split("{", 1)[0]
                    if any(re.search(rf"(?<![\w:]){re.escape(q)}\s*\(", sig) for q in moved_qual):
                        is_moved = True
                if is_moved:
                    dropped += 1
                    rest = e.vers - {d_ver}
                    if rest:
                        pes.append(FM.Entry(rest, e.kind, e.name, e.text, dict(e.extra)))
                    continue
            if d_ver in e.vers and e.kind == "rodata" and ro_start is not None:
                m = re.match(r"D_([0-9A-Fa-f]{8})", e.name)
                ad = csdst.get(e.name) or (int(m.group(1), 16) if m else None)
                r_hi = (ro_parent_next - 0x80) if ro_parent_next else 0xFFFFFFFF
                if ad is not None and (ro_start - 0x80) <= ad < r_hi:
                    dropped += 1
                    rest = e.vers - {d_ver}
                    if rest:
                        pes.append(FM.Entry(rest, e.kind, e.name, e.text, dict(e.extra)))
                    continue
            pes.append(e)
        if dropped:
            pp.write_text(FM.emit(dedupe_entries(pes), allv))
            print(f"  narrowed {dropped} entries from {parent_name}.c")

    ents = FM.parse(tu_txt, allv)
    cfunc_src = [e for e in ents if e.kind == "cfunc" and s_ver in e.vers]

    def demangle_qual(sym):
        if not sym.startswith("_Z"):
            return sym
        d = subprocess.check_output(["c++filt", sym], text=True).strip()
        return d.split("(", 1)[0].strip()

    elf_info = [(fn_s, demangle_qual(fn_s), demangle_base(fn_s)) for _, _, fn_s in fns_src]
    entry_elfs = {}
    ei = 0
    for e in cfunc_src:
        ename = e.name.split("::")[-1]
        has_qual = "::" in e.name
        found = []
        j = ei
        while j < len(elf_info):
            fn_s, qual, base = elf_info[j]
            match = (qual == e.name or qual.endswith("::" + e.name)) if has_qual else (base == ename or fn_s == e.name)
            if match:
                found.append(fn_s)
                j += 1
                while j < len(elf_info) and elf_info[j][2] == base and (base.startswith("~") or elf_info[j][0].startswith("_ZN")):
                    if re.sub(r"[CD][012]E", "XXE", elf_info[j][0]) == re.sub(r"[CD][012]E", "XXE", found[0]):
                        found.append(elf_info[j][0])
                        j += 1
                    else:
                        break
                ei = j
                break
            j += 1
        entry_elfs[id(e)] = found

    def has_inline_def(text, fn_s, qual):
        return bool(
            re.search(rf"\b{re.escape(fn_s)}\s*\([^;]*\)\s*(?:const\s*)?\{{", text)
            or re.search(rf"\b{re.escape(qual)}\s*\([^;]*\)\s*(?:const\s*)?\{{", text)
        )

    # First pass: determine which src ELF functions will actually be widened
    widened_elfs = set()
    widen_entry_ids = set()
    for e in ents:
        if e.kind == "other" and s_ver in e.vers and d_ver not in e.vers:
            for fn_s, qual, base in elf_info:
                if fn_s in good_fn_src and has_inline_def(e.text, fn_s, qual):
                    widened_elfs.add(fn_s)
        elif e.kind == "cfunc" and s_ver in e.vers:
            elfs = entry_elfs.get(id(e), [])
            if elfs and all(fn in good_fn_src for fn in elfs):
                widen_entry_ids.add(id(e))
                widened_elfs.update(elfs)

    fn_src_to_dst_ad = {x[0]: x[1] for x in good_matched}
    widened_dst = {fn_dst for fn_s, _, _, fn_dst in good_matched if fn_s in widened_elfs}
    unmatched_dst = [(ad, fn) for ad, _, fn in dst_range if fn not in widened_dst]
    unmatched_dst.sort()
    ui = 0

    new_ents = []
    widened_c = 0
    for e in ents:
        e2 = FM.Entry(e.vers, e.kind, e.name, e.text, dict(e.extra))
        if e.kind == "other" and s_ver in e.vers and d_ver not in e.vers:
            # Flush any unmatched dst funcs that precede a single-line C definition in this 'other' entry
            other_ads = [
                fn_src_to_dst_ad[fn_s]
                for fn_s, qual, _ in elf_info
                if fn_s in widened_elfs and fn_s in fn_src_to_dst_ad and has_inline_def(e.text, fn_s, qual)
            ]
            if other_ads:
                my_ad = min(other_ads)
                while ui < len(unmatched_dst) and unmatched_dst[ui][0] < my_ad:
                    _, ufn = unmatched_dst[ui]
                    new_ents.append(FM.Entry(frozenset({d_ver}), "asm", ufn, f'INCLUDE_ASM("nonmatchings/{tu}", {ufn});\n'))
                    ui += 1
            e2.vers = e2.vers | {d_ver}
            new_ents.append(e2)
            continue
        if id(e) in widen_entry_ids:
            elfs = entry_elfs[id(e)]
            my_ad = min(fn_src_to_dst_ad[fn] for fn in elfs)
            while ui < len(unmatched_dst) and unmatched_dst[ui][0] < my_ad:
                _, ufn = unmatched_dst[ui]
                new_ents.append(FM.Entry(frozenset({d_ver}), "asm", ufn, f'INCLUDE_ASM("nonmatchings/{tu}", {ufn});\n'))
                ui += 1
            e2.vers = e2.vers | {d_ver}
            widened_c += len(elfs)
            new_ents.append(e2)
            continue
        new_ents.append(e2)
    while ui < len(unmatched_dst):
        _, ufn = unmatched_dst[ui]
        new_ents.append(FM.Entry(frozenset({d_ver}), "asm", ufn, f'INCLUDE_ASM("nonmatchings/{tu}", {ufn});\n'))
        ui += 1

    fn_aliases = [
        f"{fn_dst} = {fn_s};"
        for fn_s, _, _, fn_dst in good_matched
        if fn_s in widened_elfs and fn_s != fn_dst and fn_dst not in existing_vt
    ]
    all_new_vt = rel_aliases + fn_aliases
    if all_new_vt:
        vt_p.write_text(vt_txt.rstrip("\n") + "\n" + "\n".join(all_new_vt) + "\n")
        print(f"  added {len(all_new_vt)} aliases to {vt_p}")

    out_txt = FM.emit(dedupe_entries(new_ents), allv)
    out_txt = add_ver_to_header_tag(out_txt, "compiler", src, dst, override_cc)
    out_txt = add_ver_to_header_tag(out_txt, "cflags", src, dst, override_cf)
    out_txt = add_ver_to_header_tag(out_txt, "cst", src, dst)
    tu_path.write_text(out_txt)
    print(f"  updated {tu_path}: widened {widened_c} ELF funcs, {len(unmatched_dst)} dst INCLUDE_ASM")


if __name__ == "__main__":
    main()
