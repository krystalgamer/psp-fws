#!/usr/bin/env python3
"""Split a hidden function out of an asm entry, in every version that has it.

    tools/split_func.py MODULE VER ADDR[,ADDR...] [NAME] [--from FILE] [--dry-run]

splat merges a function nobody calls into the function before it. ADDR is the
hidden function's start in VER (its code must sit inside an existing asm
entry of VER). The same code is located in every other version of the module
by its masked instruction words (address/relocation fields ignored); each
version that has it gets a `NAME = 0xADDR; // type:func` line in
config/V/func_starts.MODULE.txt (created and added to the yaml's
symbol_addrs_path if needed), and the shared source gets an INCLUDE_ASM entry
for it right after its parent's entry (same version condition). Every version
is rebuilt; everything is restored on a mismatch or error. An explicit NAME is
used in every version; without one, the versions sharing a source entry share
the lowest (or VER's) func_<addr> name. Versions not split yet are split first.
Several addresses (ADDR,ADDR,... or --from with tools/find_hidden.py's output)
are split together with one shared regress; on a mismatch the batch is bisected.
"""
import argparse
import os
import re
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import auto_decomp as AD  # noqa: E402
from srcdir import sharing_versions, src_dir  # noqa: E402


def masked_words(mod, start, end):
    out = []
    for r in range(start, end, 4):
        w = struct.unpack_from("<I", mod.base, r)[0]
        k = mod.relocs.get(r)
        if k is None and w >> 26 in (2, 3):
            k = "26"
        out.append(AD.mask(w, k))
    return out


def prologue_start(mod, addr, prom):
    """splat's guess for a hidden start can be one instruction late: if the word before ADDR is the hidden
    function's `addiu sp, sp, -N` and the previous function ends right before it (jr ra / j / b + delay slot),
    the function starts at the addiu."""
    rom = mod.text_off + addr
    if rom - 12 < prom:
        return addr
    w = lambda r: struct.unpack_from("<I", mod.base, r)[0]  # noqa: E731
    cur, prev, jr = w(rom), w(rom - 4), w(rom - 12)
    # the previous function ends with an unconditional jump (jr ra, j, b) and its delay slot
    ends = jr == 0x03E00008 or jr >> 26 == 2 or jr >> 16 == 0x1000
    if prev >> 16 == 0x27BD and prev & 0x8000 and ends and not (cur >> 16 == 0x27BD and cur & 0x8000):
        print(f"0x{addr:X}: the word before is the prologue `addiu sp, sp, -{0x10000 - (prev & 0xFFFF):#x}` "
              f"after the previous function's last jump: using 0x{addr - 4:X}")
        return addr - 4
    return addr


def containing(mod, vaddr):
    """(name, rom, end) of the asm entry containing vaddr in this version."""
    rom = mod.text_off + vaddr
    for n, (r, e, _) in mod.funcs.items():
        if r <= rom < e:
            return n, r, e
    return None


def include_name(kind, line):
    """(folder, name) of an INCLUDE_ASM / INCLUDE_RODATA line, else None."""
    m = re.match(rf'INCLUDE_{kind}\("([^"]+)", (\w+)\);\s*$', line)
    return (m[1], m[2]) if m else None


def guarded(line, vs, cur):
    """LINE for the versions VS inside a block compiled by CUR."""
    import fwmodel as FM
    return line if vs == cur else f"#if {FM.condition(vs, sorted(cur))}\n{line}#endif\n"


