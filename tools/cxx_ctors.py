#!/usr/bin/env python3
"""Turn trivial gcc 3.3 constructor clone pairs of converted classes into C++, per version.

    tools/cxx_ctors.py MODULE [--apply] [--no-build] [-v]

Run after tools/cxx_classes.py: a C2/C1 pair (tools/cxx_groups.py) qualifies in a version when
- it stores the vptr of a class whose destructor is converted there (`Class_X::~Class_X`), and
- its code equals `X::X() {}` compiled with the unit's compiler and flags: only the vptr store
  (no base), or the base-class C2 call then the vptr store (base = the class's declared base);
  the base C2 is mangled already or is a pair of the base class (it keeps its asm/C body and
  just gets the mangled C2/C1 names), and
- its two entries are consecutive among the functions the version compiles.
The two entries become one `X::X() {}` for that version (fwmodel edit), `X();` is declared in the
class, symbols get the mangled C2/C1 names in symbol_addrs and in C compiled by the version.
--apply rebuilds every version (tools/regress.sh --shared) and restores on failure.
"""
import argparse
import json
import os
import re
import subprocess
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import fwmodel as FM  # noqa: E402
import structify  # noqa: E402
from srcdir import sharing_versions, src_dir  # noqa: E402
import importlib.util  # noqa: E402

_spec = importlib.util.spec_from_file_location("cxx_classes", ROOT / "tools/cxx_classes.py")
CC = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(CC)
CG = CC.CG

CTOR_TEMPLATES = {
    0x10: "class A { public: A(); virtual ~A(); };\nA::A() {}\n",
    0x28: "class B { public: B(); virtual ~B(); };\nclass A : public B { public: A(); virtual ~A(); };\nA::A() {}\n",
}


def ctor_names(cls, sig="v"):
    return [f"_ZN{CC.mangle_cls(cls)}C{k}E{sig}" for k in (2, 1)]


MANGLE = {"s32": "i", "M2C_UNK": "i", "int": "i", "u32": "j", "s16": "s", "u16": "t", "s8": "a", "u8": "h",
          "f32": "f", "void": "v", "char": "c"}


def mangle_params(params):
    """'s32 arg1, void *arg2' -> 'iPv' (None for types we don't mangle)."""
    out = ""
    for prm in [x.strip() for x in params.split(",") if x.strip()]:
        m = re.match(r"^(?:const )?(\w+)\s*(\**)\s*arg\d+$", prm)
        if not m or m[1] not in MANGLE or (m[1] == "void" and not m[2]):
            return None
        out += "P" * len(m[2]) + MANGLE[m[1]]
    return out or "v"


def ctor_body(text, label, structs):
    """m2c C of a C2/C1 -> (params, mangled params, body, base C2 name or None, fields) or None.
    The base ctor call (first statement, `B(arg0);`) and the vptr store go: the compiler emits them."""
    # m2c keeps the vptr value of the last store in $v0: `s32 f(...) { ...; return (s32) &label; }`
    text = re.sub(rf"^(?:s32|M2C_UNK \*|void \*|s32 \*) (\w+\()(.*)\n    return (?:\([^()]*\) )?&{label};\n\}}",
                  r"void \1\2\n}", text, count=1, flags=re.S)
    m = re.match(r"^void \w+\((?:struct (\w+) \*|(?:const )?\w+ \*+ ?|s32 )arg0((?:, [^)]*)?)\) \{\n(.*)\n\}\n*$",
                 text, re.S)
    if not m:
        return None
    params = m[2][2:] if m[2] else ""
    sig = mangle_params(params)
    if sig is None:
        return None
    lines = m[3].split("\n")
    vp = [i for i, l in enumerate(lines) if re.match(
        rf"^    (?:arg0->unk0|\*arg0|M2C_FIELD\(arg0, [\w ]+\*+, 0\)) = (?:\([^)]*\) )?&{label};$", l)]
    if len(vp) != 1:
        return None
    del lines[vp[0]]
    # locals first, then the statements
    k = 0
    while k < len(lines) and (re.match(r"^    [\w ]+\**\s*\w+(?:\[\w+\])?;$", lines[k]) or not lines[k].strip()):
        k += 1
    base, bargs = None, ""
    bm = re.match(r"^    (\w+)\((?:(?:\([^()]*\) )?arg0((?:, [^;]*)?))?\);$", lines[k]) if k < len(lines) else None
    if bm:
        base, bargs = bm[1], (bm[2] or "")[2:]
        if re.search(r"\barg0\b", bargs):
            return None
        del lines[k]
    body = "\n".join(lines).rstrip()
    if re.search(r"\barg0->unk0\b|\*arg0\b|\breturn\b", body):
        return None
    fields = {}
    if m[1]:
        for o, f in structs.get(m[1], {}).items():
            if re.search(rf"\barg0->unk{o:X}\b", body):
                if f[0] is None:
                    return None
                fields[o] = f
    if re.search(r"\barg0->unk", body) and not fields:
        return None
    body = re.sub(r"(?<![\w)\].>])this ([+-]) ", r"(u8 *) this \1 ", re.sub(r"\barg0\b", "this", body))
    return params, sig, body, base, fields, bargs


