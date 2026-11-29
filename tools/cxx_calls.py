#!/usr/bin/env python3
"""Rewrite raw calls of mangled names in C++ units into C++ (the demangled signature).

    tools/cxx_calls.py MODULE [--apply] [--no-build] [-v]

`_ZN3paf4View8GetSoundEPKc(v, s)` (an extern "C" prototype of the mangled name) becomes
`((paf::View *) (v))->paf::View::GetSound((char const*) (s))`: a qualified call, so a virtual
method still compiles to the direct `jal` of the asm. Forms:
- member (call passes one argument more than the signature): `((Q *) (a0))->Q::f(args)`
- static member / function in a namespace: `Q::f(args)`
- D1 (complete-object destructor): `((Q *) (p))->Q::~X()`
- C1 (complete-object constructor): `new ((void *) (p)) Q(args)` with a placement operator new
  that has no throw() (gcc 3.3 adds a NULL check only for a nothrow operator new)
- `_Znwj`/`_Znaj`/`_ZdlPv`/`_ZdaPv`: `operator new`/`new[]`/`delete`/`delete[]`
Arguments get the parameter types (casts); references take `*(T *) (arg)`; bool/char/short by
value only for literal arguments (a cast of a computed value adds a truncation the asm lacks).
Results are cast back to the C prototype's return type. D0/D2/C2, other operators and templates
stay raw. Members are declared in their class: include/paf.h / vsh.h (namespace paf/vsh classes,
created there unless some module defines the class itself), else the module's class or a
generated block. Prototypes of names no C calls or defines any more are removed.
Every new form is compiled once in a test unit first (forms that don't compile stay raw); --apply
then rebuilds every version, reverts the calls of the functions that mismatch first and retries.
"""
import argparse
import importlib.util
import json
import os
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import auto_decomp as AD  # noqa: E402
import fwmodel as FM  # noqa: E402
import structify  # noqa: E402
from srcdir import sharing_versions, src_dir  # noqa: E402


def load(name):
    spec = importlib.util.spec_from_file_location(name, ROOT / f"tools/{name}.py")
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


CM = load("cxx_methods")
CC = load("cxx_classes")
SHARED = {"paf": ROOT / "include/paf.h", "vsh": ROOT / "include/vsh.h"}
CALL = re.compile(r"(?<![\w.>])(_Z\w+)\s*\(")
SMALL = re.compile(r"^(?:bool|char|signed char|unsigned char|short|unsigned short|short int|wchar_t)$")
OPS = {"_Znwj": "operator new", "_Znaj": "operator new[]", "_ZdlPv": "operator delete", "_ZdaPv": "operator delete[]"}
from collections import Counter  # noqa: E402
RAW_WHY = Counter()
ENCL_EXT, ENCL_USED, EXT_PROTO = {}, set(), {}
BYREF = re.compile(r"^(?:\([^()]*\) )?&sp\w*$")
RETBYVALUE = ("/* a class returned by value (hidden pointer) whose real type is not known yet: non-POD, so\n"
              "   it is returned in memory; `new (&local) RetByValue(f())` constructs it in place */\n"
              "struct RetByValue {\n    int w;\n    RetByValue(const RetByValue &);\n};")
BOOL_PARAMS, ENCL_OWN = set(), set()  # enclosing parameters retyped bool; its own declared parameters
FLOATS_USED = [0]  # f32 parameters appended to the enclosing definition (dropped float pass-through)
ENCL = {}  # parameter names of the function being rewritten: register index -> name
STATICS = set()
PLACEMENT = "inline void *operator new(unsigned int, void *p) { return p; }  /* no throw(): no NULL check */"


def args_of(text, i):
    """(args, end) of the call whose '(' is at text[i]."""
    depth, j, cur, out = 0, i, "", []
    while j < len(text):
        ch = text[j]
        if ch == "(":
            depth += 1
            if depth == 1:
                j += 1
                continue
        elif ch == ")":
            depth -= 1
            if depth == 0:
                if cur.strip() or out:
                    out.append(cur.strip())
                return out, j + 1
        if ch == "," and depth == 1:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
        j += 1
    return None, i


def first_bad_func(v, mod):
    """The function (build ELF symtab) containing the first word that differs from the baserom."""
    from elftools.elf.elffile import ELFFile
    a = (ROOT / f"tmp/build/{v}/{mod}.prx").read_bytes()
    b = (ROOT / f"tmp/baserom/{v}/{mod}.prx").read_bytes()
    with open(ROOT / f"tmp/baserom/{v}/{mod}.prx", "rb") as fh:
        seg = next(x for x in ELFFile(fh).iter_segments() if x["p_type"] == "PT_LOAD")
        off, size = seg["p_offset"], seg["p_filesz"]
    with open(ROOT / f"tmp/build/{v}/{mod}.elf", "rb") as fh:
        fn = sorted((x["st_value"], x["st_value"] + x["st_size"], x.name) for x in ELFFile(fh).get_section_by_name(".symtab").iter_symbols()
                    if x["st_info"]["type"] == "STT_FUNC" and x["st_size"])
    for i in range(off, off + size, 4):
        if a[i:i + 4] != b[i:i + 4]:
            va = i - off
            for lo, hi, n in fn:
                if lo <= va < hi:
                    return n
            return None
    return None