def edit(f, text, fv, write, before=None, after=None, drop=None):
    """Edit INCLUDE lines of the source file in place, leaving everything else byte-identical.
    before/after: {INCLUDE_ASM name: [(versions, line)]} to put around it; drop: {INCLUDE_RODATA name: versions}.
    Refuses (RuntimeError) if any version's code would change otherwise."""
    import fwmodel as FM
    before, after, drop = before or {}, after or {}, drop or {}
    added = {v: [] for v in fv}

    def one(ln, cur):
        ro = include_name("RODATA", ln)
        if ro and drop.get(ro[1], frozenset()) & cur:
            left = cur - drop[ro[1]]
            return guarded(ln, left, cur) if left else ""
        fn = include_name("ASM", ln)
        if not fn:
            return ln
        parts = []
        for new, own in ((before.get(fn[1], []), False), (None, True), (after.get(fn[1], []), False)):
            if own:
                parts.append(ln)
                continue
            for vs, line in new:
                vs = frozenset(vs) & cur
                if vs:
                    parts.append(guarded(line, vs, cur))
                    for v in vs:
                        added[v].append(line.strip())
        return ("\n" if after.get(fn[1]) else "").join(parts) if len(parts) > 1 else ln
    new = FM.edit_lines(text, fv, one)
    if new == text:
        return False
    old_a, new_a = FM.active(text, fv), FM.active(new, fv)
    for v in fv:
        want = [ln for ln in old_a[v] if not ((ro := include_name("RODATA", ln)) and v in drop.get(ro[1], ()))]
        extra = list(added[v])
        got = []
        for ln in new_a[v]:
            if ln in extra and (len(got) >= len(want) or want[len(got)] != ln):
                extra.remove(ln)
            else:
                got.append(ln)
        if got != want or extra:
            raise RuntimeError(f"{f.name}: the edit would change {v}'s other code; nothing written")
    write(f, new)
    return True


def add_unmigrated_rodata(a, groups, parsed, fv, have, write):
    """Add INCLUDE_RODATA entries (before each parent entry, for its versions) for rodata files that splat now
    writes into the parent's folder but the source doesn't include. Returns True if any was added."""
    added = False
    for f in parsed:
        text = f.read_text()
        before = {}
        for f2, e, vs in groups:
            if f2 != f:
                continue
            folder = re.match(r'INCLUDE_ASM\("([^"]+)"', e.text)[1]
            known = {x.name for x in parsed[f] if x.kind in ("rodata", "asm")}
            new = {}
            for n in vs:
                d = ROOT / "tmp/asm" / have[n] / a.module / folder
                for rf in d.glob("*.s") if d.exists() else []:
                    t = rf.read_text()
                    if rf.stem not in known and ".section .rodata" in t:
                        va = re.search(r"/\* [0-9A-F]+ ([0-9A-F]{8}) ", t)
                        new.setdefault(rf.stem, [int(va[1], 16) if va else 0, set()])[1].add(n)
            for nm, (_, ns) in sorted(new.items(), key=lambda y: y[1][0]):
                print(f"{nm}: no longer migrated (shared by both halves): INCLUDE_RODATA for {sorted(ns)}")
                before.setdefault(e.name, []).append((ns, f'INCLUDE_RODATA("{folder}", {nm});\n'))
        if before and edit(f, text, fv, write, before=before):
            added = True
    return added


DIRTY = False
SHARED = {}  # (version, hidden address) -> rodata names both halves use


class Skip(Exception):
    pass


