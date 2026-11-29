#!/usr/bin/env python3
"""`paf::View::GetTexture` (returns paf::SurfaceRCPtr<paf::Surface> by value) in m2c C -> C++.

m2c shows the hidden return pointer, one use of the temporary and the inlined ~SurfaceRCPtr:

    _ZNK3paf4View10GetTextureEPKc((s32*) &sp0, view, name);
    <one statement using &sp0>;
    if (sp0 != NULL) { t = sp0->refCount - 1; sp0->refCount = t; if (t > 0) {} else { sp0->~D0(); } }

which is a block with a SurfaceRCPtr temporary:

    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (view))->paf::View::GetTexture(name);
        <the statement, &sp0 -> &tex>;
    }

    tools/cxx_rcptr.py MODULE [--apply]   (--apply: rewrite, shared regress, restore on failure)
"""
import argparse
import os
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from srcdir import src_dir  # noqa: E402

C1 = "_ZN3paf12SurfaceRCPtrINS_7SurfaceEEC1EPS1_"
CREATE = re.compile(
    r"^(?P<i>[ ]+)(?:_ZNK3paf4View10GetTextureEPKc\((?:\([^()]*\) )?&(?P<v>sp\w*), (?P<view>[^,]+), (?P<name>[^;]+)\)"
    r"|" + C1 + r"\((?:\([^()]*\) )?&(?P<v2>sp\w*), (?P<p>[^;]+)\));$")


def release_ok(lines, v):
    """The inlined ~SurfaceRCPtr (m2c: M2C_FIELD or struct-field forms)."""
    rc = rf"(?:M2C_FIELD\({v}, s32 \*, 4\)|{v}->unk4)"
    vc = rf"(?:M2C_FIELD\(M2C_FIELD\({v}, void \*\*, 0\), M2C_UNK \(\*\*\)\(void \*\), 4\)|{v}->unk0->unk4)\({v}\);"
    one = [rf"if \({v} != NULL\) \{{", rf"\w+ = {rc} - 1;", rf"{rc} = \w+;", r"if \(\w+ > 0\) \{", "", r"\} else \{", vc, r"\}", r"\}"]
    two = [rf"if \(\({v} == NULL\) \|\| \(\w+ = {rc} - 1, {rc} = \w+, \(\w+ > 0\)\)\) \{{", "", r"\} else \{", vc, r"\}"]
    body = [l.strip() for l in lines]
    for pat in (one, two):
        if len(body) >= len(pat) and all(re.fullmatch(p, b) for p, b in zip(pat, body)):
            return len(pat)
    return 0


def rewrite(text):
    lines = text.split("\n")
    out, k, n = [], 0, 0
    while k < len(lines):
        m = CREATE.match(lines[k])
        if not m:
            out.append(lines[k])
            k += 1
            continue
        i, v = m["i"], m["v"] or m["v2"]
        j, mid = k + 1, []
        while j < len(lines) and lines[j].startswith(i) and not lines[j].startswith(i + " ") \
                and not re.search(rf"\b{v}\b", lines[j]) and lines[j].rstrip().endswith(";") and "{" not in lines[j]:
            mid.append(lines[j])
            j += 1
        use = lines[j] if j < len(lines) else ""
        r = release_ok(lines[j + 1:j + 12], v) if len(re.findall(rf"\b{v}\b", use)) == 1 and f"&{v}" in use \
            and use.startswith(i) and not use.startswith(i + " ") else 0
        if not r:
            out.append(lines[k])
            k += 1
            continue
        if m["v"]:
            decl = (f"paf::SurfaceRCPtr<paf::Surface> tex = "
                    f"((paf::View *) ({m['view']}))->paf::View::GetTexture((const char *) ({m['name']}));")
        else:
            decl = f"paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) ({m['p']}));"
        out += [f"{i}{{", f"{i}    {decl}"] + ["    " + x for x in mid] + [f"{i}    " + re.sub(rf"&{v}\b", "&tex", use.strip()), f"{i}}}"]
        k = j + 1 + r
        n += 1
    return "\n".join(out), n


def defined_in(sd, name, n):
    import fwmodel as FM
    for f in sd.glob("*.c"):
        t = f.read_text()
        if name in t and any(e.name == name and n in e.vers for e in FM.parse(t, [n])):
            return True
    return False


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("module")
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--no-build", action="store_true")
    ap.add_argument("--c1", help="func_ name of the module's SurfaceRCPtr<Surface>(Surface *) instance: renamed")
    a = ap.parse_args()
    vers = sorted((p.parent.name for p in ROOT.glob(f"config/*/{a.module}.yaml")),
                  key=lambda v: (int(re.match(r"\d+", v)[0]), v))
    sd = src_dir(vers[0], a.module)
    keep, total = {}, 0
    if a.c1 and a.apply:
        import json
        import structify
        for v in vers:
            hit = False
            for q in (ROOT / f"config/{v}/symbol_addrs.{a.module}.txt", ROOT / f"config/{v}/func_starts.{a.module}.txt"):
                if q.exists():
                    t = q.read_text()
                    nt = re.sub(rf"^{a.c1} = ", f"{C1} = ", t, flags=re.M)
                    if nt != t:
                        keep[q] = t
                        q.write_text(nt)
                        hit = True
            if not hit and src_dir(v, a.module) == sd and defined_in(sd, a.c1, int(re.match(r"\d+", v)[0])):
                # an auto-named function of this version: its address is in the name
                q = ROOT / f"config/{v}/symbol_addrs.{a.module}.txt"
                t = q.read_text()
                keep.setdefault(q, t)
                q.write_text(t.rstrip("\n") + f"\n{C1} = 0x{a.c1[5:]}; // type:func\n")
        for f in sorted(sd.glob("*.c")):
            t = f.read_text()
            nt = re.sub(rf"\b{a.c1}\b", C1, t)
            if nt != t:
                keep.setdefault(f, t)
                f.write_text(nt)
        sp = sd / f"{a.module}_decls.json"
        for q in sorted(sd.glob(f"{a.module}_decls.*")):
            keep.setdefault(q, q.read_text())
        st = json.loads(sp.read_text())
        if a.c1 in st["funcs"]:
            st["funcs"][C1] = st["funcs"].pop(a.c1).replace(a.c1, C1)
        structify.SRC[a.module] = sd
        structify.write_decls(a.module, st)
    for f in sorted(sd.glob("*.c")):
        t = f.read_text()
        if "/* lang: c++ */" not in t:
            continue
        nt, n = rewrite(t)
        if n:
            keep.setdefault(f, t)
            total += n
            if a.apply:
                f.write_text(nt)
    print(f"{a.module}: {total} GetTexture temporaries")
    if not a.apply or not total or a.no_build:
        return
    env = dict(os.environ, REGRESS_JOBS=os.environ.get("REGRESS_JOBS", "4"), MAKE_JOBS=os.environ.get("MAKE_JOBS", "1"))
    r = subprocess.run(["tools/regress.sh", "--shared", f"{vers[0]}:{a.module}"], cwd=ROOT, capture_output=True, text=True, env=env)
    bad = [l for l in r.stdout.splitlines() if l.strip() and not l.endswith(": OK")]
    if bad:
        print("\n".join(sorted(bad)[:8]))
        for q, txt in keep.items():
            q.write_text(txt)
        print("restored")
        sys.exit(1)
    print(f"{a.module}: every version byte-matching")


if __name__ == "__main__":
    main()
