#!/usr/bin/env python3
"""Find hidden objects built with other flags: rebuild one source file with
extra/replacement cflags and compare every function's score against the
current build.

Usage: tools/flagprobe.py VER MODULE SRC.c "FLAGS" ["FLAGS" ...]
  FLAGS replaces the file's cflags for VER (e.g. "-O2 -frename-registers -gstabs").
Prints one column per flag set: per-function mismatch score (0 = match),
marking functions that improve with '+' and get worse with '-'.
The source file is restored afterwards (the build is left stale).
"""
import difflib
import re
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import diff as D  # noqa: E402


def set_flags(text, ver, flags):
    lines = text.splitlines(keepends=True)
    out = []
    for ln in lines:
        m = re.match(r"/\* cflags\[([0-9,v]+)\]: (.*) \*/", ln)
        if m and ver in m[1].split(","):
            rest = [v for v in m[1].split(",") if v != ver]
            if rest:
                out.append(f"/* cflags[{','.join(rest)}]: {m[2]} */\n")
            continue
        out.append(ln)
    return f"/* cflags[{ver}]: {flags} */\n" + "".join(out)


def scores(ver, mod):
    base = (ROOT / "tmp/baserom" / ver / f"{mod}.prx").read_bytes()
    build = (ROOT / "tmp/build" / ver / f"{mod}.prx").read_bytes()
    text_off = struct.unpack_from("<I", base, struct.unpack_from("<I", base, 0x1C)[0] + 4)[0]
    ranges = D.func_ranges(ROOT / "tmp/build" / ver / f"{mod}.map",
                           ROOT / "config" / ver / f"symbol_addrs.{mod}.txt")

    def mask(w):
        # ignore immediates/targets: text and data shifts must not count
        op = w >> 26
        if op in (2, 3):
            return w & 0xFC000000
        return w if op == 0 else w & 0xFFFF0000

    def words(data, s, e):
        return [mask(struct.unpack_from("<I", data, va + text_off)[0]) for va in range(s, e, 4)]

    out = {}
    for n, (os_, oe, bs, be) in ranges.items():
        a, b = words(base, os_, oe), words(build, bs, be)
        sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
        out[n] = (os_, max(len(a), len(b)) - sum(x.size for x in sm.get_matching_blocks()))
    return out


def build(ver, mod):
    r = subprocess.run(["make", f"VERSION={ver}", f"MODULE={mod}"], cwd=ROOT, capture_output=True, text=True)
    return r.returncode == 0 or "MISMATCH" in r.stdout + r.stderr


def main():
    ver, mod, src, *flagsets = sys.argv[1:]
    path = ROOT / src
    orig = path.read_text()
    cols = []
    try:
        build(ver, mod)
        cols.append(("current", scores(ver, mod)))
        for fl in flagsets:
            path.write_text(set_flags(orig, ver, fl))
            ok = build(ver, mod)
            cols.append((fl, scores(ver, mod) if ok else {}))
    finally:
        path.write_text(orig)
    names = sorted(cols[0][1], key=lambda n: cols[0][1][n][0])
    for i, (fl, _) in enumerate(cols):
        print(f"[{i}] {fl}")
    for n in names:
        addr, s0 = cols[0][1][n]
        row = f"{addr:06X} {n[:34]:<34} {s0:4}"
        for _, c in cols[1:]:
            s = c.get(n, (0, None))[1]
            mark = " " if s is None or s == s0 else ("+" if s < s0 else "-")
            row += f" {'ERR' if s is None else s:>4}{mark}"
        print(row)


if __name__ == "__main__":
    main()
