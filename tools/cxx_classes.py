#!/usr/bin/env python3
"""Turn trivial gcc 3.3 destructor clone groups into C++ classes, per version.

    tools/cxx_classes.py MODULE [--apply] [--limit N] [--no-build] [-v]

Groups come from tools/cxx_groups.py (clustered across versions by shape, names, base
call, vptr label). A group qualifies for a version when it is a virtual destructor triple
D2/D1/D0 whose D2 is only `this->vptr = &vtable` (sizes 0x10/0x10/0x28) or that plus the
base-class destructor call (0x28/0x28/0x38), and in that version
- its three entries (INCLUDE_ASM or C, any names) are consecutive among the functions the
  version compiles (other versions' blocks and rodata in between are fine);
- the base call is a mangled destructor (`_ZN3paf8PhWidgetD2Ev` -> paf::PhWidget), or the D2 of
  another converted group (bases first), the same class in every version;
- the vptr label is defined in some unit of the version (INCLUDE_RODATA, or inside the rodata
  of an INCLUDE_ASM'd function): `_ZTV<class> = <label> - 8` goes into that unit, in a block
  compiled by exactly the versions that use it (fwmodel conditions, kept by add_version).
The three entries become one `Class_X::~Class_X() {}` for those versions (fwmodel edit: other
versions keep their entries), the symbols get the mangled D2/D1/D0 names in each version's
symbol_addrs, references to the old names in C compiled by those versions are renamed. Groups
already converted in some versions (mangled names) are completed for the other versions.
--apply rebuilds every version (tools/regress.sh --shared) and restores on failure.
"""
import argparse
import importlib.util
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

spec = importlib.util.spec_from_file_location("cxx_groups", ROOT / "tools/cxx_groups.py")
CG = importlib.util.module_from_spec(spec)
spec.loader.exec_module(CG)

NAME_WHY = {}
MANGLED = re.compile(r"^_ZN(\d+)(Class_\w+?)D[012]Ev$")
TRIVIAL = ((0x10, 0x10, 0x28), (0x28, 0x28, 0x38))


TEMPLATES = {
    0x10: "class A { public: virtual ~A(); };\nA::~A() {}\n",
    0x28: "class B { public: virtual ~B(); };\nclass A : public B { public: virtual ~A(); };\nA::~A() {}\n",
}
_tpl = {}


