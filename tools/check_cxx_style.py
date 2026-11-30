#!/usr/bin/env python3
"""List C-style C++ in `/* lang: c++ */` units (C functions that are really constructors, destructors or methods).

    tools/check_cxx_style.py [MODULE ...] [--summary] [--list]

A definition (column 0) is reported when its body
- stores a vtable pointer into the object: `*arg0 = &D_x`, `*(T *) arg0 = ...&D_x`,
  `M2C_FIELD(arg0, T, 0) = &D_x`, `arg0->unk0 = &D_x`, `this->vptr = ...` (reason `vptr`);
- calls a constructor/destructor by its mangled name on the object (`_ZN..C2Ev(arg0)`, reason `xtor`);
- calls any other mangled name raw (`_ZN3paf4View8PageOpenEPKcii(...)`, reason `mangled`), which
  tools/cxx_calls.py turns into a C++ call;
or when the definition itself has a mangled name (`s32 _ZN14Class_0005DFF8D2Ev(s32 arg0) {`,
reason `mangled-def`).
Fix with tools/cxx_classes.py / cxx_ctors.py (--nontrivial) and cxx_calls.py / cxx_methods.py.
Default output: one line per function (`MODULE FILE FUNC reasons`); --summary: counts per module.
Exit status 0 (it is a report; regress.sh prints the summary as a warning).
"""
import argparse
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent

PARAMS = r"\((?:[^;{}()]|\([^;{}()]*\))*\)"
DEF = re.compile(r"^(?![#/ \t}])[^\n;#=]*?([\w:~]+)\s*" + PARAMS + r"\s*(?:const\s*)?\{", re.M)
KEYWORDS = {"if", "while", "for", "switch", "return", "sizeof", "do", "else"}
OBJ = r"(?:arg0|this|temp_\w+|var_\w+)"
VPTR = re.compile(
    r"^\s*(?:\*\s*(?:\([^;=]*?\)\s*)?\(?\s*" + OBJ + r"\s*\)?"        # *arg0 / *(T *) arg0 / *(T *)(arg0)
    r"|M2C_FIELD\(\s*\(?[^,;]*?\b" + OBJ + r"\)?\s*,[^,;]*,\s*0\s*\)"  # M2C_FIELD(arg0, T, 0)
    r"|" + OBJ + r"\s*->\s*(?:unk0|vptr|vtbl|vtable|_vptr\w*)\b"      # arg0->unk0 / this->vptr
    r"|" + OBJ + r"\s*\[\s*0\s*\])"                                   # arg0[0]
    r"\s*=\s*(?:\([^;=]*?\)\s*)*\(?\s*&\s*(?:D_[0-9A-Fa-f]+|_ZTV\w+)\b", re.M)
XTOR_CALL = re.compile(r"\b(_ZN\w+?(?:C[12]|D[012])E\w*)\s*\(\s*(?:\([^()]*\)\s*)?\(?\s*" + OBJ + r"\b")
MANGLED_CALL = re.compile(r"\b(_Z\w+)\s*\(")
MANGLED_DEF = re.compile(r"^_Z\w+$")


def bodies(text):
    """(name, body) of each column-0 definition."""
    for m in DEF.finditer(text):
        name = m[1]
        if name in KEYWORDS:
            continue
        end = text.find("\n}", m.end())
        yield name, text[m.end():end if end >= 0 else len(text)]


def check_file(path):
    text = path.read_text(errors="replace")
    if "/* lang: c++ */" not in text:
        return []
    out = []
    for name, body in bodies(text):
        why = []
        if VPTR.search(body):
            why.append("vptr")
        if XTOR_CALL.search(body):
            why.append("xtor")
        if any(c != name for c in MANGLED_CALL.findall(body)):
            why.append("mangled")
        if MANGLED_DEF.match(name):
            why.append("mangled-def")
        if why:
            out.append((name, why))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("modules", nargs="*")
    ap.add_argument("--summary", action="store_true")
    a = ap.parse_args()
    mods = a.modules or sorted(p.name for p in (ROOT / "src").iterdir() if p.is_dir())
    for mod in mods:
        d = ROOT / "src" / mod
        if not d.is_dir():
            continue
        res = [(f, n, w) for f in sorted(d.glob("*.c")) for n, w in check_file(f)]
        if not res:
            continue
        if a.summary:
            kinds = {}
            for _, _, w in res:
                for k in w:
                    kinds[k] = kinds.get(k, 0) + 1
            print(f"{mod}: {len({(f, n) for f, n, _ in res})} C-style C++ functions ("
                  + ", ".join(f"{k} {v}" for k, v in sorted(kinds.items())) + ")")
        else:
            for f, n, w in res:
                print(f"{mod} {f.name} {n} {','.join(w)}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
