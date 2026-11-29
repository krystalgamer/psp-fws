#!/usr/bin/env python3
"""Move the tail of a shared module source, from one function to the end, into its own TU.

    tools/split_shared_tail.py VER MODULE FUNC STEM [CFLAGS] [--no-check] [--versions=all|V1,V2,...]

--no-check: no builds before or after (current builds of every version must
match; verify after a batch of cuts, which don't move anything).

For objects linked last that were built separately (e.g. crtend's
__do_global_ctors_aux at -O2 in an -Os module). FUNC is the entry name in the
shared source of VER. Every version whose source has FUNC gets a `c` (and
`.rodata`) subsegment for src/<mod>/<STEM>.c in its config (tools/split_tu.py
--config-only); the tail entries (with their version conditions) move to that
file, whose header is the original's (with `/* cflags: CFLAGS */` only, if
given). Only the versions whose source has FUNC are cut (--versions=all: also
the others, at their first function after FUNC; or an explicit list); the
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
    argv = [a for a in sys.argv if a != "--no-check" and not a.startswith("--versions=")]
    ver, mod, func, stem = argv[1:5]
    cflags = argv[5] if len(argv) > 5 else ""
    sd = src_dir(ver, mod)
    vers = sharing_versions(ver, mod)
    fv = sorted({fw(v) for v in vers})
    owner = next((p for p in sd.glob("*.c") if any(e.name == func and fw(ver) in e.vers
                                                   for e in FM.parse(p.read_text(), fv))), None)
    if owner is None:
        sys.exit(f"{func}: not in {sd}")
    ents = FM.parse(owner.read_text(), fv)
    k = next(i for i, e in enumerate(ents) if e.name == func and fw(ver) in e.vers)
    tail = ents[k:]
    if (sd / f"{stem}.c").exists():
        sys.exit(f"{stem}.c exists")
    # per version: the first function of the tail it has (none: the version keeps nothing there)
    first = {}
    for v in vers:
        first[v] = next((e.name for e in tail if fw(v) in e.vers and e.kind in ("asm", "cfunc")), None)
        if first[v] is None and any(fw(v) in e.vers and e.kind not in ("other",) for e in tail):
            print(f"{v}: the tail has data but no function for it: it stays in {owner.name}")
    # by default only the versions whose source has FUNC itself are cut (the others would be cut at whatever
    # function follows): --versions=all for every version with a tail function, or an explicit list
    if only == "all":
        targets = [v for v in vers if first[v]]
    elif only:
        targets = [v for v in only.split(",") if v in vers and first.get(v)]
    else:
        targets = [v for v in vers if first[v] and any(e.name == func and fw(v) in e.vers and e.kind in ("asm", "cfunc")
                                                       for e in tail)]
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
        rc, out = run(".venv/bin/python", "tools/split_tu.py", v, mod, f"{first[v]}:{cflags}", "--config-only", f"--stem={stem}")
        if rc:
            restore()
            sys.exit(f"{v}: split_tu failed: {out[-500:]}")
        if f", c, {stem}]" not in (ROOT / "config" / v / f"{mod}.yaml").read_text():
            restore()
            sys.exit(f"{v}: split_tu made no subsegment for {first[v]} ({out.strip()[-300:]})")
        # split_tu re-pins every function start of the current build. A version that already has pins keeps its
        # list (new pins taken from C TUs shared with other versions split C functions); a version without
        # pins (one TU so far) needs them: boundaries found through calls across the new TUs.
        fs = ROOT / "config" / v / f"func_starts.{mod}.txt"
        if cfgs.get(fs) is not None:
            fs.write_text(cfgs[fs])
    text = saved[owner]
    first = re.search(r"^(INCLUDE_ASM|INCLUDE_RODATA|#if|\w[\w \*]*\b\w+\(.*\)\s*\{$)", text, re.M)
    header = text[:first.start()]
    if cflags:
        header = re.sub(r"^/\* cflags(\[[^\]]*\])?: [^*]*\*/\n", "", header, flags=re.M)
        header = f"/* cflags: {cflags} */\n" + header
    # the tail moves for the cut versions only; the others keep their entries (also in #else arms) in the owner
    import copy
    moved, kept = [], []
    for e in tail:
        m2, k2 = copy.copy(e), copy.copy(e)
        m2.vers, k2.vers = e.vers & tv, e.vers - tv
        moved.append(m2)
        kept.append(k2)
    body = FM.emit(moved, fv).replace(f'nonmatchings/{owner.stem}"', f'nonmatchings/{stem}"')
    (sd / f"{stem}.c").write_text(header + body.lstrip("\n"))
    owner.write_text(FM.emit(ents[:k] + kept, fv).rstrip("\n") + "\n")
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
