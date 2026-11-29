#!/usr/bin/env python3
"""Inlined `new Derived(args)` in C++ units -> real C++.

m2c shows an inlined constructor of a class without an out-of-line ctor as

    temp = operator new(N);
    Base::Base(temp, args...);          // _ZN<Base>C2E..., the base subobject
    lhs = temp;                         // (optional, any order)
    *temp = &D_vtable;                  // the derived class's vptr

which is `lhs = new Derived(args);` with `Derived(params) : Base(params) {}` inline and the
derived vtable as data (`_ZTV<Derived>` = label - 8). The class is declared in the module's decls
(ctor signature from the demangled base C2, size checked by the build: `operator new(N)`).

    tools/cxx_newinline.py MODULE [--apply]     (--apply: rewrite, build every version, restore on failure)
"""
import argparse
import json
import os
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import fwmodel as FM  # noqa: E402
import structify  # noqa: E402
from srcdir import src_dir  # noqa: E402

SITE = re.compile(
    r"^    (?P<t>\w+) = \(\([^()]*\) operator new\(\(unsigned int\) \((?P<n>0x[0-9A-Fa-f]+|\d+)\)\)\);\n"
    r"    (?P<c2>_ZN\w+C2E\w*)\(\([^()]*\) (?P=t)(?P<args>(?:, [^;\n]*)?)\);\n"
    r"(?P<mid>(?:    [^\n]* = (?P=t);\n)?)"
    r"    \*(?P=t) = &(?P<lab>D_[0-9A-F]+);\n"
    r"(?P<mid2>(?:    [^\n]* = (?P=t);\n)?)", re.M)


def demangle(n):
    return subprocess.run(["c++filt", n], capture_output=True, text=True).stdout.strip()


def split_args(a):
    parts, depth, cur = [], 0, ""
    for ch in a:
        if ch == "," and depth == 0:
            parts.append(cur.strip())
            cur = ""
            continue
        depth += (ch == "(") - (ch == ")")
        cur += ch
    return parts + [cur.strip()] if cur.strip() or parts else []


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("module")
    ap.add_argument("--apply", action="store_true")
    a = ap.parse_args()
    mod = a.module
    vers = sorted((p.parent.name for p in ROOT.glob(f"config/*/{mod}.yaml")), key=lambda v: (int(re.match(r"\d+", v)[0]), v))
    sd = src_dir(vers[0], mod)
    files = sorted(sd.glob("*.c"))
    texts = {f: f.read_text() for f in files}
    alltext = "".join(texts.values())
    store = json.loads((sd / f"{mod}_decls.json").read_text())
    types = store.setdefault("types", {})
    alltypes = "\n".join(types.values())
    fv = sorted({int(re.match(r"\d+", v)[0]) for v in vers})
    plans, classes = [], {}
    for f, t in texts.items():
        if "/* lang: c++ */" not in t:
            continue
        for m in SITE.finditer(t):
            d = demangle(m["c2"])
            bm = re.match(r"^((?:\w+::)*(\w+))::\2\((.*)\)$", d)
            if not bm:
                continue
            base, params = bm[1], [p.strip() for p in split_args(bm[3])] if bm[3] not in ("", "void") else []
            args = split_args(m["args"][2:]) if m["args"] else []
            if len(args) != len(params) or (m["mid"] and m["mid2"]) or not (m["mid"] or m["mid2"]):
                continue
            lhs = (m["mid"] or m["mid2"]).strip()[:-len(f" = {m['t']};")]
            am = re.search(rf"_ZTV(\d+)(\w+) = {m['lab']} - 8", alltext)
            cls = am[2][:int(am[1])] if am else "Class_" + m["lab"][2:]
            if am is None and re.search(rf"\bclass {cls}\b", alltypes):
                continue  # declared but without a vtable alias: leave it
            if am and re.search(rf"^\s*{cls}\(", alltypes, re.M):
                continue  # has (out-of-line) constructors already
            classes.setdefault(cls, (base, params, m["lab"], am is None))
            if classes[cls][:2] != (base, params):
                continue
            new = f"    {lhs} = (__typeof__({lhs})) new {cls}({', '.join(f'({p}) ({x})' for p, x in zip(params, args))});\n"
            plans.append((f, m.group(0), new))
    print(f"{mod}: {len(plans)} inlined new-expressions, classes {', '.join(sorted(classes)) or '-'}")
    if not a.apply or not plans:
        return
    keep = {q: q.read_text() for q in sorted(sd.iterdir()) if q.is_file()}
    for f, old, new in plans:
        texts[f] = texts[f].replace(old, new, 1)
    for cls, (base, params, lab, need_alias) in classes.items():
        if not any(f"new {cls}(" in t for t in texts.values()):
            continue
        ps = ", ".join(f"{p} a{i}" for i, p in enumerate(params, 1))
        init = ", ".join(f"a{i}" for i in range(1, len(params) + 1))
        types[f"1_new_{cls}"] = (f"#ifdef __cplusplus\n/* constructed inline by `new` (tools/cxx_newinline.py); vtable "
                                 f"_ZTV{len(cls)}{cls} is data */\nclass {cls} : public {base} {{\npublic:\n"
                                 f"    {cls}({ps}) : {base}({init}) {{}}\n    virtual ~{cls}();\n}};\n#endif")
        if need_alias:
            vt = f"_ZTV{len(cls)}{cls}"
            for f, t in texts.items():
                es = FM.parse(t, fv)
                out = []
                for e in es:
                    out.append(e)
                    if e.kind == "rodata" and e.name == lab:
                        out.append(FM.Entry(e.vers, "alias", vt, f'__asm__(".globl {vt}\\n{vt} = {lab} - 8\\n");\n'))
                if len(out) != len(es):
                    texts[f] = FM.emit(FM.dedupe(out), fv)
    for f, t in texts.items():
        f.write_text(t)
    structify.SRC[mod] = sd
    structify.write_decls(mod, store)
    env = dict(os.environ, REGRESS_JOBS=os.environ.get("REGRESS_JOBS", "4"), MAKE_JOBS=os.environ.get("MAKE_JOBS", "1"))
    r = subprocess.run(["tools/regress.sh", "--shared", f"{vers[0]}:{mod}"], cwd=ROOT, capture_output=True, text=True, env=env)
    bad = [l for l in r.stdout.splitlines() if l.strip() and not l.endswith(": OK")]
    if bad:
        print("\n".join(sorted(bad)[:8]))
        for q, txt in keep.items():
            q.write_text(txt)
        print("restored")
        sys.exit(1)
    print(f"{mod}: every version byte-matching")


if __name__ == "__main__":
    main()