class Planner:
    """Locates hidden functions in every version sharing the module's source (modules and masked words cached)."""

    def __init__(self, module):
        self.module = module
        self.mods = {}
        self.mw = {}

    def mod(self, v):
        if v not in self.mods:
            if not (ROOT / "tmp/build" / v / f"reloc_addrs.{self.module}.txt").exists():
                print(f"{v}: not split yet, splitting")
                subprocess.run(["make", "split", f"VERSION={v}", f"MODULE={self.module}"], cwd=ROOT,
                               capture_output=True)
            self.mods[v] = AD.Module(v, self.module)
        return self.mods[v]

    def words(self, v, n):
        if (v, n) not in self.mw:
            mod = self.mod(v)
            r, e, _ = mod.funcs[n]
            self.mw[v, n] = masked_words(mod, r, e)
        return self.mw[v, n]

    def plan(self, ver, addr, name=None):
        """(name, {version: (parent, address)}) for the hidden function at ADDR of VER."""
        ref = self.mod(ver)
        c = containing(ref, addr)
        if not c:
            raise Skip(f"0x{addr:X} is not inside an asm function of {ver}:{self.module}")
        parent, prom, pend = c
        addr = prologue_start(ref, addr, prom)
        # a function cannot start in a delay slot, and code the head branches into is not a separate function
        import check_starts as CS
        rom0 = ref.text_off + addr
        if CS.is_branch(struct.unpack_from("<I", ref.base, rom0 - 4)[0]):
            raise Skip(f"0x{addr:X} is in the delay slot of the instruction before it: not a function start")
        into = [x - ref.text_off for x in range(prom, rom0 - 4, 4)
                if struct.unpack_from("<I", ref.base, x)[0] >> 26 != 2  # a j may be a tail call
                and (t := CS.branch_target(struct.unpack_from("<I", ref.base, x)[0], x - ref.text_off)) is not None
                and t >= addr]
        back = [x - ref.text_off for x in range(rom0, pend, 4)
                if struct.unpack_from("<I", ref.base, x)[0] >> 26 not in (2, 3)
                and (t := CS.branch_target(struct.unpack_from("<I", ref.base, x)[0], x - ref.text_off)) is not None
                and prom - ref.text_off <= t < addr]
        if into or back:
            x = (into or back)[0]
            raise Skip(f"0x{addr:X}: a branch at 0x{x:X} crosses it inside {parent}: the code is part of {parent}, "
                       f"not a hidden function")
        if prom == ref.text_off + addr:
            raise Skip(f"0x{addr:X} already starts {parent}")
        hid = masked_words(ref, ref.text_off + addr, pend)
        head = masked_words(ref, prom, ref.text_off + addr)
        name = name or f"func_{addr:08X}"
        found = {}
        for v in sharing_versions(ver, self.module):
            mod = self.mod(v)
            for n, (r, e, _) in mod.funcs.items():
                n_words = (e - r) // 4
                if n_words <= len(hid):
                    continue
                w = self.words(v, n)
                # the hidden code at the end of an entry whose head is the parent's
                if w[-len(hid):] == hid and w[:min(len(head), n_words - len(hid))] == head[:n_words - len(hid)]:
                    found[v] = (n, r - mod.text_off + (n_words - len(hid)) * 4)
                    break
        print(f"{name}: " + ", ".join(f"{v}@0x{x:X} (in {n})" for v, (n, x) in sorted(found.items())))
        for v, (n, x) in found.items():
            sh = self.shared_rodata(v, n, x)
            if sh:
                SHARED[v, x] = sh
                print(f"  {v}: rodata migrated into {n} that both halves use: {', '.join(sh)} (INCLUDE_RODATA)")
        return name, found

    def shared_rodata(self, v, parent, x):
        """Rodata symbols splat migrated into PARENT's asm that the code before and after X both reference: once
        split, splat migrates them nowhere and writes them only for an INCLUDE_RODATA (or they go undefined)."""
        mod = self.mod(v)
        r, e, _ = mod.funcs[parent]
        f = next((ROOT / "tmp/asm" / v / self.module / "nonmatchings").glob(f"*/{parent}.s"), None)
        if f is None:
            return []
        own = re.findall(r"^dlabel (\w+)", f.read_text(), re.M)
        if not own:
            return []
        if (v, "relsyms") not in self.mw:
            rs = {}
            p = ROOT / "tmp/build" / v / f"reloc_addrs.{self.module}.txt"
            for line in p.read_text().splitlines():
                m = re.match(r"rom:(0[xX][0-9A-Fa-f]+) reloc:\S+ symbol:(\w+)", line)
                if m:
                    rs[int(m[1], 16)] = m[2]
            self.mw[v, "relsyms"] = rs
        rs = self.mw[v, "relsyms"]
        cut = mod.text_off + x
        head = {s for a, s in rs.items() if r <= a < cut}
        tail = {s for a, s in rs.items() if cut <= a < e}
        # splat's own references (lui/addiu pairs) are not in reloc_addrs: read the parent's asm
        txt = f.read_text()
        for m in re.finditer(r"/\* ([0-9A-F]+) [0-9A-F]{8} [0-9A-F]{8} \*/.*?%(?:hi|lo|got)\((\w+)\)", txt):
            (head if int(m[1], 16) < cut else tail).add(m[2])
        # spimdisasm migrates a contiguous run only: the parent's rodata after the first shared symbol is no
        # longer migrated either
        first = next((k for k, s in enumerate(own) if s in head and s in tail), None)
        return [] if first is None else own[first:]


