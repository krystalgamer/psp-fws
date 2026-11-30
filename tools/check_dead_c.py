#!/usr/bin/env python3
"""List C function definitions that no version compiles.

    tools/check_dead_c.py [MODULE ...] [-j N]

A source file is compiled by the versions whose config lists it as a `c` segment. Each such
file is preprocessed per version (FW_VERSION/FW_VARIANT as in the Makefile; also with
NON_MATCHING defined) and a definition at column 0 that survives none of them is reported,
e.g. C inserted at an INCLUDE_ASM entry inside a block its target version does not compile
(nested `#if FW_VERSION` conditions). Exit status 1 if anything is found.
"""
import argparse
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from srcdir import src_dir  # noqa: E402

PARAMS = r"\((?:[^;{}()]|\([^;{}()]*\))*\)"  # one level of nested parentheses (function pointer parameters)
DEF = re.compile(r"^(?!static\s+inline)(?![#/ \t])[^\n;#=]*?\b(\w+)\s*" + PARAMS + r"\s*(?:const\s*)?\{", re.M)
SEEN = re.compile(r"\b(\w+)\s*" + PARAMS + r"\s*(?:const\s*)?\{")
KEYWORDS = {"if", "while", "for", "switch", "return", "sizeof", "do", "else"}


def files_by_version(mods):
    out = {}
    for cfg in sorted((ROOT / "config").glob("*/*.yaml")):
        mod, ver = cfg.stem, cfg.parent.name
        if mods and mod not in mods:
            continue
        sd = src_dir(ver, mod)
        for name in re.findall(r"^\s+- \[0x[0-9A-Fa-f]+, c, (\w+)\]", cfg.read_text(), re.M):
            f = sd / f"{name}.c"
            if f.exists():
                out.setdefault(f, set()).add(ver)
    return out


def compiled_names(text, ver, extra):
    fw = re.match(r"\d+", ver)[0]
    var = (re.search(r"v(\d+)", ver) or [None, "0"])[1]
    src = re.sub(r"^\s*#\s*include\b.*$", "", text, flags=re.M)
    r = subprocess.run(["cpp", "-P", "-undef", "-nostdinc", f"-DFW_VERSION={fw}", f"-DFW_VARIANT={var}",
                        "-D__GNUC__=3", "-D_LANGUAGE_C", "-D__psp__", "-D__mips__", *extra],
                       input=src, capture_output=True, text=True)
    return set(SEEN.findall(r.stdout))


def check(item):
    f, vers = item
    text = f.read_text(errors="replace")
    # names #defined to something else (dp-bit's `multiply`, newlib's `mALLOc`) are renamed by cpp
    macros = set(re.findall(r"^\s*#\s*define\s+(\w+)", text, re.M))
    defs = {m[1] for m in DEF.finditer(text)} - KEYWORDS - macros
    if not defs:
        return f, []
    seen = set()
    for v in sorted(vers):
        for extra in ([], ["-DNON_MATCHING"]):
            seen |= compiled_names(text, v, extra)
        if defs <= seen:
            break
    return f, sorted(defs - seen)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("modules", nargs="*")
    ap.add_argument("-j", type=int, default=4)
    a = ap.parse_args()
    found = 0
    with ThreadPoolExecutor(a.j) as ex:
        for f, dead in ex.map(check, sorted(files_by_version(set(a.modules)).items())):
            for name in dead:
                print(f"{f.relative_to(ROOT)}: {name}")
                found += 1
    print(f"{found} C definitions compiled by no version", file=sys.stderr)
    sys.exit(1 if found else 0)


if __name__ == "__main__":
    main()