def map_syms(path):
    """{symbol: address} of the text symbols of a link map, in map order."""
    out = {}
    for l in Path(path).read_text().splitlines():
        m = re.match(r"\s+0x([0-9a-f]+)\s+(\S.*?)\s*$", l)
        if m and not m[2].startswith("0x") and not m[2].endswith("NON_MATCHING"):
            out.setdefault(m[2], int(m[1], 16))
    return out


def shifted_funcs(base_map, new_map):
    """Functions that changed size: the function symbol before each place the shift grows."""
    a, b = map_syms(base_map), map_syms(new_map)
    prev, last, out = None, 0, set()
    for n, x in sorted(a.items(), key=lambda kv: kv[1]):
        if n not in b or " " in n or n.startswith(("D_", "jtbl_")):
            continue
        if b[n] - x != last:
            if b[n] - x > last and prev:
                out.add(prev)
            last = b[n] - x
        prev = n
    return out


def ctype_ret(proto):
    m = re.match(r"^\s*(.*?)\s*\b_Z\w+\s*\(", proto or "")
    return m[1].strip() if m else "M2C_UNK"


def decl_ret(cret):
    if cret == "void":
        return "void"
    if cret.endswith("*"):
        return "void *"
    if cret in ("f32", "float"):
        return "float"
    return "int"