def apply(module, ver, plans, explicit=False):
    """Split all PLANS [(ref version, name, found)] at once; regress; restore everything on a mismatch.
    Returns True if the module still matches."""
    backup = {}

    def write(p, t):
        if p not in backup:
            backup[p] = p.read_text() if p.exists() else None
        p.write_text(t)

    def restore():
        for p, t in backup.items():
            p.unlink() if t is None else p.write_text(t)

    import fwmodel as FM
    sd = src_dir(ver, module)
    fv = sorted({int(re.match(r"\d+", v)[0]) for v in sharing_versions(ver, module)})
    parsed = {f: FM.parse(f.read_text(), fv) for f in sorted(sd.glob("*.c"))}
    inserts = {}  # id(parent entry) -> [(address in its lowest version, Entry)]
    all_groups = []
    for pver, name, found in plans:
        # an explicit NAME is used in every version; otherwise each version gets func_<its address>, except
        # that the versions sharing one source entry must share its name (the lowest version's)
        vname = {v: (name if explicit or v == pver else f"func_{x:08X}") for v, (_, x) in found.items()}
        have = {int(re.match(r"\d+", v)[0]): v for v in found}
        groups = []  # (file, entry, versions)
        for f, ents in parsed.items():
            for e in ents:
                if e.kind != "asm":
                    continue
                vs = [n for n in e.vers if n in have and found[have[n]][0] == e.name]
                if vs:
                    groups.append((f, e, vs))
                    names = {vname[have[n]] for n in vs}
                    if len(names) != 1:
                        nm = vname[pver] if pver in (have[n] for n in vs) else vname[have[min(vs)]]
                        print(f"{e.name}: one entry for {sorted(have[n] for n in vs)}: naming it {nm} in all of them")
                        for n in vs:
                            vname[have[n]] = nm
        # a default name another symbol of that version already has (renamed elsewhere) gets a suffix
        for v in list(vname):
            if not explicit and taken(module, v, vname[v], found[v][1]):
                nm = vname[v]
                for w in [w for w in vname if vname[w] == nm]:
                    vname[w] = f"{nm}_h"
        all_groups.append((groups, have))
        try:
            for v, (n, x) in found.items():
                fs = ROOT / "config" / v / f"func_starts.{module}.txt"
                t = fs.read_text() if fs.exists() else \
                    "// hidden functions split out of their predecessors (tools/split_func.py)\n"
                if f"0x{x:08X};" not in t:
                    t = t.rstrip("\n") + f"\n{vname[v]} = 0x{x:08X}; // type:func\n"
                    # the rodata run now included from the source: keep splat from migrating the part only the
                    # new function uses into it (its order relative to the shared part would change)
                    for s in SHARED.get((v, x), []):
                        m = re.fullmatch(r"D_([0-9A-F]{8})", s)
                        if m and f"{s} =" not in t:
                            t += f"{s} = 0x{m[1]}; // force_not_migration:True\n"
                    write(fs, t)
                cfg = ROOT / "config" / v / f"{module}.yaml"
                ct = cfg.read_text()
                rel = f"config/{v}/func_starts.{module}.txt"
                if rel not in ct:
                    ct2 = re.sub(rf"(\n\s*- config/{v}/symbol_addrs\.{module}\.txt\n)", rf"\1    - {rel}\n", ct,
                                 count=1)
                    if ct2 == ct:
                        raise RuntimeError(f"{cfg}: cannot find symbol_addrs_path to extend")
                    write(cfg, ct2)
        except BaseException as ex:
            restore()
            sys.exit(f"{name}: FAILED ({ex}), restored")
        # source: an INCLUDE_ASM entry for the new function after its parent entry (in address order), guarded
        # by exactly the versions (of those the parent entry covers) that have the hidden code
        for f, e, vs in groups:
            nm = vname[have[vs[0]]]
            folder = re.match(r'INCLUDE_ASM\("([^"]+)"', e.text)[1]
            inserts.setdefault(id(e), []).append(
                ((found[have[min(vs)]][1], 1), FM.Entry(frozenset(vs), "asm", nm, f'INCLUDE_ASM("{folder}", {nm});\n')))
            # shared rodata right before it (after the parent's own migrated rodata), per name's versions
            byname = {}
            for n in vs:
                for s in SHARED.get((have[n], found[have[n]][1]), []):
                    byname.setdefault(s, []).append(n)
            for k, (s, svs) in enumerate(byname.items()):
                inserts[id(e)].append(((found[have[min(vs)]][1], 0, k),
                                       FM.Entry(frozenset(svs), "rodata", s, f'INCLUDE_RODATA("{folder}", {s});\n')))
    try:
        for f, ents in parsed.items():
            after = {}
            for e in ents:
                for key, x in inserts.get(id(e), []):
                    after.setdefault(e.name, []).append((key, x))
            after = {n: [(x.vers, x.text) for _, x in sorted(xs, key=lambda y: y[0])] for n, xs in after.items()}
            if after:
                edit(f, f.read_text(), fv, write, after=after)
    except (RuntimeError, ValueError) as ex:
        restore()
        sys.exit(f"FAILED ({ex}), restored")
    if not backup:
        return True
    global DIRTY
    DIRTY = True

    def regress():
        r = subprocess.run(["tools/regress.sh", "--shared", f"{ver}:{module}"], cwd=ROOT, capture_output=True,
                           text=True)
        return [l for l in r.stdout.splitlines() if ": OK" not in l and "EXTRACT FAILED" not in l]
    try:
        bad = regress()
        if bad:
            # a string both halves use is no longer migrated into one function's asm: it got its own rodata
            # file, which the source must now include (before the parent, where it was emitted so far)
            parsed2 = {f: FM.parse(f.read_text(), fv) for f in parsed}
            added = False
            for groups, have in all_groups:
                g2 = [(f, next((x for x in parsed2[f] if x.kind == "asm" and x.name == e.name), e), vs)
                      for f, e, vs in groups]
                if add_unmigrated_rodata(Args(module), g2, parsed2, fv, have, write):
                    added = True
                    parsed2 = {f: FM.parse(f.read_text(), fv) for f in parsed}
            # the other way round: rodata splat now migrates into the new function's asm has no file of its own
            if drop_migrated_rodata(module, parsed, fv, write):
                added = True
            if added:
                bad = regress()
    except KeyboardInterrupt:
        restore()
        sys.exit("interrupted, restored (re-run the shared regress)")
    if bad:
        if os.environ.get("SPLIT_KEEP"):  # debugging: leave the failed state in place
            sys.exit(f"FAILED, left as is (SPLIT_KEEP): {bad[:3]}")
        restore()
        print(f"FAILED, restored: {bad[:3]}")
        return bad
    return True


