#!/usr/bin/env python3
"""Check the names of import stubs (and exports) in config/<ver>/symbol_addrs.<mod>.txt against the stubs' NIDs.

    tools/check_import_names.py [--versions=100,102,...] [--fix] [-v] [MODULE ...]

Every stub's (library, NID) is read from the baserom's .lib.stub table. A NID is the first word of SHA-1(name), so a
config name can be checked without a list; the names that verify come from tmp/sdk/nid_cache.txt (tools/nid_names.py)
and from all config files. Reported for each module-version:

  WRONG     the name belongs to another NID: it is <library>_<NID> with another NID, or SHA-1 gives the NID of a
            different import, or a verified name for the stub's own NID is known, or it is func_<another address> (the name to use follows the arrow)
  EXPORT    a named function whose export NIDs belong to other names (tools/add_version.py can carry a name to the
            neighbour when functions were inserted); report only, the function's C must move with the name
  DIFFERS   an unverifiable name, and other versions call the same (library, NID) something else
  UNNAMED   (-v only) still func_XXXXXXXX although the name is known

Default: the versions before 2.00, all modules, report only; exit status 1 if there is a WRONG name.
--fix rewrites the WRONG names in the config files only, by address. A renamed stub that C code or INCLUDE_ASM names
refer to must then be changed in src/ too (the tool lists those), and every version rebuilt.
"""
import collections
import hashlib
import re
import struct
import sys
from pathlib import Path

from elftools.elf.elffile import ELFFile

ROOT = Path(__file__).resolve().parent.parent
PRE200 = ["100", "102", "103", "150", "151", "152"]
LINE = re.compile(r"^(\s*)(\w+)(\s*=\s*)(0x[0-9A-Fa-f]+)(;.*)$", re.M)
AUTO = re.compile(r"(?:func|D)_[0-9A-F]{8}(?:_v\d+)?$")
NIDNAME = re.compile(r"(\w+?)_([0-9A-F]{8})$")


def nid(name):
    return struct.unpack("<I", hashlib.sha1(name.encode()).digest()[:4])[0]


def stubs(ver, mod):
    """stub address -> (library, NID)"""
    path = ROOT / f"tmp/baserom/{ver}/{mod}.prx"
    data = path.read_bytes()
    with open(path, "rb") as f:
        seg = next(p for p in ELFFile(f).iter_segments() if p["p_type"] == "PT_LOAD")
        base, info = seg["p_offset"] - seg["p_vaddr"], seg["p_paddr"] & 0x7FFFFFFF
    top, end = struct.unpack_from("<II", data, info + 0x2C)
    out, a = {}, top
    while a < end:
        name, _, _, words, _, count, nids, code = struct.unpack_from("<IHHBBHII", data, base + a)
        o = base + name
        lib = data[o:data.index(b"\0", o)].decode("latin-1") if name else "?"
        for i in range(count):
            out[code + 8 * i] = (lib, struct.unpack_from("<I", data, base + nids + 4 * i)[0])
        if not words:
            break
        a += 4 * words
    return out


def exports(ver, mod):
    """function address -> set of its export NIDs"""
    path = ROOT / f"tmp/baserom/{ver}/{mod}.prx"
    data = path.read_bytes()
    with open(path, "rb") as f:
        seg = next(p for p in ELFFile(f).iter_segments() if p["p_type"] == "PT_LOAD")
        base, info = seg["p_offset"] - seg["p_vaddr"], seg["p_paddr"] & 0x7FFFFFFF
    a, end = struct.unpack_from("<II", data, info + 0x24)
    out = collections.defaultdict(set)
    while a < end:
        _, _, _, words, nvar, nfunc, table = struct.unpack_from("<IHHBBHI", data, base + a)
        for i in range(nfunc):
            h, = struct.unpack_from("<I", data, base + table + 4 * i)
            out[struct.unpack_from("<I", data, base + table + 4 * (nfunc + nvar + i))[0]].add(h)
        if not words:
            break
        a += 4 * words
    return out


def config_names(ver, mod):
    """address -> name (symbol_addrs only: the names splat uses unless func_starts pins an auto name)"""
    p = ROOT / f"config/{ver}/symbol_addrs.{mod}.txt"
    out = {}
    for m in LINE.finditer(p.read_text() if p.exists() else ""):
        out.setdefault(int(m[4], 16), m[2])
    return out


def known_names():
    """NID -> verified name"""
    out = {}
    cache = ROOT / "tmp/sdk/nid_cache.txt"
    if cache.exists():
        for line in cache.read_text().splitlines():
            name, h = line.split(" ")
            if nid(name) == int(h, 16):
                out[int(h, 16)] = name
    for p in (ROOT / "config").glob("*/symbol_addrs.*.txt"):
        for m in LINE.finditer(p.read_text()):
            if not AUTO.match(m[2]) and not NIDNAME.match(m[2]):
                out.setdefault(nid(m[2]), m[2])
    return out


