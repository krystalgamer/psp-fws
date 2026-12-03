#!/usr/bin/env python3
"""Move the tail of a shared module source, from one function to the end, into its own TU.

    tools/split_shared_tail.py VER MODULE FUNC[@SRCSTEM] STEM [CFLAGS] [--no-check] [--versions=all|V1,V2,...] [--at=V:FUNC2,...]

--no-check: no builds before or after (current builds of every version must match the baserom: split_tu refuses otherwise, its pins would be shifted;
match; verify after a batch of cuts, which don't move anything).

For objects linked last that were built separately (e.g. crtend's
__do_global_ctors_aux at -O2 in an -Os module). FUNC is the entry name in the
shared source of VER. Every version whose source has FUNC gets a `c` (and
`.rodata`) subsegment for src/<mod>/<STEM>.c in its config (tools/split_tu.py
--config-only); the tail entries (with their version conditions) move to that
file, whose header is the original's (with `/* cflags: CFLAGS */` only, if
given). Only the versions whose source has FUNC are cut (--versions=all: also
the others, at their first function after FUNC, printed for checking; or an explicit list; --at=V:FUNC2
cuts version V at its own entry FUNC2 instead); the
versions not cut keep their tail entries in the original file. Every
version sharing the source is rebuilt; on any mismatch everything is restored.
"""
import re
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import fwmodel as FM  # noqa: E402
from srcdir import sharing_versions, src_dir  # noqa: E402


def fw(v):
    return int(re.match(r"\d+", v)[0])


def run(*cmd):
    r = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)
    return r.returncode, r.stdout + r.stderr