class Form:
    """How one mangled name is called in C++ (None: stays raw)."""

    def __init__(self, name, proto, namespaces, classes):
        self.name, self.why = name, None
        self.cret = ctype_ret(proto)
        self.kind = None
        if name in OPS:
            self.kind, self.qual, self.params = "op", None, None
            return
        dm = structify._demangle(name)
        g = re.match(r"^(\w+)\((.*)\)$", dm or "")
        m = re.match(r"^((?:\w+::)*\w+)::(~?\w+)\((.*)\)( const)?$", dm or "")
        if g and "<" not in dm and "operator" not in dm:  # a global C++ function: PSJS_Malloc(unsigned int)
            self.qual, self.meth, self.const, self.kind = "", g[1], False, "global"
            self.params = [] if g[2] in ("", "void") else CM.split_top(g[2])
            if not all(self.param_ok(t) for t in self.params):
                self.kind, self.why = None, "parameter type"
            return
        if not m or "<" in dm or "operator" in dm:
            self.why = "template/operator" if dm and ("<" in dm or "operator" in dm) else "form"
            return
        self.qual, self.meth, self.const = m[1], m[2], bool(m[4])
        self.params = [] if m[3] in ("", "void") else CM.split_top(m[3])
        cls = self.qual.split("::")[-1]
        tail = re.search(r"([CD][0-2])E", name)
        if self.meth == cls or self.meth == "~" + cls:
            k = tail[1] if tail else None
            if k == "D1" and self.meth.startswith("~"):
                self.kind = "dtor"
            elif k == "C1" and not self.meth.startswith("~"):
                self.kind = "ctor"
            else:
                self.why = f"clone {k}"
            return
        for t in self.params:
            if not self.param_ok(t):
                self.why = "parameter type"
                return
        self.kind = "ns" if self.qual in namespaces else "method"
        if self.qual.split("::")[0] not in namespaces and "::" in self.qual and self.qual not in classes:
            self.why = "nested"
            self.kind = None

    FNPTR = re.compile(r"^([^()]*)\(\*\)\((.*)\)$")

    ENUMS = set()

    def param_ok(self, t, inner=False):
        t = t.strip()
        fp = self.FNPTR.match(t)
        if fp:  # function pointer: its own parameters must be declarable
            ps = [] if fp[2].strip() in ("", "void") else CM.split_top(fp[2])
            return all(self.param_ok(x, True) for x in ps) and self.param_ok(fp[1].strip() or "void", True)
        if t == "void" or (inner and re.fullmatch(r"(?:unsigned |signed )?(?:bool|char|short|int|long|float)(?: const)?", t)):
            return True
        if CM.param_ok(t, set(SHARED) | {"paf", "vsh"}) is not None or bool(SMALL.match(t.replace(" const", "").strip())):
            return True
        # an enum by value (Locale, paf::ImageFormat): passed as an int; declared `enum X {};`
        em = re.fullmatch(r"((?:paf::|vsh::)?)([A-Z]\w*)", t)
        if em:
            self.ENUMS.add(t)
            return True
        return False

    def fwd(self):
        out = set()
        todo = list(self.params or [])
        while todo:
            t = todo.pop()
            fp = self.FNPTR.match(t.strip())
            if fp:
                todo += [fp[1].strip()] + ([] if fp[2].strip() in ("", "void") else CM.split_top(fp[2]))
                continue
            out |= set(CM.param_ok(t, set(SHARED)) or [])
        return out - {"wchar_t", "bool", "char", "short", "int", "long", "float", "double", "void"}

    def cast_args(self, args):
        out = []
        for a, t in zip(args, self.params):
            tt = t.strip()
            if tt.endswith("&"):
                out.append(f"*({tt[:-1].strip()} *) ({a})")
            elif tt == "bool" and re.fullmatch(r"(?:\(\w+\) )?\(?(arg\d+)\)?(?: & 0xFF)?", a) \
                    and re.fullmatch(r"(?:\(\w+\) )?\(?(arg\d+)\)?(?: & 0xFF)?", a)[1] in ENCL_OWN:
                # the enclosing function passes its own (bool) parameter through: typed bool there
                p = re.fullmatch(r"(?:\(\w+\) )?\(?(arg\d+)\)?(?: & 0xFF)?", a)[1]
                BOOL_PARAMS.add(p)
                out.append(p)
            elif SMALL.match(tt.replace(" const", "").strip()):
                if not re.fullmatch(r"-?(?:0x[0-9A-Fa-f]+|\d+)", a):
                    self.last_why = f"computed {tt} argument"
                    return None
                out.append(f"({tt}) {a}")
            elif tt in Form.ENUMS:
                out.append(f"({tt}) ({a})")
            elif re.fullmatch(r"-?(?:0x[0-9A-Fa-f]+|\d+)", a) and tt in ("int", "unsigned int", "long", "unsigned long"):
                out.append(a)
            else:
                out.append(f"({tt}) ({a})")
        return out

    def rewrite(self, args, statement):
        """C++ expression for the call (None: keep raw)."""
        if self.kind == "op":
            op = OPS[self.name]
            if len(args) != 1:
                return None
            e = f"{op}(({'unsigned int' if 'new' in op else 'void *'}) ({args[0]}))"
            if "delete" in op:
                return e if statement else None
            return e if statement else f"(({self.cret}) {e})"
        if self.kind is None:
            return None
        n = len(self.params)
        if self.kind == "dtor":
            if len(args) != 1:
                return None
            self.last_why = "destructor result used"
            return f"(({self.qual} *) ({args[0]}))->{self.qual}::{self.meth}()" if statement else None
        if self.kind == "ctor":
            if len(args) != n + 1 or not statement:
                self.last_why = "constructor: args/result used"
                return None
            ca = self.cast_args(args[1:])
            return None if ca is None else f"new ((void *) ({args[0]})) {self.qual}({', '.join(ca)})"
        if self.kind == "global":
            if len(args) < n and not any(t.strip() in ("float", "double") for t in self.params) \
                    and all(j in ENCL for j in range(len(args), n)):
                L = len(args)  # dropped pass-through arguments: the caller's a<L>..
                args = list(args) + [ENCL[j] for j in range(L, n)]
                ENCL_USED.update(j for j in range(L, n) if j in ENCL_EXT)
            if len(args) != n:
                self.last_why = "arity"
                return None
            ca = self.cast_args(args)
            if ca is None:
                return None
            e = f"::{self.meth}({', '.join(ca)})"
            if statement or self.cret == "void":
                return e if statement else None
            return f"(({self.cret}) {e})"
        byval_float = any(t.strip() in ("float", "double") for t in self.params)
        k = 2 if self.kind == "method" else 1
        if statement and self.kind in ("ns", "global", "method") and len(args) == n + k and BYREF.match(args[0]) \
                and self.dret in ("M2C_UNK", "s32", "int", "void", "void *", "RetByValue"):
            # one argument too many, the address of a local first: the callee returns a class by value
            # through a hidden pointer (a0; `this` follows). The real class is unknown: RetByValue is
            # non-POD (returned in memory), the copy is elided into the local.
            ca = self.cast_args(args[k:])
            if ca is None:
                return None
            if self.kind == "method":
                inner = f"(({self.qual} *) ({args[1]}))->{self.qual}::{self.meth}({', '.join(ca)})"
                self.member = True
            elif self.kind == "global":
                inner = f"::{self.meth}({', '.join(ca)})"
            else:
                inner = f"{self.qual}::{self.meth}({', '.join(ca)})"
            self.byval, self.dret = True, "RetByValue"
            return f"new ((void *) ({args[0]})) RetByValue({inner})"
        if getattr(self, "byval", False):
            self.last_why = "returns a class by value"
            return None
        static_ok = self.kind == "ns" or getattr(self, "decl_static", None) or self.name in STATICS
        if static_ok and len(args) < n and not byval_float and all(j in ENCL for j in range(len(args), n)):
            L = len(args)  # a static/namespace function: the dropped ones are the caller's a<L>..
            args = list(args) + [ENCL[j] for j in range(L, n)]
            ENCL_USED.update(j for j in range(L, n) if j in ENCL_EXT)
        if self.kind == "method" and len(args) < n + 1 and args and byval_float and ENCL.get("nofloat"):
            # dropped float arguments ($f12..): the enclosing function's own, appended to its prototype
            miss = self.params[len(args) - 1:]
            nf = len(miss) - next((i for i, t in enumerate(miss) if t.strip() in ("float", "double")), len(miss))
            ints = miss[:len(miss) - nf]
            if 0 < nf <= 2 and all(t.strip() == "float" for t in miss[len(ints):]) \
                    and not any(t.strip() in ("float", "double") for t in ints) \
                    and all(j in ENCL for j in range(len(args), len(args) + len(ints))):
                L = len(args)
                args = list(args) + [ENCL[j] for j in range(L, L + len(ints))] + [f"farg{i}" for i in range(nf)]
                ENCL_USED.update(j for j in range(L, L + len(ints)) if j in ENCL_EXT)
                FLOATS_USED[0] = max(FLOATS_USED[0], nf)
        if self.kind == "method" and len(args) < n + 1 and args and not byval_float \
                and all(j in ENCL for j in range(len(args), n + 1)):
            # m2c drops arguments passed through unchanged: they are the enclosing function's own
            # parameters in the same registers
            L = len(args)
            args = list(args) + [ENCL[j] for j in range(L, n + 1)]
            ENCL_USED.update(j for j in range(L, n + 1) if j in ENCL_EXT)
        if self.kind == "method" and len(args) == n + 1:
            ca = self.cast_args(args[1:])
            e = None if ca is None else f"(({self.qual} *) ({args[0]}))->{self.qual}::{self.meth}({', '.join(ca)})"
            self.member = True
        elif len(args) == n and (self.kind == "ns" or getattr(self, "decl_static", None) or self.name in STATICS):
            # a static member only when declared/marked static: m2c drops pass-through arguments, so a
            # member call with a dropped one also passes n arguments
            ca = self.cast_args(args)
            e = None if ca is None else f"{self.qual}::{self.meth}({', '.join(ca)})"
            self.member = False
        else:
            self.last_why = f"{len(args)} args for {n} params" + (" (static?)" if len(args) == n else "")
            return None
        if e is None:
            return None
        if statement or self.cret == "void" or self.dret == "void":
            if not statement:
                self.last_why = "void result used"
            return e if statement else None
        return f"(({self.cret}) {e})"

    def member_decl(self):
        cq = " const" if self.const else ""
        if self.kind == "dtor":
            return f"    {self.meth}();"
        if self.kind == "ctor":
            return f"    {self.meth}({', '.join(self.params)});"
        st = "static " if self.kind == "method" and not self.member else ""
        return f"    {st}{self.dret} {self.meth}({', '.join(self.params)}){cq};"