SIZES = {"s32": 4, "u32": 4, "s16": 2, "u16": 2, "s8": 1, "u8": 1, "f32": 4, "void": 4}


def meminit_split(body, stop=None):
    """Leading `this->unkN = const;` / `M2C_FIELD(this, T *, N) = const;` -> [(offset, field, value)]."""
    lines, inits = body.split("\n"), []
    while lines:
        m = re.match(r"^    (?:this->unk([0-9A-F]+)|M2C_FIELD\(this, [\w ]+\*, (0x[0-9A-Fa-f]+|\d+)\)) = "
                     r"(-?(?:0x[0-9A-Fa-f]+|\d+)|NULL|arg\d+);$", lines[0])
        if not m:
            break
        o = int(m[1], 16) if m[1] else int(m[2], 0)
        if stop and stop(o):
            break
        tm = re.match(r"^    M2C_FIELD\(this, (.+?) ?\*, ", lines[0])
        inits.append((o, f"unk{o:X}", "0" if m[3] == "NULL" else m[3], tm[1] if tm else None))
        lines.pop(0)
    rest = "\n".join(lines)
    return (rest + "\n" if rest.strip() else ""), inits


def split_args(args):
    parts, depth, cur = [], 0, ""
    for ch in args:
        if ch == "," and depth == 0:
            parts.append(cur.strip())
            cur = ""
            continue
        depth += (ch == "(") - (ch == ")")
        cur += ch
    return parts + [cur.strip()] if cur.strip() or parts else []


def base_call_args(mangled, args):
    """Arguments of a base ctor call cast to its demangled parameter types (the overload)."""
    d = subprocess.run(["c++filt", mangled], capture_output=True, text=True).stdout.strip()
    m = re.search(r"\((.*)\)$", d)
    types = [t.strip() for t in m[1].split(",")] if m and m[1] else []
    parts, depth, cur = [], 0, ""
    for ch in args:
        if ch == "," and depth == 0:
            parts.append(cur.strip())
            cur = ""
            continue
        depth += (ch == "(") - (ch == ")")
        cur += ch
    parts.append(cur.strip())
    if len(types) != len(parts):
        return args
    return ", ".join(f"({t}) ({p})" for t, p in zip(types, parts))


WHY = {}


def _why(reasons, k, g):
    reasons[k] += 1
    for _, n in g["funcs"]:
        WHY.setdefault(n, k)