def main():
    nocheck = "--no-check" in sys.argv
    only = next((a.split("=", 1)[1] for a in sys.argv if a.startswith("--versions=")), None)
    at = dict(x.split(":", 1) for a in sys.argv if a.startswith("--at=") for x in a[5:].split(","))
    # --sym=NAME: the symbol of FUNC (e.g. a mangled operator=) for the config cut
    sym = next((a.split("=", 1)[1] for a in sys.argv if a.startswith("--sym=")), None)
    argv = [a for a in sys.argv if a != "--no-check" and not a.startswith(("--versions=", "--at=", "--sym="))]
    ver, mod, func, stem = argv[1:5]
    cflags = argv[5] if len(argv) > 5 else ""
    sd = src_dir(ver, mod)
    vers = sharing_versions(ver, mod)
    fv = sorted({fw(v) for v in vers})
    # FUNC@STEM: the entry in src/<mod>/<STEM>.c (a name such as operator= that several sources have)
    func, _, in_stem = func.partition("@")
    owner = next((p for p in sd.glob(f"{in_stem or '*'}.c") if any(e.name == func and fw(ver) in e.vers
                                                   for e in FM.parse(p.read_text(), fv))), None)
    if owner is None:
        sys.exit(f"{func}: not in {sd}")
    ents = FM.parse(owner.read_text(), fv)
    k = next(i for i, e in enumerate(ents) if e.name == func and fw(ver) in e.vers)
    # --at=V:FUNC2,...: version V's tail starts at its own entry FUNC2 instead (its copy of the code sits elsewhere)
    start = {}
    for v, fn in at.items():
        kv = next((i for i, e in enumerate(ents) if e.name == fn and fw(v) in e.vers), None)
        if kv is None:
            sys.exit(f"--at {v}:{fn}: no such entry for {v} in {owner.name}")
        start[fw(v)] = kv
    k0 = min([k] + list(start.values()))
    tail = ents[k0:]
    if (sd / f"{stem}.c").exists():
        sys.exit(f"{stem}.c exists")
    # per version: the first function of the tail it has (none: the version keeps nothing there)
    first = {}
    for v in vers:
        first[v] = next((e.name for e in ents[start.get(fw(v), k):] if fw(v) in e.vers and e.kind in ("asm", "cfunc")), None)
        if first[v] is None and any(fw(v) in e.vers and e.kind not in ("other",) for e in tail):
            print(f"{v}: the tail has data but no function for it: it stays in {owner.name}")
    # by default only the versions whose source has FUNC itself are cut (the others would be cut at whatever
    # function follows): --versions=all for every version with a tail function, or an explicit list
    if only == "all":
        targets = [v for v in vers if first[v]]
        for v in targets:
            if fw(v) not in start and not any(e.name == func and fw(v) in e.vers for e in tail):
                print(f"{v}: no {func}, cut at {first[v]} (the first function after it in the source; check, "
                      f"or give --at={v}:FUNC)")
    elif only:
        targets = [v for v in only.split(",") if v in vers and first.get(v)]
    else:
        targets = [v for v in vers if first[v] and (fw(v) in start or any(
            e.name == func and fw(v) in e.vers and e.kind in ("asm", "cfunc") for e in tail))]
    skipped = [v for v in vers if first[v] and v not in targets]
    if skipped:
        print(f"not cut (FUNC absent or not listed): {skipped}")
    tv = frozenset(fw(v) for v in targets)
    if any(fw(v) in tv for v in skipped):
        sys.exit(f"versions {skipped} share a FW number with a cut version")
    saved = {p: p.read_text() for p in list(sd.glob("*.c"))}
    cfgs = {}
    for v in targets:
        for p in (ROOT / "config" / v / f"{mod}.yaml", ROOT / "config" / v / f"func_starts.{mod}.txt"):
            cfgs[p] = p.read_text() if p.exists() else None

    def restore():
        for p, t in saved.items():
            p.write_text(t)
        (sd / f"{stem}.c").unlink(missing_ok=True)
        for p, t in cfgs.items():
            if t is None:
                p.unlink(missing_ok=True)
            else:
                p.write_text(t)
        run("tools/regress.sh", "--shared", f"{ver}:{mod}")

    # configs first (from current builds, before the source moves)
    for v in targets:
        if not nocheck:
            rc, out = run("tools/regress.sh", f"{v}:{mod}")
            if rc or ": OK" not in out:
                restore()
                sys.exit(f"{v}:{mod}: does not build before the split")
        rc, out = run(".venv/bin/python", "tools/split_tu.py", v, mod,
                      f"{func}@{owner.stem}={sym}:{cflags}" if sym and first[v] == func else f"{first[v]}:{cflags}", "--config-only", f"--stem={stem}")
        if rc:
            restore()
            sys.exit(f"{v}: split_tu failed: {out[-500:]}")
        if f", c, {stem}]" not in (ROOT / "config" / v / f"{mod}.yaml").read_text():
            restore()
            sys.exit(f"{v}: split_tu made no subsegment for {first[v]} ({out.strip()[-300:]})")
        # split_tu re-pins every function start of the current build. A version that already has pins keeps its
        # list (new pins taken from C TUs shared with other versions split C functions); a version without
        # pins (one TU so far) needs them: boundaries found through calls across the new TUs.
        # The old list alone is not enough either: a function reached only through calls from what is now
        # another TU (e.g. func_000002AC of umdman 1.50) vanishes, and pinning only some of them breaks other
        # boundaries (func_00001B54). Keep the old list and add all the new pins.
        fs = ROOT / "config" / v / f"func_starts.{mod}.txt"
        if cfgs.get(fs) is not None and fs.exists():
            old = cfgs[fs]
            have = set(re.findall(r"^(\w+) = ", old, re.M))
            have_at = {int(a, 16) for a in re.findall(r"^\w+ = 0x([0-9A-Fa-f]+);", old, re.M)}
            new = [l for l in fs.read_text().splitlines(keepends=True)
                   if (m := re.match(r"^(\w+) = 0x([0-9A-Fa-f]+);", l)) and m[1] not in have
                   and int(m[2], 16) not in have_at]
            fs.write_text(old.rstrip("\n") + "\n" + "".join(new))
    text = saved[owner]
    first = re.search(r"^(INCLUDE_ASM|INCLUDE_RODATA|#if|\w[\w \*]*\b\w+\(.*\)\s*\{$)", text, re.M)
    header = text[:first.start()]
    # a prelude ahead of the #includes (e.g. the 3.50 `operator delete` asm label in an #if): up to the last #include
    code = re.search(r"^(INCLUDE_ASM|INCLUDE_RODATA|\w[\w \*]*\b\w+\(.*\)\s*\{$)", text, re.M)
    incs = list(re.finditer(r"^#include .*\n", text[:code.start()] if code else text, re.M))
    if incs and incs[-1].end() > len(header):
        header = text[:incs[-1].end()] + "\n"
    if cflags:
        header = re.sub(r"^/\* cflags(\[[^\]]*\])?: [^*]*\*/\n", "", header, flags=re.M)
        header = f"/* cflags: {cflags} */\n" + header
    # the tail moves for the cut versions only; the others keep their entries (also in #else arms) in the owner
    import copy
    moved, kept = [], []
    for i, e in enumerate(tail, k0):
        m2, k2 = copy.copy(e), copy.copy(e)
        mv = frozenset(n for n in e.vers & tv if i >= start.get(n, k))
        m2.vers, k2.vers = mv, e.vers - mv
        moved.append(m2)
        kept.append(k2)
    body = FM.emit(moved, fv).replace(f'nonmatchings/{owner.stem}"', f'nonmatchings/{stem}"')
    (sd / f"{stem}.c").write_text(header + body.lstrip("\n"))
    owner.write_text(FM.emit(ents[:k0] + kept, fv).rstrip("\n") + "\n")
    if nocheck:
        print(f"{mod}: {func} -> {stem}.c (unverified) for {targets}")
        return
    rc, out = run("tools/regress.sh", "--shared", f"{ver}:{mod}")
    bad = [l for l in out.splitlines() if ": OK" not in l and l.strip() and not l.startswith("WARNING:")]
    if bad:
        restore()
        sys.exit(f"{mod}: split breaks {bad[:3]}")
    print(f"{mod}: {func} and the tail -> {stem}.c ({cflags}) for {targets}")


if __name__ == "__main__":
    main()