def declared_already(text, cb, m):
    """m (a member declaration line) is declared in the class block already (any virtual/static/return)."""
    body = text[cb[0]:cb[1]]
    mm = re.match(r"^\s*(?:static\s+)?(?:.*?\s)?(~?\w+)\((.*)\)", m)
    if not mm:
        return False
    if mm[1].startswith("~"):
        return bool(re.search(rf"{re.escape(mm[1])}\s*\(", body))
    params = [p.strip() for p in CM.split_top(mm[2])] if mm[2].strip() else []
    return existing_ret(text, cb, mm[1], params) is not None


TYPEDEFS = {"s32": "int", "u32": "unsignedint", "s16": "short", "u16": "unsignedshort", "s8": "signedchar",
            "u8": "unsignedchar", "f32": "float", "M2C_UNK": "int"}


def existing_ret(text, cls_block, meth, params):
    """Return type of an existing declaration of meth(params) in a class block, or None."""
    body = text[cls_block[0]:cls_block[1]]
    def norm(s):  # `const char *` == `char const*`, paf::View == View inside namespace paf
        s = re.sub(r"\s+", " ", s).strip()
        s = re.sub(r"^const (\w+)", r"\1 const", s)
        s = re.sub(r"\s+", "", s).replace("paf::", "").replace("vsh::", "")
        base = re.match(r"^(\w+)(.*)$", s)
        if base and base[1] in TYPEDEFS:  # s32 == int, ...
            s = TYPEDEFS[base[1]] + base[2]
        return s
    TW = {"int", "char", "short", "long", "float", "double", "bool", "void", "unsigned", "signed", "const"}

    def strip_name(p):
        mm = re.match(r"^(.*?[\s*&])(\w+)$", p.strip())
        return mm[1].strip() if mm and mm[2] not in TW and mm[1].strip() else p.strip()
    for m in re.finditer(rf"^\s*(?:virtual\s+|static\s+)?(.*?)\b{re.escape(meth)}\s*\(([^)]*)\)", body, re.M):
        if m[1].rstrip().endswith("~"):
            continue  # the destructor
        ps = [strip_name(p) for p in CM.split_top(m[2]) if p.strip() and p.strip() != "void"]
        if [norm(p) for p in ps] == [norm(p) for p in params if p.strip() != "void"]:
            return m[1].strip() or "void"
    return None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("module")
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--no-build", action="store_true")
    ap.add_argument("-v", action="store_true")
    a = ap.parse_args()
    mod = a.module
    have = sorted((p.parent.name for p in ROOT.glob(f"config/*/{mod}.yaml")), key=lambda v: (CC.fwnum(v), v))
    ver = next(v for v in have if sharing_versions(v, mod))
    vers = sharing_versions(ver, mod)
    fv = sorted({CC.fwnum(v) for v in vers})
    sd = src_dir(ver, mod)
    files = sorted(sd.glob("*.c"))
    ents = {f: FM.parse(f.read_text(), fv) for f in files}
    sp = sd / f"{mod}_decls.json"
    store = json.loads(sp.read_text())
    types = store.setdefault("types", {})
    shared = {k: p.read_text() for k, p in SHARED.items()}
    namespaces = set(SHARED) | {m[1] for t in shared.values() for m in re.finditer(r"^namespace (\w+) \{", t, re.M)}
    keep = {q: q.read_text() for q in [sp, *files, sd / f"{mod}_decls.h"]} | {p: shared[k] for k, p in SHARED.items()}

    # call sites
    sites, before = {}, 0
    for f, es in ents.items():
        for e in es:
            if e.kind != "cfunc":
                continue
            body = e.text.split("{", 1)[1] if "{" in e.text else ""
            for m in CALL.finditer(body):
                before += 1
                sites.setdefault(m[1], 0)
                sites[m[1]] += 1
    classes = set()
    for t in list(shared.values()) + list(types.values()):
        for m in re.finditer(r"^\s*class (\w+)\b[^;]*\{", t, re.M):
            classes.add(m[1])
    STATICS.update(structify.static_members(mod, store))
    forms = {n: Form(n, store["funcs"].get(n), namespaces, classes) for n in sites}

    # where each class's members go
    def home(qual):
        for k, t in types.items():
            cb = CM.class_block(t, qual)
            if cb:
                return ("types", k)
        ns = qual.split("::")[0]
        if ns in SHARED and CM.class_block(shared[ns], qual):
            return ("shared", ns)
        if ns in SHARED and "::" in qual:
            local = any(CM.class_block(json.loads(p.read_text()).get("types", {}).get(k, ""), qual)
                        for p in ROOT.glob("src/*/*_decls.json") if p != sp
                        for k in json.loads(p.read_text()).get("types", {}))
            return ("types", None) if local else ("shared-new", ns)
        return ("types", None)
    for fm in forms.values():
        if fm.kind in ("method", "ns", "dtor", "ctor", "global"):
            fm.dret = decl_ret(fm.cret)
            if fm.kind in ("method", "dtor", "ctor"):
                where = home(fm.qual)
                fm.home = where
                text = shared[where[1]] if where[0] == "shared" else (types[where[1]] if where[0] == "types" and where[1] else "")
                cb = CM.class_block(text, fm.qual) if text else None
                if cb and fm.kind == "method":
                    r = existing_ret(text, cb, fm.meth, fm.params)
                    if r:
                        fm.decl_static = r.startswith("static") or bool(re.search(
                            rf"^\s*static\b[^;]*\b{re.escape(fm.meth)}\s*\(", text[cb[0]:cb[1]], re.M))
                        fm.dret = re.sub(r"\b(?:virtual|static)\s+", "", r).strip()
                        if not (fm.dret.endswith(("*", "&")) or re.fullmatch(
                                r"(?:const\s+)?(?:unsigned\s+|signed\s+)?(?:void|int|char|short|long|float|bool|[su](?:8|16|32)|f32|M2C_UNK)",
                                fm.dret)):
                            fm.kind, fm.why = None, "returns a class by value"  # hidden return pointer, temporaries

    # rewrite (per entry, all call sites; nested calls inside arguments first)
    def rewrite_text(text, skip=frozenset()):
        changed, raw = 0, 0
        out, i = "", 0
        while True:
            m = CALL.search(text, i)
            if not m:
                out += text[i:]
                break
            args, end = args_of(text, m.end() - 1)
            if args is None:
                out += text[i:m.end()]
                i = m.end()
                continue
            fm = forms.get(m[1])
            sub = []
            for x in args:
                s, c, r = rewrite_text(x, skip)
                sub.append(s)
                changed += c
                raw += r
            line_start = text.rfind("\n", 0, m.start()) + 1
            statement = not text[line_start:m.start()].strip() and text[end:end + 1] == ";"
            new = fm.rewrite(sub, statement) if fm and m[1] not in skip else None
            if new is None:
                raw += 1
                why = "doesn't compile/mismatch" if m[1] in skip else (
                    "no form" if not fm else fm.why or getattr(fm, "last_why", None) or fm.kind or "?")
                RAW_WHY[re.sub(r"\d+ args for \d+ params", "arity", why)] += 1
                if os.environ.get("CC_EX") and re.sub(r"\d+ args for \d+ params", "arity", why).startswith(os.environ["CC_EX"]):
                    print("   ex:", why, structify._demangle(m[1]), "|", ", ".join(sub)[:80], "| encl", dict(ENCL))
                if fm is not None:
                    fm.last_why = None
                out += text[i:m.start()] + f"{m[1]}({', '.join(sub)})"
            else:
                changed += 1
                fm.used = True
                out += text[i:m.start()] + new
            i = end
        return out, changed, raw

    def apply_all(skip_funcs, skip_names):
        tot_c = tot_r = 0
        EXT_PROTO.clear()  # a skipped function keeps its prototype
        for f, es in ents.items():
            for e in es:
                if e.kind != "cfunc" or "{" not in e.text:
                    continue
                head, body = e.text.split("{", 1)
                if e.name in skip_funcs:
                    tot_r += len(CALL.findall(body))
                    continue
                hm = re.search(r"\(([^()]*)\)\s*$", head)
                ENCL.clear()
                FLOATS_USED[0] = 0
                BOOL_PARAMS.clear()
                ENCL_OWN.clear()
                if hm and not re.search(r"[CD][0-2]E", e.name) and not e.name.startswith("_Z"):
                    ENCL_OWN.update(re.findall(r"\b(?:s32|s16|s8|u8|u16|u32|int) (arg\d+)\b", hm[1]))
                if hm and "f32" not in hm[1] and "float" not in hm[1]:
                    for x in hm[1].split(","):
                        am = re.search(r"\barg(\d+)$", x.strip())
                        if am:
                            ENCL[int(am[1])] = f"arg{am[1]}"
                # a mangled enclosing function: its demangled parameters (this + params) name the
                # registers m2c dropped
                ENCL_EXT.clear()
                dm = structify._demangle(e.name) if e.name.startswith("_Z") else None
                mm = re.match(r"^(?:\w+::)+~?\w+\((.*)\)( const)?$", dm or "")
                if hm and not mm and ENCL is not None and "f32" not in hm[1] and "float" not in hm[1] \
                        and not re.search(r"[CD][0-2]E", e.name) and "..." not in hm[1]:
                    # a C function: m2c lists only the parameters it uses; a1..a3 may be passed through
                    for j in range(0, 8):  # EABI: a0-a3, t0-t3
                        if j not in ENCL:
                            ENCL[j] = f"arg{j}"
                            ENCL_EXT[j] = f"s32 arg{j}"
                if mm and hm and not re.search(r"[CD][0-2]E", e.name):
                    eps = [] if mm[1] in ("", "void") else CM.split_top(mm[1])
                    if all("float" not in t and "double" not in t for t in eps):
                        for j, t in enumerate(eps, 1):
                            if j not in ENCL:
                                ENCL[j] = f"arg{j}"
                                ENCL_EXT[j] = ("s32" if not t.strip().endswith(("*", "&")) else "void *") + f" arg{j}"
                if hm and not re.search(r"\b(?:f32|float|double)\b|\.\.\.", hm[1]) and not re.search(r"[CD][0-2]E", e.name) \
                        and not mm:
                    ENCL["nofloat"] = True
                nb, c, r = rewrite_text(body, skip_names)
                ENCL.pop("nofloat", None)
                if BOOL_PARAMS:
                    newp = re.sub(r"\b(?:s32|s16|s8|u8|u16|u32|int) (" + "|".join(sorted(BOOL_PARAMS)) + r")\b",
                                  r"bool \1", hm[1])
                    head = head[:hm.start(1)] + newp + head[hm.end(1):]
                    hm = re.search(r"\(([^()]*)\)\s*$", head)
                    EXT_PROTO[e.name] = [x.strip() for x in newp.split(",")]
                    nb = re.sub(r"\b(" + "|".join(sorted(BOOL_PARAMS)) + r") & 0xFF\b", r"\1", nb)
                if FLOATS_USED[0] and not ENCL_USED:
                    ENCL_USED.add(-1)  # only floats added
                if ENCL_USED:  # parameters added to the enclosing definition
                    have = [x.strip() for x in hm[1].split(",") if x.strip() and x.strip() != "void"]
                    k = max(ENCL_USED)
                    byreg = {}
                    for x in have:
                        am = re.search(r"\barg(\d+)$", x)
                        byreg[int(am[1]) if am else len(byreg)] = x
                    full = [byreg.get(j) or ENCL_EXT.get(j) or f"s32 arg{j}" for j in range(max(k, max(byreg, default=-1)) + 1)]
                    full += [f"float farg{i}" for i in range(FLOATS_USED[0])]  # $f12.. do not shift a0-a3
                    FLOATS_USED[0] = 0
                    head = head[:hm.start(1)] + ", ".join(full) + head[hm.end(1):]
                    EXT_PROTO[e.name] = full
                    ENCL_USED.clear()
                tot_c += c
                tot_r += r
                e.new = head + "{" + nb
        return tot_c, tot_r

    # declarations of what is used
    def declare():
        tshared = dict(shared)
        gen, fwds, need_place = [], set(), False
        members = {}
        for fm in forms.values():
            if not getattr(fm, "used", False) or fm.kind == "op":
                continue
            fwds |= fm.fwd()
            if fm.kind == "ctor" or getattr(fm, "byval", False):
                need_place = True
            if getattr(fm, "byval", False) and "struct RetByValue" not in tshared["paf"]:
                tshared["paf"] = tshared["paf"].replace("#ifdef __cplusplus\n", "#ifdef __cplusplus\n" + RETBYVALUE + "\n", 1)
            if fm.kind == "global":
                members.setdefault(("global", ""), []).append(f"{fm.dret} {fm.meth}({', '.join(fm.params)});")
            elif fm.kind == "ns":
                members.setdefault(("ns", fm.qual), []).append(fm.member_decl())
            else:
                members.setdefault(fm.home + (fm.qual,), []).append(fm.member_decl())
        for key, ms in members.items():
            ms = sorted(set(ms))
            if key[0] == "global":
                gen.append('extern "C++" {\n' + "".join(m + "\n" for m in ms) + "}\n")
                continue
            if key[0] == "ns":
                gen.append(f'extern "C++" {{\nnamespace {key[1]} {{\n' + "".join(m + "\n" for m in ms) + "}\n}\n")
                continue
            where, k, qual = key
            if where == "shared":
                t = tshared[k]
                cb = CM.class_block(t, qual)
                add = [m for m in ms if not declared_already(t, cb, m)]
                tshared[k] = t[:cb[1]] + "".join(m + "\n" for m in add) + t[cb[1]:]
            elif where == "shared-new":
                ns, cn = qual.rsplit("::", 1)
                t = tshared[k]
                blk = f"class {cn} {{\npublic:\n" + "".join(m + "\n" for m in ms) + "};\n\n"
                pos = t.rindex(f"}} // namespace {ns}")
                tshared[k] = t[:pos] + blk + t[pos:]
            elif k is not None:
                cb = CM.class_block(types[k], qual)
                types[k] = types[k][:cb[1]] + "".join(m + "\n" for m in ms if not declared_already(types[k], cb, m)) \
                    + types[k][cb[1]:]
            else:
                ns, _, cn = qual.rpartition("::")
                cls = f"class {cn} {{\npublic:\n" + "".join(m + "\n" for m in ms) + "};\n"
                gen.append(f"namespace {ns} {{\n{cls}}}\n" if ns else cls)
        for c in sorted(fwds):
            ns, _, cn = c.rpartition("::")
            if ns in SHARED:
                t = tshared[ns]
                if not CM.class_block(t, c) and not re.search(rf"\bclass {cn};", t):
                    tshared[ns] = t.replace("#ifdef __cplusplus\n", f"#ifdef __cplusplus\nnamespace {ns} {{ class {cn}; }}\n", 1)
            elif not ns:
                gen.insert(0, f"class {cn};\n")
        if need_place and "operator new(unsigned int, void *p)" not in tshared["paf"]:
            tshared["paf"] = tshared["paf"].replace("#ifdef __cplusplus\n", "#ifdef __cplusplus\n" + PLACEMENT + "\n", 1)
        used_enums = {t for fm in forms.values() if getattr(fm, "used", False) for t in (fm.params or []) if t.strip() in Form.ENUMS}
        alltypes = "".join(types.values()) + "".join(tshared.values())
        for en in sorted(used_enums):
            ns, _, cn = en.rpartition("::")
            if re.search(rf"\b(?:enum|class|struct|typedef)\b[^;{{]*\b{cn}\b", alltypes):
                continue
            if ns in SHARED:  # the shared header's classes use it: declared there, before them
                tshared[ns] = tshared[ns].replace("#ifdef __cplusplus\n", f"#ifdef __cplusplus\nnamespace {ns} {{ enum {cn} {{}}; }}\n", 1)
                alltypes += tshared[ns]
                continue
            gen.insert(0, f"namespace {ns} {{ enum {cn} {{}}; }}\n" if ns else f"enum {cn} {{}};\n")
        if gen:  # added to an earlier run's block (its declarations are still used)
            prev = types.get("0_cxx_calls", "#ifdef __cplusplus\n#endif")
            types["0_cxx_calls"] = prev[:prev.rindex("#endif")] + "".join(g for g in gen if g not in prev) + "#endif"
        for k, p in SHARED.items():
            p.write_text(tshared[k])
        # prototypes nobody calls or defines any more
        alltext = "".join(getattr(e, "new", e.text) for es in ents.values() for e in es)  # any use (tables too)
        defined = {e.name for es in ents.values() for e in es if e.kind == "cfunc"}
        for n in list(store["funcs"]):
            if n.startswith("_Z") and n in forms and n not in defined and not re.search(rf"\b{n}\b", alltext):
                del store["funcs"][n]

    # 1) compile every form once (test unit)
    hdr = '/* lang: c++ */\n#include "common.h"\n#include "k1.h"\n#include "m2c_macros.h"\n'
    bad_names = set()
    for _ in range(3):
        for fm in forms.values():
            fm.used = False
        c, r = apply_all(set(), bad_names)
        declare()
        structify.SRC[mod] = sd
        body = "\n".join(structify.decls_body(mod, store, True))
        tests = []
        for n, fm in forms.items():
            if not getattr(fm, "used", False) or n in bad_names:
                continue
            n0 = len(fm.params) if fm.params is not None else 0
            e = None
            for kk in ((1,) if fm.kind == "op" else (n0 + 1, n0)):
                e = fm.rewrite([f"x{i}" for i in range(kk)], True)
                if e:
                    break
            if e:
                tests.append((n, f"void __t_{len(tests)}(" + ", ".join(f"s32 x{i}" for i in range(kk)) + f") {{ {e}; }}\n"))
        failed = set()
        for n, t in tests:
            w, err = AD.compile_words(hdr + body + "\n" + t)
            if w is None:
                failed.add(n)
                if a.v:
                    print(f"  {n}: " + " | ".join(err.splitlines())[:600])
        # restore declarations for the next round
        for q, txt in keep.items():
            if q in SHARED.values():
                q.write_text(txt)
        store = json.loads(keep[sp])
        types = store.setdefault("types", {})
        shared = {k: p.read_text() for k, p in SHARED.items()}
        for fm in forms.values():
            if hasattr(fm, "home") and fm.home[0] == "types" and fm.home[1] and fm.home[1] not in types:
                fm.home = ("types", None)
        if not failed:
            break
        bad_names |= failed
    for fm in forms.values():
        fm.used = False
    c, r = apply_all(set(), bad_names)
    print(f"{mod}: {before} raw calls of mangled names, {c} rewritable, {r} stay raw "
          f"({len(bad_names)} names don't compile)")
    if a.v:
        RAW_WHY.clear()
        for fm in forms.values():
            fm.used = False
        apply_all(set(), bad_names)
        print("  raw: " + ", ".join(f"{k} {n}" for k, n in RAW_WHY.most_common(8)))
    if not a.apply:
        return

    def write():
        declare()
        for nm, full in EXT_PROTO.items():  # enclosing definitions that got the dropped parameters
            pr = store["funcs"].get(nm)
            if pr:
                store["funcs"][nm] = re.sub(r"\((.*)\);$", "(" + ", ".join(full) + ");", pr)
        for f in files:
            for e in ents[f]:
                if hasattr(e, "new"):
                    e.text = e.new
            f.write_text(FM.emit(FM.dedupe(ents[f]), fv))
        structify.SRC[mod] = sd
        structify.write_decls(mod, store)

    def restore():
        for q, txt in keep.items():
            q.write_text(txt)
    def fix_callers():
        if EXT_PROTO:
            subprocess.run([sys.executable, str(ROOT / "tools/to_cxx.py"), mod, "--ver", ver, "--keep", "--no-build"],
                           cwd=ROOT, capture_output=True, text=True)
    # a baseline link map of the first version (size changes move later symbols: find the function)
    base_map = ROOT / "tmp/scratch" / f"cxx_calls_{mod}_{ver}.map"
    subprocess.run(["tools/regress.sh", f"{ver}:{mod}"], cwd=ROOT, capture_output=True, text=True)
    if (ROOT / f"tmp/build/{ver}/{mod}.map").exists():
        base_map.write_text((ROOT / f"tmp/build/{ver}/{mod}.map").read_text())
    orig_text = {id(e): e.text for es in ents.values() for e in es}
    skip_funcs = set()

    def reload():
        nonlocal store, types, shared, ents
        restore()
        store = json.loads(keep[sp])
        types = store.setdefault("types", {})
        shared = {k: p.read_text() for k, p in SHARED.items()}
        ents = {f: FM.parse(keep[f], fv) for f in files}

    def changed_funcs(skip):
        for fm in forms.values():
            fm.used = False
        apply_all(skip, bad_names)
        return sorted({e.name for es in ents.values() for e in es if getattr(e, "new", e.text) != e.text})

    def bisect(v, skip):
        """One function whose rewrite makes version v fail (single-version builds)."""
        cands = changed_funcs(skip)
        reload()
        print(f"  bisecting {len(cands)} changed functions on {v}")
        while len(cands) > 1:
            half = cands[:len(cands) // 2]
            for fm in forms.values():
                fm.used = False
            apply_all(skip | (set(cands) - set(half)), bad_names)
            write()
            fix_callers()
            r = subprocess.run(["tools/regress.sh", f"{v}:{mod}"], cwd=ROOT, capture_output=True, text=True)
            ok = r.stdout.strip().endswith(": OK")
            reload()
            cands = cands[len(cands) // 2:] if ok else half
        return set(cands)
    for rnd in range(10):
        write()
        fix_callers()
        if a.no_build:
            return
        env = dict(os.environ, REGRESS_JOBS=os.environ.get("REGRESS_JOBS", "4"), MAKE_JOBS="2")
        rr = subprocess.run(["tools/regress.sh", "--shared", f"{ver}:{mod}"], cwd=ROOT, capture_output=True, text=True, env=env)
        bad = [l for l in rr.stdout.splitlines() if l.strip() and not l.endswith(": OK")]
        if not bad:
            n_raw = before - c
            print(f"{mod}: every version byte-matching; raw calls {before} -> {n_raw}")
            return
        culprits = set()
        for l in bad:
            m = re.match(r"^(\w+):\S+: FAIL (.*)", l)
            if m and "MISMATCH" in m[2]:
                n = first_bad_func(m[1], mod) or ""
                if m[1] == ver and base_map.exists():
                    culprits |= shifted_funcs(base_map, ROOT / f"tmp/build/{ver}/{mod}.map")
                culprits.add(n)
                dm = structify._demangle(n) if n.startswith("_Z") else ""
                mm = re.search(r"(~?\w+)\(", dm or "")
                if mm:
                    culprits.add(mm[1])
        print(f"round {rnd}: {len(bad)} versions fail; first mismatches in {sorted(culprits)[:6]}")
        restore()
        store = json.loads(keep[sp])
        types = store.setdefault("types", {})
        shared = {k: p.read_text() for k, p in SHARED.items()}
        ents = {f: FM.parse(keep[f], fv) for f in files}
        if not culprits:  # compile errors: the functions they are in
            for l in bad[:2]:
                m = re.match(r"^(\w+):", l)
                mk = subprocess.run(["make", "-k", f"VERSION={m[1]}", f"MODULE={mod}"], cwd=ROOT, capture_output=True, text=True)
                for fn in re.findall(r"In (?:member )?function `[^']*?(~?\w+)\(", mk.stdout + mk.stderr):
                    culprits.add(fn)
            print(f"  compile errors in {sorted(culprits)[:8]}")
        if not culprits or culprits <= skip_funcs or all(c.startswith(("D_", "jtbl_")) or c == "func_00000000"
                                                         for c in culprits):
            v0 = re.match(r"^(\w+):", bad[0])[1]
            culprits = bisect(v0, skip_funcs)
            print(f"  bisect: {sorted(culprits)}")
            if not culprits or culprits <= skip_funcs:
                print("\n".join(bad[:4]))
                break
        skip_funcs |= culprits
        for fm in forms.values():
            fm.used = False
        c, r = apply_all(skip_funcs, bad_names)
    restore()
    print(f"{mod}: restored")
    sys.exit(1)


if __name__ == "__main__":
    main()
