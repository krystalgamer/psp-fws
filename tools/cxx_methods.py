#!/usr/bin/env python3
"""Turn C functions with mangled member-function names into C++ member function definitions.

    tools/cxx_methods.py MODULE [--apply] [--no-build] [--exclude NAME,...] [-v]

A C entry `s32 _ZN3paf8PhWidget13UpdateCamerasEv(struct Unk_X_0 *arg0) {...}` becomes

    s32 paf::PhWidget::UpdateCameras() {
        struct Unk_X_0 *arg0 = (struct Unk_X_0 *) this;
        ...unchanged m2c body...
    }

so cc1plus emits the same symbol from the real class/method name and the body keeps m2c's types
(the copies are free: same registers, same alias sets). Parameters get their demangled types
(`cxxpN`) and are copied into m2c's `argN` the same way (references by address). Qualifies when
- the demangled signature has builtins by value (bool/char/short too: the callee's own extension
  usually equals m2c's explicit masking; the build decides), enums at namespace scope by value
  (declared `enum X {};` if unknown), pointers/references to builtins or to classes at namespace
  scope (forward-declared) and function pointers built from those; no templates;
- the C parameters are `this` + the demangled ones or a prefix of them (m2c drops trailing unused
  ones), or none
  (a static member or a member not using this; static if the store says so), and float-ness agrees;
- the return type is builtin (for classes declared in include/paf.h or vsh.h, which are shared).
The member is declared in its class: in include/paf.h / vsh.h if the class is there, else in the
module's class declaration (store types), else in a generated `class X { ... };` (store types).
--apply rebuilds every version and restores on failure; members whose symbol went missing or that
mismatched first are printed (`--exclude` them).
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
from srcdir import sharing_versions, src_dir  # noqa: E402
import importlib.util  # noqa: E402

_spec = importlib.util.spec_from_file_location("cxx_classes", ROOT / "tools/cxx_classes.py")
CC = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(CC)

BUILTIN = {"int", "unsigned", "char", "short", "long", "float", "bool", "void", "const", "signed", "double"}
SHARED = [ROOT / "include/paf.h", ROOT / "include/vsh.h"]
HEADER = re.compile(r"^(?P<ret>(?:const )?[\w ]+?\s*\**)\s*\b(?P<name>_ZN\w+)\((?P<params>[^)]*)\) \{\n")


def split_top(s):
    out, depth, cur = [], 0, ""
    for ch in s:
        if ch in "(<":
            depth += 1
        elif ch in ")>":
            depth -= 1
        if ch == "," and depth == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def parse_demangled(dm):
    """'paf::PhWidget::Set(int, paf::PhEvent*) const' -> (qual, name, [params], const) or None."""
    if "operator" in dm or "<" in re.sub(r"paf::SurfaceRCPtr<paf::Surface(?:CLUT)?>", "", dm):
        return None  # templates: only paf.h's SurfaceRCPtr
    m = re.match(r"^((?:\w+::)*\w+)::(\w+)\((.*)\)( const)?$", dm)
    if not m:
        return None
    qual, name = m[1], m[2]
    if name == qual.split("::")[-1]:
        return None  # ctor
    params = [] if m[3] in ("", "void") else split_top(m[3])
    return qual, name, params, bool(m[4])


FNPTR = re.compile(r"^(.*?)\s*\(\*\)\s*\((.*)\)$")


def param_ok(t, namespaces, enums=None):
    """builtins (by value or pointer/reference), enums at namespace scope by value, pointers/references to
    namespace-scope classes, function pointers made of those. Returns the classes to forward-declare
    (enums collected in ENUMS) or None."""
    fp = FNPTR.match(t)
    if fp:
        out = []
        for x in [fp[1]] + split_top(fp[2]):
            if x in ("", "void"):
                continue
            r = param_ok(x, namespaces, enums)
            if r is None:
                return None
            out += r
        return out
    if "(" in t:
        return None
    if re.search(r"\bpaf::SurfaceRCPtr<paf::Surface(?:CLUT)?>", t):
        return [] if ("&" in t or "*" in t) else None  # paf.h's template
    words = re.findall(r"[A-Za-z_][\w:]*", t)
    indirect = "*" in t or "&" in t
    classes = [w for w in words if w not in BUILTIN]
    if not classes:
        return []
    if len(classes) != 1:
        return None
    c = classes[0]
    parts = c.split("::")
    if len(parts) == 3 and not indirect and parts[0] in namespaces and enums is not None \
            and re.search(rf"\benum {parts[2]}\b", "\n".join(p.read_text() for p in SHARED)):
        return []  # a nested enum declared in paf.h/vsh.h (paf::Surface::PageMode)
    if len(parts) > 2 or (len(parts) == 2 and parts[0] not in namespaces):
        return None
    if not indirect:
        # by value: only an enum (a class by value is not m2c's register code)
        if enums is None or c in ("wchar_t",):
            return None
        enums.add(c)
        return []
    return [] if c == "wchar_t" else [c]


def decl_param(t, name):
    """`void (*)(int)` + n -> `void (*n)(int)`; `int` + n -> `int n`."""
    fp = FNPTR.match(t)
    return f"{fp[1]} (*{name})({fp[2]})" if fp else f"{t} {name}"


def class_block(text, qual):
    """(start, end) of the body of `class Name ... { ... };` for qual in text (namespace-aware enough
    for paf.h: `namespace paf {` ... `class X`)."""
    name = qual.split("::")[-1]
    for m in re.finditer(rf"^(\s*)(?:class|struct) {name}\b[^;{{]*\{{", text, re.M):
        if "::" in qual:
            ns = qual.rsplit("::", 1)[0]
            before = text[:m.start()]
            opened = [x.start() for x in re.finditer(rf"^namespace {ns} \{{", before, re.M)]
            closed = [x.start() for x in re.finditer(rf"^\}} // namespace {ns}", before, re.M)]
            if not opened or (closed and closed[-1] > opened[-1]):
                continue
        depth, i = 0, m.end() - 1
        while i < len(text):
            if text[i] == "{":
                depth += 1
            elif text[i] == "}":
                depth -= 1
                if depth == 0:
                    return m.end(), i
            i += 1
    return None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("module")
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--no-build", action="store_true")
    ap.add_argument("--exclude", default="")
    ap.add_argument("-v", action="store_true")
    ap.add_argument("--keep", action="store_true", help="keep the changes on failure")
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
    statics = structify.static_members(mod, store)
    shared_text = {p: p.read_text() for p in SHARED}
    namespaces = {"paf"} | {m[1] for t in shared_text.values() for m in re.finditer(r"^namespace (\w+) \{", t, re.M)}
    exclude = set(a.exclude.split(",")) - {""}

    plans, why = [], {}
    all_src = "\n".join(pp.read_text() for pp in ROOT.glob("src/*/*.c"))
    sigs = {}  # mangled name -> member declaration (one per name across versions)
    for f, es in ents.items():
        for k, e in enumerate(es):
            if e.kind != "cfunc":
                continue
            hm = HEADER.match(e.text)
            if not hm or hm["name"] in exclude or re.search(r"[CD][0-3]E", hm["name"]):
                continue
            pd = parse_demangled(structify._demangle(hm["name"]))
            if not pd:
                why["demangled form"] = why.get("demangled form", 0) + 1
                if os.environ.get("CM_WHY"): print("skip", "demangled form", hm["name"], repr(hm["params"]))
                continue
            qual, name, params, const = pd
            if qual.count("::") > 1 or ("::" in qual and qual.split("::")[0] not in namespaces):
                why["nested class"] = why.get("nested class", 0) + 1
                if os.environ.get("CM_WHY"): print("skip", "nested class", hm["name"], repr(hm["params"]))
                continue
            fwd = []
            pen = set()
            for t in params:
                r = param_ok(t, namespaces, pen)
                if r is None:
                    break
                fwd += r
            else:
                r = 0
            if r is None:
                why["parameter types"] = why.get("parameter types", 0) + 1
                if os.environ.get("CM_WHY"): print("skip", "parameter types", hm["name"], repr(hm["params"]))
                continue
            cps = [] if hm["params"].strip() in ("", "void") else [x.strip() for x in hm["params"].split(",")]
            static = hm["name"] in statics
            for tx in shared_text.values():
                se = class_block(tx, qual)
                if se and re.search(rf"^\s*static\b[^;(]*\b{name}\s*\(", tx[se[0]:se[1]], re.M):
                    static = True
            nsfunc = qual in namespaces  # vsh::BusyIcon_Inc(): a function in a namespace
            if nsfunc:
                if len(cps) > len(params):
                    why["parameter count"] = why.get("parameter count", 0) + 1
                    if os.environ.get("CM_WHY"): print("skip", "parameter count", hm["name"], repr(hm["params"]))
                    continue
                this, rest = None, cps
            elif cps and not static and (len(cps) == len(params) + 1 or (
                    len(cps) <= len(params) and re.search(r"\b(?:arg0|self)$", cps[0])
                    and (len(cps) < len(params) or all("float" in x for x in params[len(cps) - 1:])))):
                # m2c drops unused trailing parameters; one missing non-float parameter could also be a
                # static member (Unload(View*, cb) = (arg0, arg1)): not guessed
                this, rest = cps[0], cps[1:]
            elif cps and not static and len(cps) <= len(params) and re.search(r"\barg0$", cps[0]) \
                    and re.match(r"^(?:struct Unk_\w+|Class_\w+)\s*\*", cps[0]):
                # an m2c struct pointer (`arg0->unk1E8`) as the first C parameter: `this` (m2c dropped the rest)
                this, rest = cps[0], cps[1:]
            elif not cps:
                this, rest = None, []
            elif not static and len(cps) == len(params) and not nsfunc \
                    and not re.match(r"^(?:struct Unk_\w+|Class_\w+)\s*\*", cps[0]) \
                    and not next((p for p, tx in shared_text.items() if class_block(tx, qual)), None) \
                    and not re.search(rf"->\s*(?:[\w:]+::)?{name}\s*\(", all_src):
                # a member of a module class that uses no `this` and is never called through an object: static
                static = True
                this, rest = None, cps
            elif static and len(cps) <= len(params):
                this, rest = None, cps
            else:
                why["parameter count"] = why.get("parameter count", 0) + 1
                if os.environ.get("CM_WHY"): print("skip", "parameter count", hm["name"], repr(hm["params"]))
                continue
            ret = hm["ret"].strip()
            in_shared = None if nsfunc else next((p for p, t in shared_text.items() if class_block(t, qual)), None)
            if in_shared and not re.match(r"^(?:void|s8|u8|s16|u16|s32|u32|f32|int|M2C_UNK)$", ret):
                why["return type"] = why.get("return type", 0) + 1
                if os.environ.get("CM_WHY"): print("skip", "return type", hm["name"], repr(hm["params"]))
                continue
            pro = []
            if this:
                cty = re.sub(r"\b(?:arg0|self)$", "", this).strip()
                pro.append(f"    {this} = ({cty}) this;")
            bad = False
            for i, c in enumerate(rest):
                mm = re.match(r"^(.*?)\s*\b(\w+)$", c)
                if not mm:
                    bad = True
                    break
                t = params[i]
                byval_float = "float" in t and not FNPTR.match(t) and "*" not in t and "&" not in t
                if byval_float != (mm[1] in ("f32", "float")) or (mm[2].startswith("arg") and mm[2] != f"arg{i + (1 if this else 0)}"):
                    bad = True
                    break
                amp = "&" if "&" in t else ""
                pro.append(f"    {c} = ({mm[1]}) {amp}cxxp{i + 1};")
            if bad:
                why["parameter types"] = why.get("parameter types", 0) + 1
                if os.environ.get("CM_WHY"): print("skip", "parameter types", hm["name"], repr(hm["params"]))
                continue
            cq = " const" if const else ""
            decl_params = ", ".join(decl_param(t, f"cxxp{i + 1}") for i, t in enumerate(params))
            head = f"{ret} {qual}::{name}({decl_params}){cq} {{\n"
            body = e.text[hm.end():]
            new = head + "".join(p + "\n" for p in pro) + body
            member = f"    {'static ' if static and not this and not nsfunc else ''}{ret} {name}({', '.join(params)}){cq};"
            if sigs.setdefault(hm["name"], member) != member:
                why["differs between versions"] = why.get("differs between versions", 0) + 1
                if os.environ.get("CM_WHY"): print("skip", "differs between versions", hm["name"], repr(hm["params"]))
                continue
            plans.append((f, e, new, qual, member, fwd + [f"enum:{x}" for x in sorted(pen)], in_shared, hm["name"]))
    # a member already declared in its class with another return type (e.g. `int` vs m2c's `s32`)
    INTLIKE = {"int", "s32", "M2C_UNK", "u32", "unsigned int", "void"}

    def declared_as(qual, member):
        nm = re.sub(r"^\s*(?:static\s+)?[\w:<>\s\*&]+?\s(\**\w+\()", r"\1", member.strip()).lstrip("*")
        for t in list(shared_text.values()) + list(types.values()):
            se = class_block(t, qual)
            if se:
                for l in t[se[0]:se[1]].split("\n"):
                    # parameter names in the class declaration (`int SetStyle(int id, int style, int value);`)
                    ln = re.sub(r"(?<=[\w*&>])\s+(?!const\b)[A-Za-z_]\w*\s*(?=[,)])", "", l)
                    if nm in ln and ln.strip() != member.strip():
                        return l.strip()
        return None

    def retype(p):
        """a member declared with another int-like return type (s32 vs int): the definition takes it"""
        d = declared_as(p[3], p[4])
        if d is None:
            return p
        dm = re.match(r"^(?:static\s+|virtual\s+)?(.*?)\s*\b\w+\(", d)
        mm = re.match(r"^\s*(?:static\s+)?(.*?)\s*\b\w+\(", p[4])
        if not dm or not mm or dm[1] not in INTLIKE or mm[1] not in INTLIKE or (dm[1] == "void") != (mm[1] == "void"):
            return None
        new = p[2].replace(mm[1] + " " + p[3] + "::", dm[1] + " " + p[3] + "::", 1)
        return (p[0], p[1], new, p[3], d if d.startswith("    ") else "    " + d, *p[5:])
    kept = [q for q in (retype(p) for p in plans) if q is not None]
    if len(kept) != len(plans):
        why["declared with another return type"] = len(plans) - len(kept)
    plans = kept
    print(f"{mod}: {len(plans)} member functions to define; skipped: "
          + ", ".join(f"{k} {n}" for k, n in sorted(why.items())))
    if a.v:
        for p in plans:
            print(f"  {p[3]}::{p[4].strip()}")
    if not a.apply or not plans:
        return

    keep = {q: q.read_text() for q in sorted(sd.iterdir()) if q.is_file()}
    keep.update(shared_text)
    # declarations
    members = {}  # qual -> [member]
    fwds = set()
    for f, e, new, qual, member, fwd, in_shared, mname in plans:
        if member not in members.setdefault(qual, []):
            members[qual].append(member)
        fwds.update(fwd)
    declared = {}
    for kk, t in types.items():
        for m in re.finditer(r"^class (\w+)\b", t, re.M):
            declared[m[1]] = kk
    gen = []
    shared_fwd = {}
    for f, e, new, qual, member, fwd, in_shared, mname in plans:
        if in_shared:
            shared_fwd.setdefault(in_shared, set()).update(fwd)
    for sh, cs in shared_fwd.items():
        t = sh.read_text()
        cs = sorted(c for c in cs if not class_block(t, c.replace("enum:", "")) and not re.search(
            rf"\b(?:class|enum) {c.split('::')[-1].replace('enum:', '')}\b", t))
        if cs:
            def fl1(c):
                kind = "enum" if c.startswith("enum:") else "class"
                c = c.replace("enum:", "")
                body = " {}" if kind == "enum" else ""
                return (f"namespace {c.rsplit('::', 1)[0]} {{ {kind} {c.split('::')[-1]}{body}; }}\n" if "::" in c
                        else f"{kind} {c}{body};\n")
            fl = "".join(fl1(c) for c in cs)
            t = t.replace("#ifdef __cplusplus\n", "#ifdef __cplusplus\n\n/* forward declarations (tools/cxx_methods.py) */\n"
                          + fl, 1)
            sh.write_text(t)
    def missing(text, se, ms):
        have = {l.strip() for l in text[se[0]:se[1]].split("\n")}
        return "".join(m + "\n" for m in ms if m.strip() not in have)
    for qual, ms in sorted(members.items()):
        block = "".join(m + "\n" for m in ms)
        if qual in namespaces:
            # the decls are inside extern "C" {}: functions in a namespace would get C linkage
            gen.append(f"extern \"C++\" {{\nnamespace {qual} {{\n{block}}}\n}}\n")
            continue
        sh = next((p for p, t in shared_text.items() if class_block(t, qual)), None)
        if sh:
            t = sh.read_text()
            s0, e0 = class_block(t, qual)
            sh.write_text(t[:e0] + missing(t, (s0, e0), ms) + t[e0:])
        elif "::" not in qual and qual in declared:
            kk = declared[qual]
            s0, e0 = class_block(types[kk], qual)
            types[kk] = types[kk][:e0] + missing(types[kk], (s0, e0), ms) + types[kk][e0:]
        elif "::" in qual and any(class_block(t, qual) for t in types.values()):
            # a namespace class the store already defines (an earlier run's block)
            kk = next(k for k, t in types.items() if class_block(t, qual))
            s0, e0 = class_block(types[kk], qual)
            types[kk] = types[kk][:e0] + missing(types[kk], (s0, e0), ms) + types[kk][e0:]
        else:
            ns, _, cn = qual.rpartition("::")
            if ns and ns not in namespaces:
                continue
            cls = f"class {cn} {{\npublic:\n{block}}};\n"
            gen.append(f"namespace {ns} {{\n{cls}}}\n" if ns else cls)
    # forward declarations and enums go to the top of the block: existing classes (above `gen`) use them too
    known = "\n".join([p.read_text() for p in SHARED] + list(types.values()))
    head = []
    enums_needed = {c[5:] for c in fwds if c.startswith("enum:")}
    fwds = {c for c in fwds if not c.startswith("enum:")}
    for c in sorted(enums_needed):
        ns, _, cn = c.rpartition("::")
        if re.search(rf"\benum {cn}\b", known):
            continue
        head.append(f"namespace {ns} {{ enum {cn} {{}}; }}\n" if ns else f"enum {cn} {{}};\n")
    for c in sorted(fwds):
        if any(class_block(t, c) for t in shared_text.values()):
            continue
        ns, _, cn = c.rpartition("::")
        line = f"namespace {ns} {{ class {cn}; }}\n" if ns else f"class {cn};\n"
        if line not in known:
            head.append(line)
    if gen or head:
        # keep the block of earlier runs (its classes may have got members above)
        prev = types.get("0_cxx_methods", "")
        if head and prev.startswith("#ifdef __cplusplus\n"):
            prev = "#ifdef __cplusplus\n" + "".join(head) + prev[len("#ifdef __cplusplus\n"):]
        elif head:
            gen = head + gen
        if prev.rstrip().endswith("#endif"):
            types["0_cxx_methods"] = prev[:prev.rstrip().rindex("#endif")] + "".join(gen) + "#endif"
        else:
            types["0_cxx_methods"] = "#ifdef __cplusplus\n" + "".join(gen) + "#endif"
    for f, e, new, *_ in plans:
        e.text = new
    for f in files:
        f.write_text(FM.emit(FM.dedupe(ents[f]), fv))
    structify.SRC[mod] = sd
    structify.write_decls(mod, store)
    print(f"defined {len(plans)} member functions ({len(members)} classes)")

    def restore():
        if a.keep:
            sys.exit(1)
        for q, txt in keep.items():
            q.write_text(txt)
        print("restored")
        sys.exit(1)
    r = subprocess.run([sys.executable, str(ROOT / "tools/to_cxx.py"), mod, "--ver", ver, "--keep", "--no-build"],
                       cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        print("\n".join(r.stdout.splitlines()[-8:]))
        restore()
    if a.no_build:
        return
    env = dict(os.environ, REGRESS_JOBS=os.environ.get("REGRESS_JOBS", "2"), MAKE_JOBS=os.environ.get("MAKE_JOBS", "2"))
    r = subprocess.run(["tools/regress.sh", "--shared", f"{ver}:{mod}"], cwd=ROOT, capture_output=True, text=True, env=env)
    bad = [l for l in r.stdout.splitlines() if l.strip() and not l.endswith(": OK")]
    if bad:
        print("\n".join(sorted(bad)[:12]))
        by_dm = {structify._demangle(p[7]): p[7] for p in plans}
        culprits = set()
        for l in bad:
            m = re.match(r"^(\w+):\S+: FAIL (.*)", l)
            if not m:
                continue
            if "MISMATCH" in m[2]:
                n = CC.first_mismatch(m[1], mod) or ""
                if n in by_dm:
                    culprits.add(by_dm[n])
            else:
                mk = subprocess.run(["make", "-k", f"VERSION={m[1]}", f"MODULE={mod}"], cwd=ROOT, capture_output=True, text=True)
                for u in re.findall(r"undefined reference to `([^']+)'", mk.stdout + mk.stderr):
                    if u in by_dm:
                        culprits.add(by_dm[u])
        if culprits:
            print("mismatching members: " + ",".join(sorted(culprits)))
        restore()
    print(f"{mod}: every version byte-matching")


if __name__ == "__main__":
    main()
