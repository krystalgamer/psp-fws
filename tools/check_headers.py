#!/usr/bin/env python3
"""Flag C files whose sibling TUs name a compiler for versions they don't.

    tools/check_headers.py [MODULE ...]     (default: every module with C sources)

For every version that links a module's TUs (the `c` subsegments of
config/VER/MODULE.yaml), a TU without a `/* compiler[..]: */` line covering the
version, while a sibling TU linked in the same version has one, is reported:
usually a TU split (split_tu.py) made before the compiler lines were added, or
a header copied incompletely. Exit status 1 if anything was reported.
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import cc_of  # noqa: E402
SPEC = re.compile(r"/\* compiler\[([0-9,\- ]+)\]: ([\w.]+) \*/")


def covers(spec, v):
    for part in spec.replace(" ", "").split(","):
        lo, _, hi = part.partition("-")
        if int(lo) <= v <= int(hi or lo):
            return True
    return False


def compiler_for(text, v):
    """The compiler a `compiler[..]` line names for v, or None."""
    return next((m[2] for m in SPEC.finditer(text) if covers(m[1], v)), None)


def check(mod):
    out = []
    linked = {}  # version -> [Path]
    for cfg in sorted((ROOT / "config").glob(f"*/{mod}.yaml")):
        t = cfg.read_text()
        sp = re.search(r"^\s*src_path:\s*(\S+)", t, re.M)
        sd = ROOT / (sp[1] if sp else f"src/{mod}")
        files = [sd / f"{s}.c" for s in re.findall(r"^\s*- \[0x[0-9A-Fa-f]+, c, ([\w/]+)\]", t, re.M)]
        linked[cfg.parent.name] = [f for f in dict.fromkeys(files) if f.exists()]
    texts = {}
    missing = {}  # (file, sibling compiler) -> versions
    for ver, files in linked.items():
        v = int(re.match(r"\d+", ver)[0])
        named = {}
        for f in files:
            texts.setdefault(f, f.read_text())
            named[f] = compiler_for(texts[f], v)
        have = {c for c in named.values() if c}
        if not have:
            continue
        for f, c in named.items():
            # without a line the default applies (`compiler:` or the binary's .comment): fine if it is the same
            if c is None and cc_of.setting(texts[f], ver, f.parent.name)[0] not in have:
                missing.setdefault((f, "/".join(sorted(have))), []).append(ver)
    for (f, c), vers in sorted(missing.items()):
        out.append(f"{f.relative_to(ROOT)}: no compiler[..] line for {','.join(sorted(set(vers)))} "
                   f"(its sibling TUs use {c} there)")
    return out


def main():
    mods = sys.argv[1:] or sorted({p.stem for p in (ROOT / "config").glob("*/*.yaml")})
    bad = []
    for m in mods:
        bad += check(m)
    for l in bad:
        print("WARNING: " + l)
    sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