def drop_migrated_rodata(module, parsed, fv, write):
    """Remove the versions whose split asm no longer has the file from INCLUDE_RODATA entries. True if any."""
    import fwmodel as FM
    vdir = {}
    for v in (p.name for p in (ROOT / "tmp/asm").iterdir() if (p / module).is_dir()):
        m = re.match(r"\d+", v)
        if m and int(m[0]) in fv:
            vdir.setdefault(int(m[0]), v)
    changed = False
    for f in parsed:
        drop = {}
        for e in FM.parse(f.read_text(), fv):
            if e.kind == "rodata":
                folder = re.match(r'INCLUDE_RODATA\("([^"]+)"', e.text)[1]
                gone = {n for n in e.vers if n in vdir
                        and not (ROOT / "tmp/asm" / vdir[n] / module / folder / f"{e.name}.s").exists()}
                if gone:
                    print(f"{e.name}: migrated into a function's asm in {sorted(gone)}: INCLUDE_RODATA dropped there")
                    drop[e.name] = drop.get(e.name, frozenset()) | gone
        if drop and edit(f, f.read_text(), fv, write, drop=drop):
            changed = True
    return changed


def taken(module, v, nm, x):
    """NM is already another address's symbol in version V's symbol files."""
    for p in (ROOT / "config" / v).glob(f"*.{module}.txt"):
        m = re.search(rf"^{re.escape(nm)}\s*=\s*0x([0-9A-Fa-f]+);", p.read_text(), re.M)
        if m and int(m[1], 16) != x:
            return True
    # a splat auto name of another function of that version
    for f in (ROOT / "tmp/asm" / v / module / "nonmatchings").glob(f"*/{nm}.s"):
        m = re.search(r"/\* [0-9A-F]+ ([0-9A-F]{8}) ", f.read_text())
        if m and int(m[1], 16) != x:
            return True
    return False


