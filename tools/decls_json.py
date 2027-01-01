#!/usr/bin/env python3
"""Rebuild src/MOD/MOD_decls.json from MOD_decls.h after the header was edited by hand (C modules).

    tools/decls_json.py MOD [--check]

The header is the truth; hand_try/hand/port/auto_decomp read the json. Every top-level declaration (a whole #if
block counts as one if it holds one name) becomes a types/vars/funcs entry. Refuses when the header written back
from the new json would not contain the same lines. The header itself is not changed. --check: only report.
"""
import json
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import structify  # noqa: E402
from srcdir import src_dir  # noqa: E402


def chunks(text):
    """Top-level declarations: text up to the `;` (or #endif) that closes all braces and #if blocks."""
    cur, depth, cond = [], 0, 0
    for l in text.splitlines():
        if not l.strip() and not cur:
            continue
        cur.append(l)
        code = re.sub(r"/\*.*?\*/|//.*", "", l).strip()
        if code.startswith("#"):
            cond += code.startswith("#if") - code.startswith("#endif")
            if code.startswith("#define") and not cond:
                yield "\n".join(cur)
                cur = []
                continue
        elif cond == 0 or depth:
            pass
        if not code.startswith("#"):
            depth += code.count("{") - code.count("}")
        if cond == 0 and depth <= 0 and (code.endswith(";") or code.startswith("#endif") or (code == "}" and depth == 0)):
            yield "\n".join(cur)
            cur = []
    if any(x.strip() for x in cur):
        yield "\n".join(cur)


def name_of(c):
    """(section, name) of a chunk."""
    code = re.sub(r"/\*.*?\*/", " ", c, flags=re.S)
    flat = "\n".join(l for l in code.splitlines() if not l.strip().startswith("#"))
    if re.match(r"\s*(typedef|struct \w+\s*\{|union \w+\s*\{|enum\b)", flat):
        m = re.match(r"\s*(?:struct|union|enum) (\w+)\s*\{", flat) or re.search(r"(\w+)\s*(?:\[[^\]]*\])*\s*;\s*$", flat)
        if re.match(r"\s*typedef [^{;]*\(\s*\*\s*(\w+)\)", flat):
            m = re.match(r"\s*typedef [^{;]*\(\s*\*\s*(\w+)\)", flat)
        return "types", m[1]
    if re.match(r"\s*extern\b", flat) and not re.match(r"\s*extern [^;{]*\b\w+\([^*]", flat):
        m = re.search(r"\(\*\s*(\w+)", flat) or re.search(r"(\w+)\s*(?:\[[^\]]*\])*\s*;", flat)
        return "vars", m[1]
    m = re.search(r"(\w+)\s*\(", flat)
    return ("funcs", m[1]) if m else ("types", "zz_" + str(abs(hash(c)) % 10000))


def main():
    mod = sys.argv[1]
    sd = src_dir("100", mod)
    hdr = (sd / f"{mod}_decls.h").read_text()
    if "__cplusplus" in hdr:
        sys.exit("C++ header: not supported")
    body = hdr[hdr.index('#include "m2c_macros.h"\n') + len('#include "m2c_macros.h"\n'):]
    body = body[:body.rstrip().rindex("#endif")]
    old = json.loads((sd / f"{mod}_decls.json").read_text())
    store = {k: v for k, v in old.items() if k not in ("types", "vars", "funcs")}
    store.update(types={}, vars={}, funcs={})
    for c in chunks(body):
        sec, n = name_of(c)
        while n in store[sec]:
            n += "_"
        store[sec][n] = c
    out = "\n".join(structify.decls_body(mod, store, False))
    a, b = ([l for l in sorted(t.splitlines()) if l.strip()] for t in (body, out))
    if a != b:
        sys.exit(f"{mod}: the json would lose or change lines: {sorted(set(a) ^ set(b))[:5]}")
    for sec in ("types", "vars", "funcs"):
        o, n = old.get(sec, {}), store[sec]
        print(f"{sec}: {len(o)} -> {len(n)}, changed {sum(o.get(k) != n[k] for k in n)}, dropped {sorted(set(o) - set(n))[:12]}")
    if "--check" not in sys.argv:
        (sd / f"{mod}_decls.json").write_text(json.dumps(store, indent=1, sort_keys=True))


if __name__ == "__main__":
    main()