def main():
    opts = [a for a in sys.argv[1:] if a.startswith("-")]
    mods = [a for a in sys.argv[1:] if not a.startswith("-")]
    if "-h" in opts or "--help" in opts:
        sys.exit(__doc__)
    vers = next((a[11:].split(",") for a in opts if a.startswith("--versions=")), PRE200)
    pairs = [(v, y.stem) for v in vers for y in sorted((ROOT / "config" / v).glob("*.yaml"))
             if (not mods or y.stem in mods) and (ROOT / f"tmp/baserom/{v}/{y.stem}.prx").exists()]
    known, tables, names = known_names(), {}, {}
    for v, m in pairs:
        try:
            tables[v, m] = stubs(v, m)
        except (StopIteration, struct.error, ValueError) as e:
            print(f"{v}:{m}: no readable stub table ({e!r})", file=sys.stderr)
            continue
        names[v, m] = config_names(v, m)
    used = collections.defaultdict(collections.Counter)
    for k, t in tables.items():
        for a, key in t.items():
            n = names[k].get(a)
            if n and not AUTO.match(n):
                used[key][n] += 1
    imported = {n for t in tables.values() for _, n in t.values()}
    wrong = bad_exports = 0
    for (v, m), t in sorted(tables.items(), key=lambda x: (x[0][1], x[0][0])):
        fixes = {}
        for a, (lib, h) in sorted(t.items()):
            n = names[v, m].get(a)
            if not n:
                continue  # not in the config: named from the NID by the split (prx_syms)
            real = known.get(h)
            auto = AUTO.match(n)
            if auto and int(n.split("_")[1], 16) != a:
                new = real or f"{lib}_{h:08X}"
                print(f"{v}:{m}: WRONG {n} 0x{a:X} {lib} {h:08X} -> {new}")
                fixes[a] = new
                continue
            if auto:
                if real and "-v" in opts:
                    print(f"{v}:{m}: UNNAMED {n} 0x{a:X} {lib} {h:08X} -> {real}")
                continue
            if nid(n) == h:
                continue
            g = NIDNAME.match(n)
            if g and int(g[2], 16) == h:
                if real and "-v" in opts:
                    print(f"{v}:{m}: UNNAMED {n} 0x{a:X} {lib} {h:08X} -> {real}")
                continue
            if g or real or nid(n) in imported:
                new = real or f"{lib}_{h:08X}"
                print(f"{v}:{m}: WRONG {n} 0x{a:X} {lib} {h:08X} -> {new}")
                fixes[a] = new
                continue
            others = [x for x in used[lib, h] if x != n]
            if others:
                print(f"{v}:{m}: DIFFERS {n} 0x{a:X} {lib} {h:08X}, elsewhere {', '.join(others)}")
        for a, hs in sorted(exports(v, m).items()):
            n = names[v, m].get(a)
            real = [known[h] for h in sorted(hs) if h in known]
            if n and real and not AUTO.match(n) and not NIDNAME.match(n) and nid(n) not in hs:
                print(f"{v}:{m}: EXPORT {n} 0x{a:X} -> {', '.join(real)}")
                bad_exports += 1
        wrong += len(fixes)
        if fixes and "--fix" in opts:
            fix(v, m, fixes, names[v, m])
    print(f"{len(tables)} module-versions checked, {wrong} wrong import names, {bad_exports} wrong export names")
    sys.exit(bool(wrong) and "--fix" not in opts)


def fix(ver, mod, fixes, names):
    from srcdir import src_dir
    taken = {n: a for a, n in names.items() if a not in fixes}
    for a, new in list(fixes.items()):
        if new in taken or list(fixes.values()).count(new) > 1:
            print(f"{ver}:{mod}: not fixed: {names[a]} -> {new} (name already used)")
            del fixes[a]
    p = ROOT / f"config/{ver}/symbol_addrs.{mod}.txt"

    def sub(m):
        a = int(m[4], 16)
        return m[0] if a not in fixes or m[2] != names[a] else f"{m[1]}{fixes[a]}{m[3]}{m[4]}{m[5]}"
    p.write_text(LINE.sub(sub, p.read_text()))
    src = "".join(f.read_text() for f in sorted(src_dir(ver, mod).glob("*.[ch]*")))
    refs = [names[a] for a in fixes if re.search(rf"\b{names[a]}\b", src)]
    print(f"{ver}:{mod}: {len(fixes)} names rewritten" + (f"; also used in src/: {', '.join(refs)}" if refs else ""))


if __name__ == "__main__":
    main()