class Args:
    def __init__(self, module):
        self.module = module


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("module")
    ap.add_argument("ver")
    ap.add_argument("addr", nargs="?", default="", help="hex address, or several separated by commas (split together, bisected on failure)")
    ap.add_argument("name", nargs="?")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--from", dest="src", help="file of `VER MODULE PARENT ADDR` lines (tools/find_hidden.py "
                                               "output); the module's lines are split together")
    a = ap.parse_args()
    P = Planner(a.module)
    todo = [(a.ver, int(x, 16)) for x in a.addr.split(",") if x]
    if a.src:
        todo += [(l.split()[0], int(l.split()[3], 16)) for l in open(a.src) if l.split()[1:2] == [a.module]]
    if a.name and len(todo) > 1:
        sys.exit("NAME needs a single ADDR")
    plans, seen = [], set()
    for v, x in todo:
        if (v, x) in seen:
            continue
        try:
            name, found = P.plan(v, x, a.name)
        except Skip as ex:
            print(ex)
            continue
        if not found or any((fv, fx) in seen for fv, (_, fx) in found.items()):
            continue
        seen |= {(fv, fx) for fv, (_, fx) in found.items()}
        plans.append((v, name, found))
    if a.dry_run or not plans:
        print(f"{len(plans)} hidden function(s)")
        return
    ok, failed = [], []

    def run(ps):
        global DIRTY
        r = apply(a.module, a.ver, ps, explicit=bool(a.name))
        if r is True:
            DIRTY = False
            ok.extend(ps)
            return
        if len(ps) == 1:
            failed.append(ps[0])
            return
        # the plans the error names (by address) fail; the others are tried again together
        named = [p for p in ps if any(f"{x:08X}" in l for l in r for _, x in p[2].values())]
        if named and len(named) < len(ps):
            failed.extend(named)
            run([p for p in ps if p not in named])
        else:
            run(ps[:len(ps) // 2])
            run(ps[len(ps) // 2:])
    run(plans)
    if DIRTY:  # the last batch was restored: rebuild the restored state
        subprocess.run(["tools/regress.sh", "--shared", f"{a.ver}:{a.module}"], cwd=ROOT, capture_output=True)
    for v, name, found in ok:
        print(f"{name}: OK, split in {sorted(found)}")
    for v, name, found in failed:
        print(f"{name}: FAILED, not split")
    print(f"{a.module}: {len(ok)} split, {len(failed)} failed")
    if failed and not ok:
        sys.exit(1)


if __name__ == "__main__":
    main()