def template_shapes(flags, size):
    """Opcode shapes of D2/D1/D0 of a trivial dtor compiled with a unit's compiler and flags."""
    key = (flags, size)
    if key not in _tpl:
        from elftools.elf.elffile import ELFFile
        d = ROOT / "tmp/scratch/cxx_tpl"
        d.mkdir(parents=True, exist_ok=True)
        cc, *fl = [x for x in flags.split() if x != "-ffunction-sections"]  # the template reads .text
        src, asm, obj = d / f"t{size:x}.ii", d / f"t{size:x}.s", d / f"t{size:x}.o"
        src.write_text(TEMPLATES[size])
        subprocess.run([str(ROOT / "tmp/toolchains/bin" / cc), *fl, "-G0", "-quiet", "-o", str(asm), str(src)],
                       check=True, cwd=ROOT)
        subprocess.run([str(ROOT / "tmp/toolchains/bin/psp-as-1.3.1"), "-EL", "-G0", "-mulsw", "-o", str(obj), str(asm)],
                       check=True, cwd=ROOT)  # as the Makefile assembles C
        with open(obj, "rb") as fh:
            e = ELFFile(fh)
            text = e.get_section_by_name(".text").data()
            syms = sorted((s["st_value"], s.name) for s in e.get_section_by_name(".symtab").iter_symbols()
                          if s["st_info"]["type"] == "STT_FUNC")
        ws = [int.from_bytes(text[i:i + 4], "little") for i in range(0, len(text), 4)]
        bounds = [a for a, _ in syms] + [len(text)]
        _tpl[key] = [list(CG.shape_of(ws[a // 4:z // 4])) for a, z in zip(bounds, bounds[1:])]
    return _tpl[key]


_flags = {}


def unit_flags(f, v):
    if (f, v) not in _flags:
        _flags[(f, v)] = subprocess.run([sys.executable, str(ROOT / "tools/cc_of.py"), str(f), v],
                                        capture_output=True, text=True, cwd=ROOT).stdout.strip()
    return _flags[(f, v)]


SCALAR = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "f32": 4}


def struct_fields(text):
    """{offset: (size, decl)} of the `unkN` fields of an m2c struct or a generated class body."""
    out = {}
    for m in re.finditer(r"^\s*(.+?)\s*\bunk([0-9A-F]+)(?:\[(0x[0-9A-Fa-f]+|\d+)\])?;", text, re.M):
        ty, off, n = m[1].strip(), int(m[2], 16), int(m[3], 0) if m[3] else 1
        size = 4 if ty.endswith("*") else SCALAR.get(ty)
        out[off] = (None if size is None else size * n, m[0].strip())
    return out


GENERATED = ("is data (vptr = label", "dtor still asm/m2c")


def relayout(types):
    """Fields of generated class declarations are `unkN` at absolute offset N: redo the padding of
    every generated class after its base's fields (a base that got fields moves the derived
    class's start). Returns the classes whose fields now overlap their base's (to be undone)."""
    declared = {}
    for k, t in types.items():
        for m in re.finditer(r"^class (\w+)(?: : public ([\w:]+))? \{", t, re.M):
            declared[m[1]] = (k, m[2])
    end, bad = {}, []

    def class_end(c, depth=0):
        if c in end:
            return end[c]
        k, base = declared.get(c, (None, None))
        e = class_end(base, depth + 1) if base and base in declared and depth < 30 else 4
        if k is not None:
            for o, (sz, d) in struct_fields(types[k]).items():
                e = max(e, o + (sz or 4))
        end[c] = e
        return e
    for c, (k, base) in declared.items():
        t = types[k]
        if not any(g in t for g in GENERATED):
            continue
        fs = struct_fields(t)
        if not fs or any(f[0] is None for f in fs.values()):  # hand-typed (class) members: keep the layout
            continue
        pos = class_end(base) if base and base in declared else 4
        inherited, b = {}, base
        while b in declared and len(inherited) < 10000:
            inherited.update({o: f for o, f in struct_fields(types[declared[b][0]]).items() if o not in inherited})
            b = declared[b][1]
        fs = {o: f for o, f in fs.items() if inherited.get(o) != f}  # the base declares it already
        if fs and min(fs) < pos:
            bad.append(c)
            continue
        body = []
        for o in sorted(fs):
            sz, d = fs[o]
            if o > pos:
                body.append(f"    u8 pad{pos:X}[0x{o - pos:X}];")
            body.append(f"    {d}")
            pos = o + sz
        t = re.sub(r"\n    (?:u8 pad\w+\[[^\]]*\];|[^\n]*\bunk[0-9A-F]+(?:\[[^\]]*\])?;)(?=\n)", "", t)
        types[k] = re.sub(rf"(class {c}\b[^{{]*\{{\npublic:\n)", lambda m: m[1] + "\n".join(body) + "\n", t, count=1)
    return bad


def first_mismatch(v, mod):
    """Name of the first symbol (from the link map) whose bytes differ from the baserom."""
    from elftools.elf.elffile import ELFFile
    syms = []
    for l in (ROOT / f"tmp/build/{v}/{mod}.map").read_text().splitlines():
        m = re.match(r"\s+0x([0-9a-f]+)\s+(\S.*?)\s*$", l)
        if m and not m[2].startswith("0x") and not m[2].endswith("NON_MATCHING"):
            syms.append((int(m[1], 16), m[2]))
    syms.sort()
    # a function that changed size shifts everything after it: blame the one before the first shift
    exp = {}
    for q in (ROOT / f"config/{v}/symbol_addrs.{mod}.txt", ROOT / f"config/{v}/func_starts.{mod}.txt"):
        if q.exists():
            for mm in re.finditer(r"^(\w+) = 0x([0-9A-Fa-f]+);.*type:func", q.read_text(), re.M):
                exp[mm[1]] = int(mm[2], 16)
    prev = None
    for x, n in syms:
        if n in exp and exp[n] != x:
            if prev:
                return prev
            break
        if n in exp or "::" in n:
            prev = n
    a = (ROOT / f"tmp/build/{v}/{mod}.prx").read_bytes()
    b = (ROOT / f"tmp/baserom/{v}/{mod}.prx").read_bytes()
    with open(ROOT / f"tmp/baserom/{v}/{mod}.prx", "rb") as fh:
        seg = next(s for s in ELFFile(fh).iter_segments() if s["p_type"] == "PT_LOAD")
        off, size = seg["p_offset"], seg["p_filesz"]
    for i in range(off, off + size, 4):
        if a[i:i + 4] != b[i:i + 4]:
            va = i - off
            best = None
            for x, n in syms:
                if x <= va:
                    best = n
                else:
                    break
            return best
    return None


def dtor_body(text, label, structs, allow_empty=False):
    """m2c C of a non-trivial D2/D1 -> (body of `X::~X()`, base D2 name or None, {offset: field}) or
    None: the vptr store of `label` goes (the compiler emits it), a final `B(arg0);` is the base
    destructor, `arg0` becomes `this` (fields from m2c's struct of arg0)."""
    m = re.match(r"^void \w+\((?:struct (\w+) \*|(?:const )?\w+ \*+ ?)arg0\) \{\n(.*)\n\}\n*$", text, re.S)
    if not m:
        return None
    lines = m[2].split("\n")
    vp = [i for i, l in enumerate(lines) if re.match(
        rf"^    (?:arg0->unk0|\*arg0|M2C_FIELD\(arg0, [\w ]+\*+, 0\)) = (?:\([^)]*\) )?&{label};$", l)]
    if len(vp) != 1:
        return None
    del lines[vp[0]]
    while lines and not lines[-1].strip():
        lines.pop()
    base, base_line = None, None
    # the base call; m2c drops `this` when it is passed through unchanged: `B();`
    bm = re.match(r"^    (\w+)\((?:(?:\([^()]*\) )?arg0)?\);$", lines[-1]) if lines else None
    if bm:
        base = bm[1]
        base_line = re.sub(r"\barg0\b", "this", lines.pop())
    # a base whose destructor is inline and only resets the vptr: `*arg0 = &L_base;` last (before its base's call)
    vs = re.match(r"^    (?:arg0->unk0|\*arg0|M2C_FIELD\(arg0, [\w ]+\*+, 0\)) = (?:\([^)]*\) )?&(D_\w+);$",
                  lines[-1]) if lines else None
    if vs and vs[1] != label:
        base = f"inline:{vs[1]}:{base or ''}"
        lines.pop()
        while lines and not lines[-1].strip():
            lines.pop()
    body = "\n".join(lines)
    if re.search(r"\barg0->unk0\b|\*arg0\b|_ZdlPv|\breturn\b", body) or not (body.strip() or allow_empty):
        return None
    fields = {}
    if m[1]:
        st = structs.get(m[1], {})
        for o, f in st.items():
            if re.search(rf"\barg0->unk{o:X}\b", body):
                if f[0] is None:
                    return None
                fields[o] = f
    if re.search(r"\barg0->unk", body) and not fields:
        return None
    body = re.sub(r"\barg0\b", "this", body)
    body = re.sub(r"(?<![\w)\].>])this ([+-]) ", r"(u8 *) this \1 ", body)  # m2c's arg0 + N is in bytes
    return body, base, fields, base_line


def mark_function_sections(f):
    """Build a unit with -ffunction-sections (its INCLUDE_ASM functions too): the link script then
    discards the ctor/dtor clones the original binary lacks."""
    t = f.read_text()
    if "INCLUDE_ASM_FUNCTION_SECTIONS" in t:
        return
    t = re.sub(r"/\* cflags(\[[^\]]*\])?: ([^*]*?) \*/", r"/* cflags\1: \2 -ffunction-sections */", t)
    if not re.search(r"/\* cflags: ", t):
        t = t.replace("/* lang: c++ */\n", "/* lang: c++ */\n/* cflags: -O2 -ffunction-sections */\n", 1)
    t = t.replace('#include "common.h"', '#define INCLUDE_ASM_FUNCTION_SECTIONS 1\n#include "common.h"', 1)
    f.write_text(t)


def fwnum(v):
    return int(re.match(r"\d+", v)[0])


def mangle_cls(qual):
    return "".join(f"{len(p)}{p}" for p in qual.split("::"))


def dtor_names(cls):
    return [f"_ZN{mangle_cls(cls)}D{k}Ev" for k in (2, 1, 0)]


def vtable_name(cls):
    return f"_ZTV{mangle_cls(cls)}"


def demangled_class(dname):
    dm = structify._demangle(dname)
    m = re.match(r"^(.*)::~(\w+)\(\)$", dm)
    return m[1] if m else None


def migrate_aliases(files, ents, fv):
    """Older runs put `_ZTV` aliases at the end of a unit under an explicit version list; move
    each next to the vtable label's INCLUDE_RODATA in every version it selects."""
    moved = 0
    for f in files:
        for e in list(ents[f]):
            ms = list(re.finditer(r'/\* vtable of \w+ \(data\) \*/\n(__asm__\("\.globl (\w+)\\n\w+ = (\w+) - 8\\n"\);\n)', e.text))
            if e.kind != "other" or not ms:
                continue
            ents[f].remove(e)
            for m in ms:
                asm, vt, label = m[1], m[2], m[3]
                for n in e.vers:
                    for g, es in ents.items():
                        pos = next((k + 1 for k, x in enumerate(es) if x.kind == "rodata" and x.name == label and n in x.vers), None)
                        if pos is not None:
                            es.insert(pos, FM.Entry(frozenset([n]), "alias", vt, asm))
                            break
                    else:
                        raise SystemExit(f"{vt}: no INCLUDE_RODATA of {label} for {n}")
                moved += 1
    return moved


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("module")
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--no-build", action="store_true")
    ap.add_argument("-v", action="store_true")
    ap.add_argument("--migrate", action="store_true", help="only move old version-listed vtable aliases")
    ap.add_argument("--nontrivial", action="store_true", help="also dtors with a body (from the C of D2/D1)")
    ap.add_argument("--exclude", default="", help="classes to leave alone (comma-separated)")
    ap.add_argument("--asm-dtors", action="store_true",
                    help="also classes whose dtor is still asm: declare the class and its vtable alias and give the "
                         "asm D2/D1/D0 the mangled names, so their constructors (tools/cxx_ctors.py) can be C++")
    a = ap.parse_args()
    mod = a.module
    have = sorted((p.parent.name for p in ROOT.glob(f"config/*/{mod}.yaml")), key=lambda v: (fwnum(v), v))
    ver = have[0]
    vers = [ver] + [v for v in sharing_versions(ver, mod) if v != ver]
    fv = sorted({fwnum(v) for v in vers})
    sd = src_dir(ver, mod)
    files = sorted(sd.glob("*.c"))
    ents = {f: FM.parse(f.read_text(), fv) for f in files}
    if a.migrate:
        n = migrate_aliases(files, ents, fv)
        for f in files:
            f.write_text(FM.emit(FM.dedupe(ents[f]), fv))
        print(f"{mod}: {n} vtable aliases moved next to their labels")
        return
    per = {v: CG.groups(v, mod) for v in vers}
    clusters = [c for c in CG.cluster(per, vers) if c["key"][0] == "dtor"]
    # any dtor group (trivial or not) by (version, D2 name), and a class name per cluster: a base
    # class whose own dtor stays asm/C still gets its mangled names, so derived dtors can call it
    cname, group_of = {}, {}
    for ci, c in enumerate(clusters):
        nm = None
        for g in c["by"].values():
            m = MANGLED.match(g["funcs"][0][1])
            if m:
                nm = m[2]
        g0 = next(iter(c["by"].values()))
        cname[ci] = nm or ("Class_" + g0["vptr_label"].replace("D_", "") if g0["vptr_label"] else None)
        for v, g in c["by"].items():
            if len(g["funcs"]) == 3:  # a D1/D0 pair has no D2 a derived class could call
                group_of[(v, g["funcs"][0][1])] = (ci, g)
    asm_bases = {}  # class -> {version: group}
    # vtable label names are shared across versions by different vtables now and then: a class name
    # that two clusters would get is ambiguous, neither may be converted or used as a base
    # a label name reused by another vtable in other versions: the clusters that have no mangled names
    # yet get a unique suffix (Class_X_<n>) instead of being skipped
    mangled = {ci for ci, c in enumerate(clusters) if any(MANGLED.match(g["funcs"][0][1]) for g in c["by"].values())}
    seen = {cname[ci] for ci in mangled if cname[ci]}
    for ci in sorted(cname, key=lambda ci: (ci not in mangled, ci)):
        n = cname[ci]
        if not n or ci in mangled:
            continue
        if n in seen:
            k = 2
            while f"{n}_{k}" in seen:
                k += 1
            cname[ci] = f"{n}_{k}"
        seen.add(cname[ci])
    taken = Counter(n for n in cname.values() if n)
    cls_vers = {}
    for ci, c in enumerate(clusters):
        if cname[ci]:
            cls_vers.setdefault(cname[ci], set()).update(c["by"])
    ambiguous = {n for n, k in taken.items() if k > 1}

    def compiled(v):
        """[(file, index, entry)] of the functions version v compiles, in order (per file)."""
        n = fwnum(v)
        return {f: [(k, e) for k, e in enumerate(es) if n in e.vers and e.kind in ("asm", "cfunc")] for f, es in ents.items()}
    comp = {v: compiled(v) for v in vers}
    labels_in = {}  # (v, label) -> file where it is defined for v

    def label_unit(v, label):
        key = (v, label)
        if key in labels_in:
            return labels_in[key]
        n = fwnum(v)
        out = None
        for f, es in ents.items():
            if any(e.kind == "rodata" and e.name == label and n in e.vers for e in es):
                out = f
                break
        if out is None:  # label inside a function's migrated rodata (.s of an INCLUDE_ASM entry)
            for s in (ROOT / f"tmp/asm/{v}/{mod}/nonmatchings").glob("*/*.s"):
                if re.search(rf"^dlabel {label}$", s.read_text(), re.M):
                    for f, lst in comp[v].items():
                        if f.stem == s.parent.name and any(e.name == s.stem for _, e in lst):
                            out = f
                    break
        labels_in[key] = out
        return out

    # per cluster and version: qualification
    reasons, plans = Counter(), []
    store0 = json.loads((sd / f"{mod}_decls.json").read_text())
    structs = {}
    for t in store0.get("types", {}).values():
        for m in re.finditer(r"struct (\w+) \{\n(.*?)\n\};", t, re.S):
            structs[m[1]] = struct_fields(m[2])
    for ci, c in enumerate(clusters):
        g0 = next(iter(c["by"].values()))
        sizes = tuple(g0["sizes"])
        k3 = 3 - len(sizes)  # 1: D1/D0 only, 2: D0 only (D2/D1 dropped by gc; the unit gets -ffunction-sections)
        nt = k3 > 0 or sizes not in TRIVIAL  # D1/D0 pairs: from their C (no template comparison)
        if nt and not a.nontrivial:
            reasons["not trivial"] += 1
            continue
        cls = None
        for g in c["by"].values():
            m = MANGLED.match(g["funcs"][0][1])
            if m:
                cls = m[2]
        cls = cls or cname.get(ci) or "Class_" + (g0["vptr_label"] or "").replace("D_", "")
        todo, why, vwhy = {}, Counter(), {}
        for v, g in c["by"].items():
            names = [n for _, n in g["funcs"]]
            if all(MANGLED.match(n) for n in names) and (not nt or any(
                    e.kind == "cfunc" and re.search(r"(\w+)::~\1\(\)", e.text) and e.name == MANGLED.match(names[0])[2]
                    for lst in comp[v].values() for _, e in lst)) and (not a.asm_dtors or any(
                    fwnum(v) in e.vers and f".globl {vtable_name(MANGLED.match(names[0])[2])}\\n" in e.text
                    for es_ in ents.values() for e in es_) or any(
                    e.kind == "cfunc" and re.search(r"(\w+)::~\1\(\)", e.text) and e.name == MANGLED.match(names[0])[2]
                    for lst in comp[v].values() for _, e in lst)):
                continue  # done (a non-trivial base with mangled names may still be asm)
            if any(n.startswith("_Z") and not MANGLED.match(n) for n in names):
                why["real (exported) names"] += 1
                vwhy[v] = "real (exported) names"
                continue
            if tuple(g["sizes"]) != sizes or not g["vptr"] or not g["vtable_zero"] or not g["vptr_label"]:
                why["vtable"] += 1
                vwhy[v] = "vtable"
                continue
            where = None
            for f, lst in comp[v].items():
                idx = [i for i, (_, e) in enumerate(lst) if e.name in names]
                if len(idx) == len(names) and [lst[i][1].name for i in idx] == names \
                        and idx == list(range(idx[0], idx[0] + len(names))):
                    where = (f, [lst[i][0] for i in idx])
                elif idx:
                    where = where or "split"
            if not isinstance(where, tuple):
                why["entries not consecutive" if where == "split" else "entries not found"] += 1
                continue
            if "/* lang: c++ */" not in where[0].read_text():
                why["not a C++ unit"] += 1  # e.g. a separate C library TU
                continue
            flags = unit_flags(where[0], v)
            body = None
            if nt:
                # D0 = D1 inlined + operator delete: a third function that only calls delete
                # somewhere (a list-freeing dtor next to it) is no D0
                cl = g.get("calls") or []
                nbr = [sum(1 for w in sh if (w >> 26) in (1, 4, 5, 6, 7, 20, 21, 22, 23)) for sh in g["shapes"]]
                d0x = [c for c in cl[-1] if c in g["delete"]] if cl else []
                if len(cl) != len(names) or len(d0x) != 1 or (len(names) > 1 and (
                        sorted(cl[-1]) != sorted(cl[0] + d0x) or nbr[-1] != nbr[0]
                        or g["sizes"][-1] - g["sizes"][0] > 0x30)):
                    why["not a D2/D1/D0 triple"] += 1
                    vwhy[v] = "not a D2/D1/D0 triple"
                    continue
                es = ents[where[0]]
                cs = [es[k] for k in where[1][:-1] if es[k].kind == "cfunc"]
                body = next((b for b in (dtor_body(e.text, g["vptr_label"], structs, k3 > 0) for e in cs) if b), None)
                if body is None and es[where[1][-1]].kind == "cfunc":
                    # only D0 in C: it is D1's body + operator delete(this)
                    d0 = re.sub(r"\n    (?:operator delete\(\(void \*\) \(arg0\)\)|_ZdlPv\((?:\([^()]*\) )?arg0\));(?=\n\}\n*$)",
                                "", es[where[1][-1]].text)
                    if d0 != es[where[1][-1]].text:
                        body = dtor_body(d0, g["vptr_label"], structs, k3 > 0)
                if body is None and a.asm_dtors and flags.startswith("cc1plus") \
                        and len(where[1]) == 3 and all(es[k].kind == "asm" for k in where[1]):
                    # the dtor stays asm, under its mangled names; its base dtor is the D2's last call
                    cl0 = (g.get("calls") or [[]])[0]
                    bnm = CG.load(v, mod)[1].get(cl0[-1]) if cl0 else None
                    body = ("", bnm or g["base"], {}, None, True)
                if not flags.startswith("cc1plus") or body is None:
                    if os.environ.get("CXX_DEBUG") and cs:
                        print("DBG", g["vptr_label"], cs[0].text[:240].replace("\n", " / "))
                    why["dtor body not in C (or not convertible)"] += 1
                    vwhy[v] = "dtor body not in C (or not convertible)"
                    continue
            elif not flags.startswith("cc1plus") or template_shapes(flags, sizes[0])[k3:] != [list(x) for x in g["shapes"]]:
                why["code differs from the unit's compiler"] += 1
                vwhy[v] = "code differs from the unit's compiler"
                continue
            lu = label_unit(v, g["vptr_label"])
            if lu is None:
                why["vtable label not found"] += 1
                vwhy[v] = "vtable label not found"
                continue
            todo[v] = {"names": names, "where": where, "label": g["vptr_label"], "label_unit": lu,
                       "base": body[1] if nt else g["base"], "funcs": g["funcs"],
                       "body": body[0] if nt else "", "fields": body[2] if nt else {},
                       "base_line": body[3] if nt else None, "asm": bool(nt and len(body) > 4)}
        if not todo:
            if why:
                reasons[max(why, key=why.get)] += 1
                for g in c["by"].values():
                    for _, n in g["funcs"]:
                        NAME_WHY[n] = max(why, key=why.get)
            continue
        if why:
            reasons["some versions skipped"] += 1
            for v, w in vwhy.items():
                for _, n in c["by"][v]["funcs"]:
                    NAME_WHY.setdefault(n, "version skipped: " + w)
        fields = {}
        for t in todo.values():
            for o, f in t["fields"].items():
                if fields.setdefault(o, f) != f:
                    fields = None
                    break
            if fields is None:
                break
        if fields is None:
            reasons["field types differ between versions"] += 1
            continue
        have = struct_fields(store0.get("types", {}).get(cls, ""))
        if any(o in have and have[o] != f for o, f in fields.items()):
            reasons["field differs from the class's"] += 1
            continue
        if not re.fullmatch(r"\w*[A-Za-z0-9]_?\w*", cls) or cls == "Class_":
            reasons["no class name (vtable label)"] += 1
            continue
        if re.search(rf"~{re.escape(cls)}\(\) \{{", store0.get("types", {}).get(cls, "")):
            # declared with an inline dtor (inlined into derived dtors): its out-of-line clones can't be emitted
            reasons["inline dtor (declared)"] += 1
            for t in todo.values():
                for n in t["names"]:
                    NAME_WHY[n] = "inline dtor (declared)"
            continue
        plans.append({"cls": cls, "sizes": sizes, "todo": todo, "done": [v for v in c["by"] if v not in todo],
                      "nt": nt, "fields": fields})
    # unique class names; bases
    dup = Counter(p["cls"] for p in plans)
    for p in [p for p in plans if dup[p["cls"]] > 1 or p["cls"] in ambiguous]:
        plans.remove(p)
        reasons["vtable shared by groups"] += 1
        for t in p["todo"].values():
            for n in t["names"]:
                NAME_WHY[n] = "vtable shared by groups"
    d2_of = {}  # (version, D2 name) -> plan
    for p in plans:
        for v, t in p["todo"].items():
            d2_of[(v, t["names"][0])] = p
    ok, state = [], {}

    _lone, _ld, ext_bases, inline_bases = {}, {}, {}, {}

    def lone_d2(v, b):
        if (v, b) in _lone:
            return _lone[(v, b)]
        if v not in _ld:
            _ld[v] = CG.load(v, mod)
        names, starts, raw, segs = _ld[v]
        addr = {n: a for a, n in starts.items()}.get(b)
        out = None
        if addr is not None:
            nxt = min((a for a in starts if a > addr), default=addr + 0x40)
            hi, vp, this = {}, None, {4}
            for x in range(addr, min(nxt, addr + 0x40), 4):
                w = CG.word(raw, segs, x)
                op, rs, rt, imm = w >> 26, (w >> 21) & 31, (w >> 16) & 31, w & 0xFFFF
                if op == 0 and (w & 0x3F) == 0x21 and rs in this and rt == 0:
                    this.add((w >> 11) & 31)  # move rd, a0
                elif op == 15:
                    hi[rt] = imm << 16
                elif op == 9 and rs in hi:
                    hi[rt] = (hi[rs] + (imm - 0x10000 if imm & 0x8000 else imm)) & 0xFFFFFFFF
                elif op == 43 and imm == 0 and rt in hi and rs in this:
                    vp = hi[rt]
                    break
            lbl = names.get(vp) if vp else None
            if lbl and CG.word(raw, segs, vp - 8) == 0 and CG.word(raw, segs, vp - 4) == 0:
                bc = "Class_" + lbl.replace("D_", "")
                out = (bc, {"funcs": [(addr, b)], "vptr_label": lbl, "vtable_zero": True}, bc not in taken)
        _lone[(v, b)] = out
        return out

    def call_this(b):
        """`b(this)` as C++ can call it (from b's prototype), or None."""
        m = re.match(rf"^.*\b{b}\((.*)\);\s*$", store0.get("funcs", {}).get(b, ""), re.S)
        if not m:
            return None
        ps = [x.strip() for x in m[1].split(",") if x.strip()]
        if not ps or ps == ["void"]:
            return f"{b}()"  # m2c dropped the pass-through `this`: $a0 is it already
        ty = re.sub(r"\s*\b\w+$", "", ps[0]) if len(ps) == 1 else ""
        return f"{b}(({ty}) this)" if ty else None

    def resolve(p, depth=0):
        if id(p) in state:
            return state[id(p)]
        state[id(p)] = None
        if p["sizes"][0] == 0x10 and not p["nt"]:
            p["base_cls"] = None
            state[id(p)] = True
            return True
        bases, lone, vgrp, added = set(), {}, {}, []
        for v, t in p["todo"].items():
            b = t["base"]
            if p["nt"] and b is None:
                bases.add("")
                continue
            if b and (v, b) in d2_of and depth < 20 and resolve(d2_of[(v, b)], depth + 1):
                bases.add(d2_of[(v, b)]["cls"])
            elif b and b.startswith("_Z") and demangled_class(b):
                bases.add(demangled_class(b))
            elif b and (v, b) in group_of and cname[group_of[(v, b)][0]] and group_of[(v, b)][1]["vtable_zero"] \
                    and cname[group_of[(v, b)][0]] not in ambiguous:
                ci, g = group_of[(v, b)]
                bases.add(cname[ci])
                asm_bases.setdefault(cname[ci], {})[v] = g
                added.append((cname[ci], v))
                vgrp[v] = (ci, g)
            elif b and b.startswith("inline:"):
                _, lab, bb = b.split(":", 2)
                bc = "Class_" + lab.replace("D_", "")
                bbc = None
                if bb:
                    if bb.startswith("_Z") and demangled_class(bb):
                        bbc = demangled_class(bb)
                    elif (v, bb) in d2_of and resolve(d2_of[(v, bb)], depth + 1):
                        bbc = d2_of[(v, bb)]["cls"]
                if (bb and not bbc) or bc in taken or (bc in inline_bases and inline_bases[bc][1] != bbc):
                    bases.add(None)
                else:
                    inline_bases.setdefault(bc, [lab, bbc, set()])[2].add(v)
                    bases.add(bc)
            elif b and re.match(r"^(?!func_|D_|PHANTOM_)[A-Za-z]\w*_[0-9A-F]{8}$", b):
                # an imported function (another module's export, NID-named stub) is the base D2: the base
                # class lives in that module; declared here as Ext_<stub>, its D2 a unit-local alias
                bases.add("Ext_" + b)
                ext_bases["Ext_" + b] = b
            elif b and b.startswith("func_") and lone_d2(v, b) and lone_d2(v, b)[2]:
                # a base destructor whose D1/D0 clones are gone from the binary (only derived classes
                # used it): the class comes from its own vptr store, the function becomes its D2
                bc, g, _ = lone_d2(v, b)
                bases.add(bc)
                asm_bases.setdefault(bc, {})[v] = g
                added.append((bc, v))
            elif b and b.startswith("func_") and lone_d2(v, b) \
                    and dtor_names(lone_d2(v, b)[0])[0] not in _ld[v][1].values():  # its D2 isn't elsewhere
                lone[v] = lone_d2(v, b)[:2]  # the same, its class named after another version's vptr label
            elif b and b.startswith("func_") and p["nt"] and t.get("base_line") and lone_d2(v, b) is None \
                    and not (v, b) in group_of and not (v, b) in d2_of:
                # no vptr store: not a base destructor but the body's last call (e.g. a cleanup returning 0)
                t["body"] = (t["body"] + "\n" if t["body"].strip() else "") + t["base_line"]
                t["base"], t["base_line"] = None, None
                bases.add("")
            elif b and b.startswith("func_") and not p["nt"] and lone_d2(v, b) is None \
                    and not (v, b) in group_of and not (v, b) in d2_of and call_this(b):
                # a trivial-shaped dtor whose one call is no base destructor: a cleanup method on this
                t["body"], t["base"] = f"    {call_this(b)};", None
                bases.add("")
            elif t.get("asm"):
                bases.add("")  # an asm dtor whose last call is no known base dtor: declared without a base
            else:
                bases.add(None)
        if len(bases) == 2 and None not in bases and "" not in bases:
            # X and X_2: one base class whose dtor's shape changed between versions (a cluster each, the
            # label name reused); the suffixed one, still unnamed there, becomes X's in its versions
            x, y = sorted(bases, key=len)
            ys = [v for v, (ci, _) in vgrp.items() if cname[ci] == y]
            if re.fullmatch(re.escape(x) + r"_\d+", y) and ys and all(vgrp[v][0] not in mangled for v in ys) \
                    and not set(ys) & cls_vers.get(x, set()):
                for v in ys:
                    asm_bases.get(y, {}).pop(v, None)
                    asm_bases.setdefault(x, {})[v] = vgrp[v][1]
                bases = {x}
        if lone:
            # a lone base D2 in some versions: the class the other versions' bases agree on (local)
            if not bases and len({bc for bc, _ in lone.values()}) == 1:
                bases = {bc for bc, _ in lone.values()}  # its label's class, declared by other versions
            if len(bases) == 1 and next(iter(bases)) and "::" not in next(iter(bases)) and None not in bases:
                for v, (_, g) in lone.items():
                    asm_bases.setdefault(next(iter(bases)), {})[v] = g
                    added.append((next(iter(bases)), v))
            else:
                bases.add(None)
        if (len(bases) != 1 or None in bases) and not p.get("partial"):
            # the base differs between versions (named differently, or unresolved in some): convert the
            # versions whose base is the most common class, the others stay C
            vb = {}
            for v, t in p["todo"].items():
                b = t["base"]
                if b and (v, b) in d2_of and state.get(id(d2_of[(v, b)])):
                    vb[v] = d2_of[(v, b)]["cls"]
                elif b and b.startswith("_Z") and demangled_class(b):
                    vb[v] = demangled_class(b)
            cnt = Counter(vb.values())
            if cnt:
                top = cnt.most_common(1)[0][0]
                keep_v = {v for v, c in vb.items() if c == top}
                if len(keep_v) < len(p["todo"]):
                    for c, v in added:
                        asm_bases.get(c, {}).pop(v, None)
                    rest = {v: t for v, t in p["todo"].items() if v not in keep_v}
                    if len(cnt) == 2 and set(rest) <= set(vb):
                        # the other versions' base is one other class: a class of their own (same code,
                        # another base), converted as a separate plan
                        k = 2
                        while f"{p['cls']}_b{k}" in taken or any(q["cls"] == f"{p['cls']}_b{k}" for q in plans):
                            k += 1
                        plans.append(dict(p, cls=f"{p['cls']}_b{k}", todo=rest, partial=True, done=[]))
                    p["todo"] = {v: t for v, t in p["todo"].items() if v in keep_v}
                    p["partial"] = True
                    del state[id(p)]
                    return resolve(p, depth)
        if len(bases) != 1 or None in bases:
            if os.environ.get("CXX_DEBUG"):
                print("DBG base", p["cls"], bases, {v: (t["base"], bool(t.get("base_line")), lone_d2(v, t["base"]) if t["base"] and t["base"].startswith("func_") else None, (v, t["base"]) in group_of, (v, t["base"]) in d2_of) for v, t in p["todo"].items()})
            state[id(p)] = False
            return False
        p["base_cls"] = bases.pop() or None
        state[id(p)] = True
        return True
    # a class declared already (by an earlier run, for other versions) must keep its base
    declared, placeholders = {}, set()
    for t in json.loads((sd / f"{mod}_decls.json").read_text()).get("types", {}).values():
        for m in re.finditer(r"^class (\w+)(?: : public ([\w:]+))? \{", t, re.M):
            declared[m[1]] = m[2]
            if "dtor still asm/m2c" in t:
                placeholders.add(m[1])
    for p in plans:
        if not resolve(p):
            if os.environ.get("CXX_DEBUG"):
                print("DBG nobase", p["cls"], {v: (t["base"], bool(t.get("base_line")), bool(t.get("asm"))) for v, t in p["todo"].items()})
            reasons["base not a class"] += 1
            for t in p["todo"].values():
                for n in t["names"]:
                    NAME_WHY[n] = "base not a class: " + str(t["base"])
        elif p["cls"] in declared and declared[p["cls"]] is None and p["cls"] in placeholders:
            ok.append(p)  # declared base-less as a placeholder (its dtor was asm): the base comes now
        elif p["cls"] in declared and declared[p["cls"]] != p["base_cls"] \
                and any(MANGLED.match(n) for t in p["todo"].values() for n in t["names"]):
            reasons["declared with another base"] += 1  # its names are the class's already (bases of others)
            for t in p["todo"].values():
                for n in t["names"]:
                    NAME_WHY[n] = f"declared with another base ({declared[p['cls']]} vs {p['base_cls']}), named"
        elif p["cls"] in declared and declared[p["cls"]] != p["base_cls"]:
            # declared by other versions with another base: these versions' class of its own
            k = 2
            while f"{p['cls']}_b{k}" in declared and declared[f"{p['cls']}_b{k}"] != p["base_cls"] \
                    or any(q["cls"] == f"{p['cls']}_b{k}" and q is not p and q.get("base_cls") != p["base_cls"] for q in plans):
                k += 1
            p["cls"] = f"{p['cls']}_b{k}"
            reasons["split from a class with another base"] += 1
            ok.append(p)
        else:
            ok.append(p)
    ok.sort(key=lambda p: (p["base_cls"] or "") in {q["cls"] for q in ok})  # bases first in the decls
    if a.exclude:
        ex = set(a.exclude.split(","))
        for p in ok:
            if p["cls"] in ex or p["base_cls"] in ex:
                for t in p["todo"].values():
                    for n in t["names"]:
                        NAME_WHY[n] = "excluded (mismatch): " + (p["cls"] if p["cls"] in ex else "base " + p["base_cls"])
        ok = [p for p in ok if p["cls"] not in ex and p["base_cls"] not in ex]
    if a.limit:
        ok = ok[:a.limit]
    total = len(clusters)
    trivial = total - reasons["not trivial"] if not a.nontrivial else sum(
        1 for c in clusters if tuple(next(iter(c["by"].values()))["sizes"]) in TRIVIAL)
    already = sum(1 for c in clusters if all(all(MANGLED.match(n) for _, n in g["funcs"]) for g in c["by"].values()))
    print(f"{mod}: {total} dtor groups, {trivial} trivial, {already} done, {len(ok)} to convert; skipped: "
          + ", ".join(f"{k} {n}" for k, n in sorted(reasons.items())))
    if os.environ.get("CXX_WHY"):
        Path(os.environ["CXX_WHY"]).write_text(json.dumps(NAME_WHY))
    if a.v:
        for p in ok:
            print(f"  {p['cls']} : {p['base_cls'] or '-'}  versions {' '.join(sorted(p['todo'], key=fwnum))}")
    if not a.apply or not ok:
        return

    keep = {q: q.read_text() for q in sorted(sd.iterdir()) if q.is_file()}
    keepcfg = {}
    sp = sd / f"{mod}_decls.json"
    store = json.loads(sp.read_text())
    types = store.setdefault("types", {})
    pre = store.setdefault("cxx_prelude", [])
    if "#pragma interface" not in pre:
        pre.append("#pragma interface")
    paf_text = (ROOT / "include/paf.h").read_text() + (ROOT / "include/vsh.h").read_text()
    renames = {}  # version number -> {old: new}
    used_bases = {p["base_cls"] for p in ok}
    plan_cls = {p["cls"] for p in ok}
    for bcls, byv in asm_bases.items():
        if bcls not in used_bases or bcls in plan_cls:
            continue
        types.setdefault(bcls, f"#ifdef __cplusplus\n/* dtor still asm/m2c (not trivial) */\nclass {bcls} {{\npublic:\n"
                               f"    virtual ~{bcls}();\n}};\n#endif")
        new = dtor_names(bcls)
        for v, g in byv.items():
            if all(MANGLED.match(n) for _, n in g["funcs"]):
                continue
            held = re.findall(rf"^{new[0]} = 0x([0-9A-Fa-f]+);",
                              (ROOT / f"config/{v}/symbol_addrs.{mod}.txt").read_text(), re.M)
            if any(int(x, 16) != g["funcs"][0][0] for x in held):
                continue  # the name is another function's in this version
            n = fwnum(v)
            renames.setdefault(n, {}).update(dict(zip([x for _, x in g["funcs"]], new)))
            for q in (ROOT / f"config/{v}/symbol_addrs.{mod}.txt", ROOT / f"config/{v}/func_starts.{mod}.txt"):
                if q.exists() and q not in keepcfg:
                    keepcfg[q] = q.read_text()
            sa, fs = ROOT / f"config/{v}/symbol_addrs.{mod}.txt", ROOT / f"config/{v}/func_starts.{mod}.txt"
            st, ft = sa.read_text(), (fs.read_text() if fs.exists() else "")
            pairs = list(zip(g["funcs"], new))
            for (addr, old), mn in pairs:  # all removals first: an old name can be another clone's new one
                st = re.sub(rf"^{old}\s*=.*\n", "", st, flags=re.M)
                ft = re.sub(rf"^{old}\s*=.*\n", "", ft, flags=re.M)
            for (addr, old), mn in pairs:
                st = st.rstrip("\n") + f"\n{mn} = 0x{addr:08X}; // type:func\n"
            sa.write_text(st)
            if fs.exists():
                fs.write_text(ft)
    ext_done = set()
    used_inline = {p["base_cls"] for p in ok} & set(inline_bases)
    for bc in sorted(used_inline):
        lab, bbc, ivers = inline_bases[bc]
        inh = f" : public {bbc}" if bbc else ""
        types[bc] = (f"#ifdef __cplusplus\n/* destructor inline (only resets the vptr in derived dtors); vtable "
                     f"{vtable_name(bc)} is data */\nclass {bc}{inh} {{\npublic:\n    virtual ~{bc}() {{}}\n}};\n#endif")
        vt = vtable_name(bc)
        for v in ivers:
            n = fwnum(v)
            lu = label_unit(v, lab)
            if lu is None:
                continue
            les = ents[lu]
            if any(e.kind == "alias" and e.name == vt and n in e.vers for e in les):
                continue
            pos = next((k + 1 for k, e in enumerate(les) if e.kind == "rodata" and e.name == lab and n in e.vers), None)
            if pos is not None:
                les.insert(pos, FM.Entry(frozenset([n]), "alias", vt, f'__asm__(".globl {vt}\\n{vt} = {lab} - 8\\n");\n'))
    for p in ok:
        cls, base = p["cls"], p["base_cls"]
        if base in ext_bases:
            types.setdefault(base, f"#ifdef __cplusplus\n/* a class of another module: its D2 is the import "
                                   f"{ext_bases[base]} (aliased in the units that call it) */\nclass {base} {{\npublic:\n"
                                   f"    virtual ~{base}();\n}};\n#endif")
        if base and "::" in base and not re.search(rf"\bclass {base.split('::')[-1]}\b(?!;)",
                                                   paf_text + "\n".join(types.values())):
            ns, cn = base.rsplit("::", 1)
            types.setdefault(f"0_{base}", f"#ifdef __cplusplus\nnamespace {ns} {{\nclass {cn} {{\npublic:\n    virtual ~{cn}();\n}};\n}}\n#endif")
        inh = f" : public {base}" if base else ""
        have = struct_fields(types.get(cls, ""))  # fields given earlier (tools/cxx_layout.py)
        if cls not in types or "dtor still asm/m2c" in types[cls]:  # a hand-written class (more members) is kept
            old_t = types.get(cls, "")
            types[cls] = (f"#ifdef __cplusplus\n/* vtable {vtable_name(cls)} is data (vptr = label - 8 + 8) */\n"
                          f"class {cls}{inh} {{\npublic:\n    virtual ~{cls}();\n}};\n#endif")
            ctors = re.findall(rf"^    {cls}\(.*\);$", old_t, re.M)  # declared ctors (any parameters) stay
            if ctors:
                types[cls] = types[cls].replace("public:\n", "public:\n" + "\n".join(ctors) + "\n", 1)
        if p["fields"] or have:
            allf = dict(have)
            for o, f in p["fields"].items():
                allf.setdefault(o, f)  # same type (checked when planning) or relayout reports it
            body, pos = [], 4
            for o in sorted(allf):
                sz, d = allf[o]
                if o > pos:
                    body.append(f"    u8 pad{pos:X}[0x{o - pos:X}];")
                body.append(f"    {d}")
                pos = o + sz
            t = re.sub(r"\n    (?:u8 pad\w+\[[^\]]*\];|[^\n]*\bunk[0-9A-F]+(?:\[[^\]]*\])?;)(?=\n)", "", types[cls])
            types[cls] = t.replace("public:\n", "public:\n" + "\n".join(body) + "\n", 1)
        for v, t in p["todo"].items():
            new = dtor_names(cls)[3 - len(t["names"]):]
            n = fwnum(v)
            f = t["where"][0]
            es = ents[f]
            lst = [k for k, e in enumerate(es) if n in e.vers and e.kind in ("asm", "cfunc")]
            idxs = [k for k in lst if es[k].name in t["names"]]
            assert [es[k].name for k in idxs] == t["names"], (cls, v)
            if not t.get("asm"):
                for k in idxs:
                    es[k].vers = es[k].vers - {n}
                body = (t["body"] + "\n") if t["body"] else ""
                es.insert(idxs[0], FM.Entry(frozenset([n]), "cfunc", cls, f"{cls}::~{cls}() {{\n{body}}}\n"))
            if base in ext_bases and (f, n, base) not in ext_done:
                ext_done.add((f, n, base))
                d2 = dtor_names(base)[0]
                es.insert(idxs[0], FM.Entry(frozenset([n]), "alias", d2, f'__asm__("{d2} = {ext_bases[base]}\\n");\n'))
            lf = t["label_unit"]
            les = ents[lf]
            pos = next((k + 1 for k, e in enumerate(les) if e.kind == "rodata" and e.name == t["label"] and n in e.vers), len(les))
            vt = vtable_name(cls)
            if not any(n in e.vers and f".globl {vt}\\n" in e.text for es_ in ents.values() for e in es_):
                les.insert(pos, FM.Entry(frozenset([n]), "alias", vt,
                                         f'__asm__(".globl {vt}\\n{vt} = {t["label"]} - 8\\n");\n'))
            renames.setdefault(n, {}).update(dict(zip(t["names"], new)))
            for q in (ROOT / f"config/{v}/symbol_addrs.{mod}.txt", ROOT / f"config/{v}/func_starts.{mod}.txt"):
                if q.exists() and q not in keepcfg:
                    keepcfg[q] = q.read_text()
            sa, fs = ROOT / f"config/{v}/symbol_addrs.{mod}.txt", ROOT / f"config/{v}/func_starts.{mod}.txt"
            st, ft = sa.read_text(), (fs.read_text() if fs.exists() else "")
            pairs = list(zip(t["funcs"], new))
            for (addr, old), mn in pairs:  # all removals first: an old name can be another clone's new one
                st = re.sub(rf"^{old}\s*=.*\n", "", st, flags=re.M)
                ft = re.sub(rf"^{old}\s*=.*\n", "", ft, flags=re.M)
            for (addr, old), mn in pairs:
                st = st.rstrip("\n") + f"\n{mn} = 0x{addr:08X}; // type:func\n"
            sa.write_text(st)
            if fs.exists():
                fs.write_text(ft)
    # references to the old names (derived dtors in C calling a base D2) in entries of those versions
    for f, es in ents.items():
        out = []
        for e in es:
            hits = {n: m for n, m in renames.items() if n in e.vers and any(re.search(rf"\b{o}\b", e.text) for o in m)}
            if not hits or e.kind == "rodata":
                out.append(e)
                continue
            groups = {}
            for n in e.vers:
                key = tuple(sorted(renames.get(n, {}).items()))
                groups.setdefault(key, set()).add(n)
            for key, vs in groups.items():
                txt = e.text
                if key:  # one pass: a name can be both renamed and another clone's new name
                    mp = dict(key)
                    txt = re.sub(r"\b(" + "|".join(re.escape(o) for o, _ in key) + r")\b", lambda m_: mp[m_[1]], txt)
                out.append(FM.Entry(frozenset(vs), e.kind, e.name, txt))
        f.write_text(FM.emit(FM.dedupe(out), fv))
    # versions whose operator delete is paf's export (no _ZdlPv): the D0s cc1plus emits must call it; the
    # asm label only takes before any other declaration of operator delete (paf.h): ahead of the #includes
    pafdel = []
    for v in vers:
        sa = (ROOT / f"config/{v}/symbol_addrs.{mod}.txt").read_text()
        if not re.search(r"^_ZdlPv\s*=", sa, re.M) and re.search(r"^scePaf_6261C0A5\s*=", sa, re.M):
            pafdel.append(fwnum(v))
    if pafdel:
        cond = " || ".join(f"FW_VERSION == {n}" for n in sorted(set(pafdel)))
        for f in files:
            t = f.read_text()
            if "/* lang: c++ */" not in t or 'scePaf_6261C0A5");' in t or not re.search(r"^\w+::~\w+\(\)", t, re.M):
                continue
            i = t.find("#include")
            if i >= 0:
                f.write_text(t[:i] + f'#if {cond}\nvoid operator delete(void *) throw() __asm__("scePaf_6261C0A5");\n#endif\n'
                             + t[i:])
    for f in {t["where"][0] for p in ok for t in p["todo"].values() if len(t["names"]) < 3 and not t.get("asm")}:
        mark_function_sections(f)
    for m in renames.values():
        for o, nn in m.items():
            if o in store["funcs"] and nn not in store["funcs"]:
                store["funcs"][nn] = re.sub(rf"\b{o}\b", nn, store["funcs"][o])
    allnew = {nn for m in renames.values() for nn in m.values()}
    for nn in allnew:
        if nn.endswith("D2Ev") and nn not in store["funcs"] and any(re.search(rf"\b{nn}\(", f.read_text()) for f in files):
            store["funcs"][nn] = f"void {nn}(void *self);"
    bad = relayout(types)
    if bad:
        for q, txt in list(keep.items()) + list(keepcfg.items()):
            q.write_text(txt)
        print(f"fields overlap the base's in {', '.join(bad)}; restored, rerunning without them")
        argv, ex, k = [], set(bad), 1
        while k < len(sys.argv):  # merge into an existing --exclude
            if sys.argv[k] == "--exclude" and k + 1 < len(sys.argv):
                ex |= set(sys.argv[k + 1].split(",")) - {""}
                k += 2
                continue
            if sys.argv[k].startswith("--exclude="):
                ex |= set(sys.argv[k].split("=", 1)[1].split(",")) - {""}
            else:
                argv.append(sys.argv[k])
            k += 1
        if set(bad) <= set(a.exclude.split(",")):
            raise SystemExit("excluded classes still overlap")
        sys.stdout.flush()
        os.execv(sys.executable, [sys.executable, sys.argv[0]] + argv + ["--exclude", ",".join(sorted(ex))])
    structify.SRC[mod] = sd
    structify.write_decls(mod, store)
    print(f"converted {len(ok)} classes in {len({n for n in renames})} versions")
    # m2c C calling the renamed functions may lack pass-through arguments etc.: to_cxx's fixers
    if os.environ.get("CXX_DEBUG"):
        for f in files:
            (ROOT / "tmp/scratch" / ("dbg_" + f.name)).write_text(f.read_text())
    r = subprocess.run([sys.executable, str(ROOT / "tools/to_cxx.py"), mod, "--ver", ver, "--keep", "--no-build"],
                       cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        print("\n".join(r.stdout.splitlines()[-6:]))
        for q, txt in list(keep.items()) + list(keepcfg.items()):
            q.write_text(txt)
        print("restored")
        sys.exit(1)
    if a.no_build:
        return
    env = dict(os.environ, REGRESS_JOBS=os.environ.get("REGRESS_JOBS", "2"), MAKE_JOBS=os.environ.get("MAKE_JOBS", "2"))
    r = subprocess.run(["tools/regress.sh", "--shared", f"{ver}:{mod}"], cwd=ROOT, capture_output=True, text=True, env=env)
    bad = [l for l in r.stdout.splitlines() if l.strip() and not l.endswith(": OK")]
    if bad:
        print("\n".join(sorted(bad)[:12]))
        culprits = set()
        for l in bad:
            m = re.match(r"^(\w+):\S+: FAIL ", l)
            if m:
                n = first_mismatch(m[1], mod)
                cm = re.match(r"^(\w+)::~\1\(\)", n or "")
                if cm:
                    culprits.add(cm[1])
        if culprits:
            print("mismatching classes: " + " ".join(sorted(culprits)))
        for q, txt in list(keep.items()) + list(keepcfg.items()):
            q.write_text(txt)
        print("restored")
        sys.exit(1)
    print(f"{mod}: every version byte-matching")


if __name__ == "__main__":
    main()
