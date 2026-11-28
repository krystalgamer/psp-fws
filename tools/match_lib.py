#!/usr/bin/env python3
"""Identify SDK library functions (libc/libm/libgcc and SCE runtime libraries) in a module.

    tools/match_lib.py VER MOD [VER:MOD ...] [--near R] [--all] [--libs GLOB ...] [--root DIR] [--md FILE]

Every sized function of the module build (tmp/build/VER/MOD.elf: C and asm) is
compared with every function of the members of the SDK 1.50 archives under
tmp/gifts/sdk150 (reference only: nothing is copied into the repo). Words are
compared with relocated fields masked (tools/auto_decomp.py), so a function
matches whatever its callees/globals are called. Exact matches are listed as
`archive(member.o):symbol`; with --near R (default 0.9) the best inexact
candidate at or above ratio R too (opcode-level similarity; R=0 disables).
--all also lists unmatched functions. --root reads the builds of another
checkout (e.g. the main one, which has every module built). --md appends a
markdown section per module version to FILE.
Default archives: the gcc 1.3.1 toolchain's libc.a, libm.a, libgcc.a and every
non-stub archive of runtime_libraries/lib.
"""
import argparse
import difflib
import pickle
import re
import struct
import sys
from pathlib import Path

from elftools.elf.elffile import ELFFile
from elftools.elf.relocation import RelocationSection

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from auto_decomp import mask  # noqa: E402

SDK = Path("/home/billy/psp-fws/tmp/gifts/sdk150")
if not SDK.exists():
    SDK = ROOT / "tmp/gifts/sdk150"


def default_archives():
    out = sorted(SDK.glob("gcc131/gcc-1.3.1/psp/lib/lib[cm].a")) + \
        sorted(SDK.glob("gcc131/gcc-1.3.1/lib/gcc-lib/psp/*/libgcc.a"))
    out += sorted(p for p in SDK.glob("runtime_libraries/lib/*.a") if "stub" not in p.name)
    return out


def ar_members(path):
    """(name, bytes) of every member of a System V / GNU ar archive."""
    data = path.read_bytes()
    if not data.startswith(b"!<arch>\n"):
        return
    pos, longnames = 8, b""
    while pos + 60 <= len(data):
        hdr = data[pos:pos + 60]
        name = hdr[:16].decode("latin1").strip()
        size = int(hdr[48:58].decode().strip())
        body = data[pos + 60:pos + 60 + size]
        pos += 60 + size + (size & 1)
        if name == "//":
            longnames = body
            continue
        if name in ("/", "/SYM64/", "__.SYMDEF"):
            continue
        if name.startswith("/") and name[1:].isdigit():
            off = int(name[1:])
            name = longnames[off:longnames.index(b"/", off)].decode("latin1")
        yield name.rstrip("/"), body


def obj_funcs(blob):
    """symbol -> masked words of every sized function of an ELF relocatable."""
    import io
    elf = ELFFile(io.BytesIO(blob))
    secs = list(elf.iter_sections())
    symtab = elf.get_section_by_name(".symtab")
    out = {}
    if symtab is None:
        return out
    for ti, ts in enumerate(secs):
        if not ts.name.startswith(".text") or not ts["sh_size"]:
            continue
        text = ts.data()
        kinds = {}
        for sec in secs:
            if isinstance(sec, RelocationSection) and sec.name == ".rel" + ts.name:
                for rel in sec.iter_relocations():
                    t = rel["r_info_type"]
                    kinds[rel["r_offset"]] = "26" if t == 4 else "16" if t in (5, 6) else "32"
        for sym in symtab.iter_symbols():
            if sym["st_info"]["type"] != "STT_FUNC" or sym["st_shndx"] != ti or not sym["st_size"]:
                continue
            a, n = sym["st_value"], sym["st_size"]
            words = struct.unpack_from(f"<{n // 4}I", text, a)
            out[sym.name] = tuple(mask(w, kinds.get(a + 4 * k) or ("26" if w >> 26 in (2, 3) else None))
                                  for k, w in enumerate(words))
    return out


def library(archives, cache):
    """[(label, words)] for every archive function (cached by archive list and mtimes)."""
    key = [(str(p), p.stat().st_mtime) for p in archives]
    if cache.exists():
        k, lib = pickle.loads(cache.read_bytes())
        if k == key:
            return lib
    lib = []
    for p in archives:
        for mname, blob in ar_members(p):
            try:
                fs = obj_funcs(blob)
            except Exception:
                continue
            for sym, w in fs.items():
                lib.append((f"{p.name}({mname}):{sym}", w))
    cache.parent.mkdir(parents=True, exist_ok=True)
    cache.write_bytes(pickle.dumps((key, lib)))
    return lib


def module_funcs(root, ver, mod):
    """[(addr, name, masked words)] of every sized code function in the module build (C and asm)."""
    prx = root / "tmp/baserom" / ver / f"{mod}.prx"
    elfp = root / "tmp/build" / ver / f"{mod}.elf"
    rel = root / "tmp/build" / ver / f"reloc_addrs.{mod}.txt"
    if not (prx.exists() and elfp.exists() and rel.exists()):
        return None
    base = prx.read_bytes()
    text_off = ELFFile(open(prx, "rb")).get_segment(0)["p_offset"]
    relocs = {}
    for line in rel.read_text().splitlines():
        m = re.match(r"rom:(0[xX][0-9A-Fa-f]+) reloc:MIPS_(\w+)", line)
        if m:
            relocs[int(m[1], 16)] = "16" if m[2] in ("HI16", "LO16") else m[2]
    elf = ELFFile(open(elfp, "rb"))
    exe = {i for i, s in enumerate(elf.iter_sections()) if s["sh_flags"] & 0x4}
    seen, out = set(), []
    for s in elf.get_section_by_name(".symtab").iter_symbols():
        if s["st_info"]["type"] != "STT_FUNC" or not s["st_size"] or s["st_shndx"] not in exe:
            continue
        if s["st_value"] in seen:
            continue
        seen.add(s["st_value"])
        rom = text_off + s["st_value"]
        if rom + s["st_size"] > len(base):
            continue
        words = struct.unpack_from(f"<{s['st_size'] // 4}I", base, rom)
        if len(words) == 2 and words[0] == 0x03E00008 and (words[1] == 0 or words[1] & 0xFC00003F == 0xC):
            continue  # an import stub (jr ra; nop/syscall)
        out.append((s["st_value"], s.name, tuple(
            mask(w, relocs.get(rom + 4 * k) or ("26" if w >> 26 in (2, 3) else None)) for k, w in enumerate(words))))
    return sorted(out)