def c1_only(v, mod, gs, comp, cls_of, declared, structs, pair_by_c2):
    """C functions that are a class's complete ctor alone (C2 dropped by gc: no derived class): they
    call the base C2 first (if the class has a base) and then store the class's vptr.
    -> single-function `pair` groups."""
    import bisect
    grouped = {x for g in gs for _, x in g["funcs"]}
    names, starts, raws, segs = CG.load(v, mod)
    addr_of = {nm: a for a, nm in starts.items()}
    lab_addr = {nm: a for a, nm in names.items()}
    sa = sorted(starts)
    out = []
    for lst in comp.values():
        for _, e in lst:
            if e.kind != "cfunc" or not e.name.startswith("func_") or e.name in grouped:
                continue
            lm = re.search(r"^    (?:\*arg0|arg0->unk0|M2C_FIELD\(arg0, [\w ]+\*+, 0\)) = (?:\([^)]*\) )?&(D_\w+);$",
                           e.text, re.M)
            if not lm or lab_addr.get(lm[1]) not in cls_of:
                continue
            cls = cls_of[lab_addr[lm[1]]]
            bc = declared.get(cls, (None, None))[1]
            nt = ctor_body(e.text, lm[1], structs)
            a0 = addr_of.get(e.name)
            if a0 is None or not nt:
                continue
            if not bc:
                # base-less: member stores and the vptr; not the class's D1 (a lone vptr store) or D0
                if nt[3] or not nt[2].strip() or CG.word(raws, segs, lab_addr[lm[1]]) == a0 \
                        or CG.word(raws, segs, lab_addr[lm[1]] + 4) == a0:
                    continue
            elif not nt[3] or not (nt[3].startswith(f"_ZN{CC.mangle_cls(bc)}C2E") or nt[3] in pair_by_c2):
                continue
            i = bisect.bisect_right(sa, a0)
            size = (sa[i] if i < len(sa) else a0 + 4) - a0
            out.append({"kind": "pair", "single": True, "funcs": [(a0, e.name)], "sizes": [size], "shapes": [[]],
                        "vptr": lab_addr[lm[1]], "vptr_label": lm[1], "base": nt[3]})
    return out


def ctor_shapes(flags, size):
    key = 0x100 + size  # template_shapes caches by (flags, key)
    CC.TEMPLATES[key] = CTOR_TEMPLATES[size]
    return CC.template_shapes(flags, key)