def match(funcs, lib, near):
    exact = {}
    bylen = {}
    for label, w in lib:
        exact.setdefault(w, []).append(label)
        bylen.setdefault(len(w), []).append((label, w))
    res = []
    for addr, name, w in funcs:
        if len(w) < 2:
            res.append((addr, name, len(w), None, 0))
            continue
        hit = exact.get(w)
        if hit:
            res.append((addr, name, len(w), hit, 1.0))
            continue
        best = (0, None)
        if near and 16 <= len(w) <= 1500:  # small functions are near-alike by accident
            sm = difflib.SequenceMatcher(None, autojunk=False)
            sm.set_seq2(w)
            lo, hi = int(len(w) * 0.9), int(len(w) / 0.9) + 1
            for n in range(lo, hi + 1):
                for label, lw in bylen.get(n, []):
                    sm.set_seq1(lw)
                    if sm.real_quick_ratio() < max(near, best[0]) or sm.quick_ratio() < max(near, best[0]):
                        continue
                    r = sm.ratio()
                    if r > best[0]:
                        best = (r, label)
        res.append((addr, name, len(w), [best[1]] if best[0] >= near and best[1] else None, best[0]))
    return res


def member(label):
    return label.rsplit(":", 1)[0]


def rank(res):
    """Order the candidates of each function: its own name first, then the member its neighbours matched
    (functions of one object file are linked together), then the rest; unique-member runs mark the others."""
    out = []
    for i, (addr, name, n, labels, r) in enumerate(res):
        if labels:
            near = set()
            for j in (i - 1, i + 1, i - 2, i + 2):
                # unambiguous neighbours big enough not to match by accident
                if 0 <= j < len(res) and res[j][3] and len(res[j][3]) <= 2 and (res[j][2] >= 12 or res[j][1] in
                                                                                {x.rsplit(":", 1)[1] for x in res[j][3]}):
                    near |= {member(l) for l in res[j][3]}
            labels = sorted(labels, key=lambda l: (l.rsplit(":", 1)[1] != name, member(l) not in near, l))
            confirmed = labels[0].rsplit(":", 1)[1] == name or member(labels[0]) in near
            if (len(labels) >= 4 or n < 12) and not confirmed:
                r = -len(labels)  # ambiguous: a tiny function many members share
        out.append((addr, name, n, labels, r))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("targets", nargs="+", help="VER MOD, or VER:MOD ...")
    ap.add_argument("--near", type=float, default=0.9)
    ap.add_argument("--all", action="store_true")
    ap.add_argument("--libs", nargs="*", help="archive globs (relative to the SDK dir) instead of the default")
    ap.add_argument("--root", type=Path, default=ROOT)
    ap.add_argument("--md", type=Path)
    a = ap.parse_args()
    t = a.targets
    pairs = [tuple(x.split(":")) for x in t] if all(":" in x for x in t) else [(t[0], t[1])]
    archives = [p for g in a.libs for p in sorted(SDK.glob(g))] if a.libs else default_archives()
    lib = library(archives, ROOT / "tmp/match_lib" / "lib.pickle")
    for ver, mod in pairs:
        funcs = module_funcs(a.root, ver, mod)
        if funcs is None:
            print(f"{ver}:{mod}: no build (tmp/build/{ver}/{mod}.elf, reloc_addrs) under {a.root}")
            continue
        res = rank(match(funcs, lib, a.near))
        hits = [r for r in res if r[3]]
        lines = []
        for addr, name, n, labels, r in res:
            if not labels and not a.all:
                continue
            if r < 0:
                if not a.all:
                    continue
                what = f"? {-r} identical candidates, e.g. {labels[0]}"
            elif r == 1.0:
                what = "= " + ", ".join(labels[:3]) + (f" (+{len(labels) - 3})" if len(labels) > 3 else "")
            else:
                what = f"~ {labels[0]} ({r:.2f})" if labels else "-"
            lines.append(f"{addr:08X} {name} 0x{4 * n:x} {what}")
        print(f"{ver}:{mod}: {sum(1 for r in hits if r[4] == 1.0)} exact, "
              f"{sum(1 for r in hits if 0 < r[4] < 1.0)} near, {sum(1 for r in hits if r[4] < 0)} ambiguous "
              f"(tiny, --all) of {len(res)} functions")
        for l in lines:
            print("  " + l)
        if a.md and any(r[4] > 0 for r in hits):
            with open(a.md, "a") as f:
                f.write(f"\n## {mod} {ver}\n\n| addr | function | size | library member |\n|---|---|---|---|\n")
                for l in lines:
                    addr, name, size, what = l.split(" ", 3)
                    if what[0] in "=~":
                        f.write(f"| {addr} | {name} | {size} | {what.replace('|', '/')} |\n")


if __name__ == "__main__":
    main()