def declare_ctor(text, cls, params=""):
    decl = f"    {cls}({params});"

    def types_of(p):
        return [re.sub(r"\s*\b\w+$", "", x.strip()) if re.search(r"[\w*&]\s+\w+$", x.strip()) else x.strip()
                for x in p.split(",")] if p.strip() and p.strip() != "void" else []
    for l in text.split("\n"):
        m = re.match(rf"^    {re.escape(cls)}\((.*)\);$", l)
        if m and types_of(m[1]) == types_of(params):
            return text
    return re.sub(rf"(class {cls}\b[^{{]*\{{\npublic:\n)", lambda m: m[1] + decl + "\n", text, count=1)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("module")
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--no-build", action="store_true")
    ap.add_argument("-v", action="store_true")
    ap.add_argument("--nontrivial", action="store_true", help="also ctors with a body (from the C of C2/C1)")
    ap.add_argument("--meminit", action="store_true", default=True,
                    help="leading constant field stores as member initializers (SCE's scheduling of some ctors) (default)")
    ap.add_argument("--no-meminit", dest="meminit", action="store_false")
    ap.add_argument("--typed-body", action="store_true", help="body stores as typed fields of the class")
    ap.add_argument("--only", default="", help="classes to convert (comma-separated)")
    ap.add_argument("--exclude", default="", help="classes to leave alone (comma-separated)")
    a = ap.parse_args()
    mod = a.module
    have = sorted((p.parent.name for p in ROOT.glob(f"config/*/{mod}.yaml")), key=lambda v: (CC.fwnum(v), v))
    ver = have[0]
    vers = [ver] + [v for v in sharing_versions(ver, mod) if v != ver]
    fv = sorted({CC.fwnum(v) for v in vers})
    sd = src_dir(ver, mod)
    files = sorted(sd.glob("*.c"))
    ents = {f: FM.parse(f.read_text(), fv) for f in files}
    sp = sd / f"{mod}_decls.json"
    store = json.loads(sp.read_text())
    types = store.setdefault("types", {})
    declared = {}  # class -> (types key, base)
    for k, t in types.items():
        for m in re.finditer(r"^class (\w+)(?: : public ([\w:]+))? \{", t, re.M):
            declared[m[1]] = (k, m[2])

    structs = {}
    for t in types.values():
        for m in re.finditer(r"struct (\w+) \{\n(.*?)\n\};", t, re.S):
            structs[m[1]] = CC.struct_fields(m[2])
    reasons, plans, base_renames, pending, fallback = Counter(), [], [], set(), {}
    for v in vers:
        n = CC.fwnum(v)
        comp = {f: [(k, e) for k, e in enumerate(es) if n in e.vers and e.kind in ("asm", "cfunc")] for f, es in ents.items()}
        gs = CG.groups(v, mod)
        cls_of = {}  # vptr -> class with a converted dtor
        for g in gs:
            m = CC.MANGLED.match(g["funcs"][0][1])
            if g["kind"] == "dtor" and m and g["vptr"]:
                cls_of[g["vptr"]] = m[2]
        vptr_of = {c: p for p, c in cls_of.items()}
        pair_by_c2 = {g["funcs"][0][1]: g for g in gs if g["kind"] == "pair"}
        gs = gs + c1_only(v, mod, gs, comp, cls_of, declared, structs, pair_by_c2)
        for g in gs:
            if g["kind"] != "pair" or g["vptr"] not in cls_of:
                for _, n_ in g["funcs"]:
                    WHY.setdefault(n_, "not a pair" if g["kind"] != "pair" else "vptr class has no converted dtor" if g["vptr"] else "no vptr")
                continue
            cls = cls_of[g["vptr"]]
            vt = CC.vtable_name(cls)
            if not any(re.search(rf"^{cls}::~{cls}\(\) \{{", e.text, re.M) for lst in comp.values() for _, e in lst) \
                    and not any(n in e.vers and f".globl {vt}\\n" in e.text for es in ents.values() for e in es):
                _why(reasons, "dtor not C++ (no vtable alias)", g)
                continue
            names = [x for _, x in g["funcs"]]
            if all(x.startswith(f"_ZN{CC.mangle_cls(cls)}C") for x in names) and not any(
                    e.kind == "cfunc" and e.name in names and not re.search(rf"^{cls}::{cls}\(", e.text, re.M)
                    for lst in comp.values() for _, e in lst):
                _why(reasons, "done", g)
                continue
            if any(x.startswith("_Z") and not x.startswith(f"_ZN{CC.mangle_cls(cls)}C") for x in names):
                _why(reasons, "other mangled names", g)
                continue
            size = g["sizes"][0]
            triv = tuple(g["sizes"]) in ((0x10, 0x10), (0x28, 0x28))
            if (not triv and not a.nontrivial) or cls not in declared:
                _why(reasons, "not trivial", g)
                continue
            where = None
            for f, lst in comp.items():
                idx = [i for i, (_, e) in enumerate(lst) if e.name in names]
                if len(idx) == len(names) and [lst[i][1].name for i in idx] == names and idx[-1] == idx[0] + len(names) - 1:
                    where = (f, [lst[i][0] for i in idx])
                elif idx:
                    where = where or "split"
            if not isinstance(where, tuple):
                _why(reasons, "entries not consecutive", g)
                continue
            flags = CC.unit_flags(where[0], v)
            if not flags.startswith("cc1plus"):
                _why(reasons, "not C++", g)
                continue
            base = declared[cls][1]
            nt = None
            if not (triv and ctor_shapes(flags, size) == [list(x) for x in g["shapes"]]):
                if not a.nontrivial:
                    _why(reasons, "not trivial", g)
                    continue
                es = ents[where[0]]
                nt = next((b for b in (ctor_body(es[k].text, g["vptr_label"], structs) for k in where[1]
                                       if es[k].kind == "cfunc") if b), None)
                if nt is None:
                    _why(reasons, "ctor body not in C (or not convertible)", g)
                    continue
                have = CC.struct_fields(types[declared[cls][0]])
                if any(o in have and have[o] != f for o, f in nt[4].items()):
                    _why(reasons, "field differs from the class's", g)
                    continue
            if (nt is None and size == 0x10 and base) or (nt is not None and bool(nt[3]) != bool(base)):
                _why(reasons, "base mismatch", g)
                continue
            if (nt is None and size == 0x28) or (nt is not None and base):
                b = nt[3] if nt is not None else g["base"]
                if not base:
                    _why(reasons, "base mismatch", g)
                    continue
                bnew = ctor_names(base) if "::" not in base else [f"_ZN{CC.mangle_cls(base)}C{k}Ev" for k in (2, 1)]
                if nt is not None and nt[5]:
                    # base ctor with arguments: `: Base(args)`, the base's ctor must have that name already
                    if b.startswith("func_"):
                        pending.add(id(g))  # fine if the base's own pair is converted in this run
                        bg = pair_by_c2.get(b)
                        if bg and "::" not in base and base in vptr_of and bg["vptr"] == vptr_of[base] \
                                and not any(x.startswith("_Z") for _, x in bg["funcs"]):
                            # or else named from the base's declared ctor with that many parameters
                            nargs = len(split_args(nt[5]))
                            decl = [m_[1] for m_ in re.finditer(rf"^    {base}\((.+)\);$", types[declared[base][0]], re.M)
                                    if len(m_[1].split(",")) == nargs]
                            bp = decl[0] if len(decl) == 1 else ", ".join(f"s32 arg{i + 1}" for i in range(nargs)) \
                                if not decl else None
                            if bp and mangle_params(bp) is not None:
                                fallback[id(g)] = (v, base, bg, bp)
                    elif not b.startswith(f"_ZN{CC.mangle_cls(base)}C2E") or b.endswith("C2Ev"):
                        _why(reasons, "base ctor with arguments not named", g)
                        continue
                elif b != bnew[0]:
                    bg = pair_by_c2.get(b)
                    if not bg or base not in vptr_of or bg["vptr"] != vptr_of[base] \
                            or any(x.startswith("_Z") for _, x in bg["funcs"]):
                        _why(reasons, "base ctor not found", g)
                        continue
                    base_renames.append((v, base, bg))
            plans.append((v, cls, g, where, nt))
    ex = set(a.exclude.split(",")) - {""}
    # two pairs storing one vptr with one signature in a version can't both be its constructor
    sigs = Counter((v, cls, nt[1] if nt else "v") for v, cls, g, _, nt in plans)
    dup = {cls for (v, cls, _), k in sigs.items() if k > 1}
    reasons["one class, two ctors with one signature"] += sum(1 for p in plans if p[1] in dup)
    plans = [p for p in plans if p[1] not in ex and p[1] not in dup]
    if a.only:
        plans = [p for p in plans if p[1] in set(a.only.split(","))]
    # a base renamed as `B()` that is itself a plan with parameters (m2c dropped pass-through args in
    # the derived call): neither the rename nor the derived ctors relying on it
    own = {(p[0], x[0]): (p[4][1] if p[4] else "v") for p in plans for x in p[2]["funcs"]}
    clash = {(v, bg["funcs"][0][1]) for v, base, bg in base_renames if own.get((v, bg["funcs"][0][0]), "v") != "v"}
    if clash:
        reasons["base ctor has parameters"] += sum(1 for p in plans if (p[0], p[4][3] if p[4] else p[2]["base"]) in clash)
        plans = [p for p in plans if (p[0], p[4][3] if p[4] else p[2]["base"]) not in clash]
        base_renames = [b for b in base_renames if (b[0], b[2]["funcs"][0][1]) not in clash]
    while True:
        own_c2 = {(p[0], p[2]["funcs"][0][1]): p[1] for p in plans}
        keep_p = [p for p in plans if id(p[2]) not in pending or own_c2.get((p[0], p[4][3])) == declared[p[1]][1]
                  or id(p[2]) in fallback]
        if len(keep_p) == len(plans):
            break
        reasons["base ctor with arguments not named"] += len(plans) - len(keep_p)
        plans = keep_p
    base_renames = [b for b in base_renames if any(p[0] == b[0] for p in plans)]
    own_c2 = {(p[0], p[2]["funcs"][0][1]) for p in plans}
    sig_renames = {}
    for p in plans:
        fb = fallback.get(id(p[2]))
        if fb and (p[0], p[4][3]) not in own_c2:
            sig_renames[(fb[0], fb[2]["funcs"][0][0])] = fb
    ev = {(b[0], b[2]["funcs"][0][0]) for b in base_renames}
    if set(sig_renames) & ev:  # one base pair, called with and without arguments: leave it
        bad = {sig_renames[k][2]["funcs"][0][1] for k in set(sig_renames) & ev}
        plans = [p for p in plans if not (id(p[2]) in fallback and p[4][3] in bad)]
        sig_renames = {k: x for k, x in sig_renames.items() if k not in ev}
    print(f"{mod}: {len(plans)} ctor pairs to convert; " + ", ".join(f"{k} {c}" for k, c in sorted(reasons.items())))
    if os.environ.get("CXX_WHY"):
        Path(os.environ["CXX_WHY"]).write_text(json.dumps(WHY))
    if a.v:
        for v, cls, g, _, nt in plans:
            print(f"  {v}: {cls}::{cls}({nt[0] if nt else ''})  {' '.join(x for _, x in g['funcs'])}")
    if not a.apply or not plans:
        return

    keep = {q: q.read_text() for q in sorted(sd.iterdir()) if q.is_file()}
    keepcfg = {}
    renames = {}  # version number -> {old: new}

    def rename_cfg(v, funcs, new):
        n = CC.fwnum(v)
        renames.setdefault(n, {}).update(dict(zip([x for _, x in funcs], new)))
        sa, fs = ROOT / f"config/{v}/symbol_addrs.{mod}.txt", ROOT / f"config/{v}/func_starts.{mod}.txt"
        for q in (sa, fs):
            if q.exists() and q not in keepcfg:
                keepcfg[q] = q.read_text()
        st, ft = sa.read_text(), (fs.read_text() if fs.exists() else "")
        pairs = list(zip(funcs, new))
        for (addr, old), mn in pairs:  # all removals first: an old name can be another clone's new one
            st = re.sub(rf"^(?:{old}|{mn})\s*=.*\n", "", st, flags=re.M)  # renamed once already (as a base)
            ft = re.sub(rf"^{old}\s*=.*\n", "", ft, flags=re.M)
        for (addr, old), mn in pairs:
            st = st.rstrip("\n") + f"\n{mn} = 0x{addr:08X}; // type:func\n"
        sa.write_text(st)
        if fs.exists():
            fs.write_text(ft)

    done_base, single_units, meminit_used = set(), set(), []
    for v, base, bg in base_renames:
        if (v, base) in done_base:
            continue
        done_base.add((v, base))
        rename_cfg(v, bg["funcs"], ctor_names(base))
        k, _ = declared[base]
        types[k] = declare_ctor(types[k], base)
    for v, base, bg, bp in sig_renames.values():
        rename_cfg(v, bg["funcs"], ctor_names(base, mangle_params(bp)))
        k, _ = declared[base]
        types[k] = declare_ctor(types[k], base, bp)
    for v, cls, g, (f, _), nt in plans:
        n = CC.fwnum(v)
        es = ents[f]
        names = [x for _, x in g["funcs"]]
        idxs = [k for k, e in enumerate(es) if n in e.vers and e.kind in ("asm", "cfunc") and e.name in names]
        assert [es[k].name for k in idxs] == names, (cls, v)
        for k in idxs:
            es[k].vers = es[k].vers - {n}
        params, sig, body, bname, fields, bargs = nt if nt else ("", "v", "", None, {}, "")
        body = body + "\n" if body.strip() else ""
        init = ""
        if bargs:
            k0, base0 = declared[cls]
            init = f" : {base0}({base_call_args(bname, bargs)})"
        if a.meminit:
            anc, c_ = [], declared.get(cls, (None, None))[1]
            while c_ and c_ in declared and c_ not in anc:
                anc.append(c_)
                c_ = declared[c_][1]
            anc_text = "\n".join(types.get(declared[c_][0], "") for c_ in anc)
            # a base class's field can't be a member initializer: the leading stores stop there
            body, inits = meminit_split(body, lambda o: bool(re.search(rf"\bunk{o:X}\b", anc_text)))
            if inits:
                init = (init + ", " if init else " : ") + ", ".join(f"{fn}({fv})" for _, fn, fv, _ in sorted(inits))
                meminit_used.append((declared[cls][0], [fn for _, fn, _, _ in inits]))
                fields = dict(fields)
                for o, fn, _, ty in inits:  # M2C_FIELD stores: the field from the cast type
                    sz = 4 if ty and ty.endswith("*") else SIZES.get(ty)
                    if sz and o not in fields and not re.search(rf"\b{fn};", types[declared[cls][0]]):
                        fields[o] = (sz, f"{ty} {fn};")
        if a.typed_body:
            # body stores through M2C_FIELD alias everything (char *): typed fields let the scheduler move the
            # vptr store past them as in SCE's code
            anc2, c_ = [], declared.get(cls, (None, None))[1]
            while c_ and c_ in declared and c_ not in anc2:
                anc2.append(c_)
                c_ = declared[c_][1]
            anc_t = "\n".join(types.get(declared[c_][0], "") for c_ in anc2)
            fields = dict(fields)

            def _typed(mm_):
                ty, o = mm_[1].strip(), int(mm_[2], 0)
                sz = 4 if ty.endswith("*") else SIZES.get(ty)
                fn = f"unk{o:X}"
                if not sz or o < 4 or re.search(rf"\b{fn}\b", anc_t) or (o in fields and fields[o][1] != f"{ty} {fn};"):
                    return mm_[0]
                fields[o] = (sz, f"{ty} {fn};")
                return f"    this->{fn} = {mm_[3]};"
            body = re.sub(r"^    M2C_FIELD\(this, ([\w ]+?\**) ?\*, (0x[0-9A-Fa-f]+|\d+)\) = ([^;]+);$", _typed, body,
                          flags=re.M)
            if cls in os.environ.get("CXX_REVERSE", "").split(","):
                # SCE's source order of independent stores is the reverse of the scheduled one here
                bl = body.rstrip("\n").split("\n")
                st = [i for i, l in enumerate(bl) if re.match(r"^    this->unk[0-9A-F]+ = [^;]+;$", l)]
                for i, j in zip(st, reversed(st)):
                    if i >= j:
                        break
                    bl[i], bl[j] = bl[j], bl[i]
                body = "\n".join(bl) + "\n"
        es.insert(idxs[0], FM.Entry(frozenset([n]), "cfunc", f"{cls}_ctor", f"{cls}::{cls}({params}){init} {{\n{body}}}\n"))
        if fields:
            k, _ = declared[cls]
            fs = CC.struct_fields(types[k])
            if any(o not in fs for o in fields):
                allf = dict(fs)
                for o, fd in fields.items():
                    allf.setdefault(o, fd)
                body_, pos = [], 4
                for o in sorted(allf):
                    sz, d = allf[o]
                    if o > pos:
                        body_.append(f"    u8 pad{pos:X}[0x{o - pos:X}];")
                    body_.append(f"    {d}")
                    pos = o + sz
                t = re.sub(r"\n    (?:u8 pad\w+\[[^\]]*\];|[^\n(]*\bunk[0-9A-F]+(?:\[[^\]]*\])?;)(?=\n)", "", types[k])
                types[k] = t.replace("public:\n", "public:\n" + "\n".join(body_) + "\n", 1)
        rename_cfg(v, g["funcs"], ctor_names(cls, sig)[2 - len(g["funcs"]):])  # C1-only: its C1 name
        if len(g["funcs"]) == 1:
            single_units.add(f)
        k, base = declared[cls]
        types[k] = declare_ctor(types[k], cls, params)
        if base and base in declared:
            bk, _ = declared[base]
            types[bk] = declare_ctor(types[bk], base)
    for f, es in ents.items():
        out = []
        for e in es:
            hits = any(n in e.vers and any(re.search(rf"\b{o}\b", e.text) for o in m) for n, m in renames.items())
            if not hits or e.kind == "rodata":
                out.append(e)
                continue
            groups = {}
            for n in e.vers:
                groups.setdefault(tuple(sorted(renames.get(n, {}).items())), set()).add(n)
            for key, vs in groups.items():
                txt = e.text
                if key:  # one pass: a name can be both renamed and another clone's new name
                    mp = dict(key)
                    txt = re.sub(r"\b(" + "|".join(re.escape(o) for o, _ in key) + r")\b", lambda m_: mp[m_[1]], txt)
                out.append(FM.Entry(frozenset(vs), e.kind, e.name, txt))
        f.write_text(FM.emit(FM.dedupe(out), fv))
    for f in single_units:
        CC.mark_function_sections(f)
    for m in renames.values():
        for o, nn in m.items():
            if o in store["funcs"] and nn not in store["funcs"]:
                store["funcs"][nn] = re.sub(rf"\b{o}\b", nn, store["funcs"][o])
    for k, fns in meminit_used:  # every member initializer names a declared field
        if any(not re.search(rf"\b{fn};", types[k]) for fn in fns):
            for q, txt in list(keep.items()) + list(keepcfg.items()):
                q.write_text(txt)
            raise SystemExit(f"member initializer of an undeclared field in {k}; restored")
    bad = CC.relayout(types)
    if bad:
        for q, txt in list(keep.items()) + list(keepcfg.items()):
            q.write_text(txt)
        raise SystemExit(f"fields overlap the base's in {', '.join(bad)}; restored")
    # member initializers of fields that ended up in a base class (declared there in this run): body statements
    moved_fns = set()

    def _fix(mm):
        own = types[declared[mm[1]][0]] if mm[1] in declared else None
        if own is None:
            return mm[0]
        keep_i, moved = [], []
        for x in split_args(mm[3]):
            fm = re.match(r"^(unk[0-9A-F]+)\((.*)\)$", x)
            if fm and not re.search(rf"\b{fm[1]};", own):
                moved.append(f"    this->{fm[1]} = {fm[2]};\n")
                moved_fns.add((mm[1], fm[1]))
            else:
                keep_i.append(x)
        if not moved:
            return mm[0]
        return f"{mm[1]}::{mm[1]}({mm[2]})" + (f" : {', '.join(keep_i)}" if keep_i else "") + " {\n" + "".join(moved)
    for f in ents:
        t = f.read_text()
        t2 = re.sub(r"^(\w+)::\1\(([^()]*)\) : (.*?) \{\n", _fix, t, flags=re.M)
        if t2 != t:
            f.write_text(t2)
    meminit_used = [(k_, [fn for fn in fns if not any(fn == y for _, y in moved_fns)]) for k_, fns in meminit_used]
    structify.SRC[mod] = sd
    structify.write_decls(mod, store)
    print(f"converted {len(plans)} ctor pairs in {len(renames)} versions")
    r = subprocess.run([sys.executable, str(ROOT / "tools/to_cxx.py"), mod, "--ver", ver, "--keep", "--no-build"],
                       cwd=ROOT, capture_output=True, text=True)

    def restore():
        if os.environ.get("CXX_KEEP"):  # debugging: leave the failed state
            sys.exit(1)
        for q, txt in list(keep.items()) + list(keepcfg.items()):
            q.write_text(txt)
        print("restored")
        sys.exit(1)
    if r.returncode:
        print("\n".join(r.stdout.splitlines()[-30:]))
        restore()
    if a.no_build:
        return
    env = dict(os.environ, REGRESS_JOBS=os.environ.get("REGRESS_JOBS", "2"), MAKE_JOBS=os.environ.get("MAKE_JOBS", "2"))
    r = subprocess.run(["tools/regress.sh", "--shared", f"{ver}:{mod}"], cwd=ROOT, capture_output=True, text=True, env=env)
    bad = [l for l in r.stdout.splitlines() if l.strip() and not l.endswith(": OK")]
    if bad:
        print("\n".join(sorted(bad)[:12]))
        culprits = set()
        for l in bad:
            m = re.match(r"^(\w+):\S+: FAIL .*MISMATCH", l)
            if m:
                cm = re.match(r"^(\w+)::\1\(", CC.first_mismatch(m[1], mod) or "")
                if cm:
                    culprits.add(cm[1])
        if culprits:
            print("mismatching classes: " + " ".join(sorted(culprits)))
        restore()
    print(f"{mod}: every version byte-matching")


if __name__ == "__main__":
    main()
