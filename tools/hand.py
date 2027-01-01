#!/usr/bin/env python3
"""Put a hand-written C function into a shared source and keep it where it matches.

    tools/hand.py VER MODULE FILE.c [FILE2.c ...] [--decls DECLS.h]

FILE.c holds one function definition (its name must be an INCLUDE_ASM entry
compiled for VER). The C replaces that entry for every version compiling the
same entry, and for the versions of the function's other asm entries in the
same file (separate `#if FW_VERSION` blocks); each of those versions is rebuilt,
and the C is kept only for the versions that still match (the others keep the
asm). Optional --decls lines
(types, externs, prototypes) are added to the module's decls (json "types"
under "hand", vars/funcs by name). Prints the versions that kept the C.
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
from srcdir import sharing_versions, src_dir  # noqa: E402


def fw(v):
    return int(re.match(r"\d+", v)[0])


def splice(text, name, keep, body, fv):
    """TEXT with only NAME's INCLUDE_ASM lines replaced: by the C where every version compiling the line is in
    KEEP, by `#if <kept> C #else INCLUDE_ASM #endif` where some are; everything else stays byte-identical.
    None when a line sits in a non-FW_VERSION conditional (the caller re-emits the file instead)."""
    lines = text.splitlines(keepends=True)
    inc = re.compile(r'^INCLUDE_ASM\("[^"]+", ' + re.escape(name) + r'\);\s*$')
    allv = frozenset(fv)
    stack = []  # (versions of the enclosing block, versions not yet taken by this chain, fw-condition?)
    cur = allv
    out = []
    for ln in lines:
        s = ln.rstrip("\n")
        m = re.match(r"^#\s*(if|ifdef|ifndef|elif|else|endif)\b(.*)$", s)
        if m:
            d, cond = m[1], m[2].strip()
            if d in ("if", "ifdef", "ifndef"):
                if d == "if" and "FW_VERSION" in cond:
                    vs = frozenset(v for v in cur if FM.evaluate(cond, v))
                    stack.append((cur, cur - vs, True))
                    cur = vs
                else:
                    stack.append((cur, cur, None))  # opaque (#ifdef NON_MATCHING, ...)
            elif stack and d in ("elif", "else"):
                outer, rest, isfw = stack[-1]
                if isfw:
                    vs = frozenset(v for v in rest if FM.evaluate(cond, v)) if d == "elif" else rest
                    stack[-1] = (outer, rest - vs, True)
                    cur = vs
            elif stack and d == "endif":
                cur = stack.pop()[0]
            out.append(ln)
            continue
        if inc.match(s):
            if any(isfw is None for _, _, isfw in stack):
                return None
            kv = cur & keep
            if kv and kv == cur:
                out.append(FM.simplify_fw(body, kv))
            elif kv:
                out.append(f"#if {FM.condition(kv, sorted(cur))}\n{FM.simplify_fw(body, kv)}#else\n{ln}#endif\n")
            else:
                out.append(ln)
            continue
        out.append(ln)
    return "".join(out)


def emitted_ok(f, old, new, name, body, fv, got):
    """Safety check of a re-emitted file: every version keeps its other code, line for line (GOT: versions
    whose INCLUDE_ASM line became the C)."""
    a, b = FM.active(old, fv), FM.active(new, fv)
    inc = re.compile(r'INCLUDE_ASM\("[^"]+", ' + re.escape(name) + r'\);$')
    c = FM.active(body, fv)
    for v in fv:
        if v in got:
            n = len(c[v])
            k = next((i for i in range(len(b[v])) if b[v][i:i + n] == c[v]), None)
            ok = k is not None and b[v][:k] + b[v][k + n:] == [x for x in a[v] if not inc.match(x)]
        else:
            ok = a[v] == b[v]
        if not ok:
            print(f"{f.name}: re-emitting the file for {name} would change other code of {v}; not written")
            return False
    return True


def build(v, mod):
    r = subprocess.run(["make", f"VERSION={v}", f"MODULE={mod}"], cwd=ROOT, capture_output=True, text=True)
    return ": OK" in r.stdout + r.stderr, r.stdout + r.stderr


def main():
    import fcntl
    (ROOT / "tmp").mkdir(exist_ok=True)
    _lk = open(ROOT / "tmp" / "hand.lock", "a")
    fcntl.flock(_lk, fcntl.LOCK_EX)  # hand_try in this tree waits until the sources are consistent again
    ap = argparse.ArgumentParser()
    ap.add_argument("ver")
    ap.add_argument("module")
    ap.add_argument("cfiles", nargs="+", help="one function per file; several files share one final regress")
    ap.add_argument("--decls", help="applied with every file (idempotent)")
    a = ap.parse_args()
    sd = src_dir(a.ver, a.module)
    snap = {p: p.read_text() for p in list(sd.glob("*.c")) + list(sd.glob("*_decls.*"))}
    if os.environ.get("HAND_PREFLIGHT", "1") == "1":
        # the shared source must build in every version before anything is inserted
        from concurrent.futures import ThreadPoolExecutor
        vs = sharing_versions(a.ver, a.module) if os.environ.get("HAND_ONLY_VER") != "1" else [a.ver]
        with ThreadPoolExecutor(int(os.environ.get("HAND_JOBS", FM.jobs()))) as ex:
            res = dict(zip(vs, ex.map(lambda v: build(v, a.module), vs)))

        def first_err(out):
            return next((l.strip() for l in out.splitlines() if re.search(r"error|Error|MISMATCH|No rule", l)),
                        out.strip().splitlines()[-1] if out.strip() else "?")
        bad = [v for v in vs if not res[v][0]]
        if bad:  # a stale split/asm state (e.g. right after another tool) gives false failures: re-split those once
            for v in bad:
                print(f"pre-flight: {v} did not build ({first_err(res[v][1])[:200]}); re-splitting", flush=True)
            subprocess.run(["tools/regress.sh"] + [f"{v}:{a.module}" for v in bad], cwd=ROOT, capture_output=True)
            res.update({v: build(v, a.module) for v in bad})
            bad = [v for v in bad if not res[v][0]]
        if bad:
            for v in bad:
                print(f"pre-flight: {v}: {first_err(res[v][1])[:300]}")
            sys.exit(f"pre-flight: {a.module} does not build in {bad} before any change — fix that first "
                     f"(HAND_PREFLIGHT=0 to skip)")
    def shared_regress():
        # HAND_ONLY_VER=1: regress only a.ver (fast); the coordinator runs --shared at merge
        only = os.environ.get("HAND_ONLY_VER") == "1"
        r = subprocess.run(["tools/regress.sh"] + ([] if only else ["--shared"]) + [f"{a.ver}:{a.module}"], cwd=ROOT,
                           capture_output=True, text=True)
        return [l for l in r.stdout.splitlines() if ": OK" not in l and re.match(r"\S+:\S+: ", l)]

    def restore(s):
        for p, t in s.items():
            p.write_text(t)
        # tmp/asm was split from the broken state: rebuild every sharing version from the restored sources
        shared_regress()

    done = []
    for i, cf in enumerate(a.cfiles):
        r = one(a, cf, a.decls)
        if r:
            done.append((cf, r))
    if not done:
        sys.exit(1)
    # everything sharing the source must still match
    bad = shared_regress()
    if bad:
        # usually one function breaks a version outside the ones it was built for (a changed prototype, a C
        # caller in another version): restore, then insert the functions one at a time and keep the good ones
        restore(snap)
        print(f"shared regress failed for the batch ({bad[:3]}); retrying one function per regress", flush=True)
        kept = []
        for cf, (name, _, _) in done:
            s1 = {p: p.read_text() for p in list(sd.glob("*.c")) + list(sd.glob("*_decls.*"))}
            r = None
            excl = frozenset()
            for keep_proto in (False, True, True):
                r = one(a, cf, a.decls, keep_proto=keep_proto, exclude=excl)
                if not r:
                    break
                bad = shared_regress()
                if not bad:
                    break
                restore(s1)
                print(f"{name}: shared regress failed{' (old prototype kept)' if keep_proto else ''}: {bad[:3]}",
                      flush=True)
                # versions that got the C and fail: keep the asm there (last try)
                failv = {l.split(":")[0] for l in bad}
                excl = excl | frozenset(v for v in failv if fw(v) in r[1])
                r = None
            if r:
                kept.append((cf, r))
        done = kept
        if not done:
            sys.exit(1)
    for _, (name, keep, drop) in done:
        print(f"{name}: C for {keep}" + (f", asm kept for {drop}" if drop else ""))
    if len(done) < len(a.cfiles):
        sys.exit(1)


def propose_calls(a, name, cfile, vers_s):
    """When the C calls other functions than VER's original: which VER function looks like each callee
    (tools/match_funcs.py; a proposal only)."""
    r = subprocess.run([sys.executable, str(ROOT / "tools/hand_try.py"), a.ver, a.module, str(cfile)]
                       + (["--decls", a.decls] if a.decls else []), cwd=ROOT, capture_output=True, text=True,
                       env={**os.environ, "HAND_TRY_NOLOCK": "1"})
    pairs = re.findall(r"call target differs: target (\w+), mine (\w+)", r.stdout)
    if not pairs:
        return
    import match_funcs
    print(f"{name}: CALL TARGETS DIFFER in {a.ver}:")
    for tgt, mine in dict.fromkeys(pairs):
        src = next((v for v in [a.ver] + [x for x in vers_s if x != a.ver]
                    if mine in match_funcs._module(v, a.module)[1]), None)
        if src is None:
            print(f"  {a.ver} calls {tgt} where the C calls {mine} ({mine} is no function of any sharing version)")
            continue
        print(f"  {a.ver} calls {tgt} where the C calls {mine}:")
        match_funcs.propose(src, a.ver, a.module, [(tgt, mine)])


def one(a, cfile, decls, keep_proto=False, exclude=frozenset()):
    """Insert one function; returns (name, keep, drop), or None (sources restored).
    keep_proto: don't replace an existing prototype by the definition's (other versions' C may need it).
    exclude: versions that keep the asm whatever their build says (they failed the shared regress)."""
    body = Path(cfile).read_text().strip("\n") + "\n"
    m = re.search(r"^(?!static\b)(?!(?:if|while|for|switch|return|else|do)\b)(?=[A-Za-z_])[^\n;#]*?\b(\w+|operator\s*(?:[^\s(\w][^\s(]*|\w+))\s*\([^;{}]*\)(?:\s*const)?(?:\s*return\s+\w+)?\s*\{", body, re.M)
    if not m:
        print("no function definition in " + cfile)
        return None
    name = m[1]
    sd = src_dir(a.ver, a.module)
    vers_s = sharing_versions(a.ver, a.module)
    fv = sorted({fw(v) for v in vers_s})
    qm = re.search(r"^(?=[A-Za-z_])[^\n;#(=]*?\b((?:\w+::)*)(\w+)::(~?)(\w+)\s*\(", body, re.M)
    plain_asm = any(e.kind == "asm" and e.name == name and fw(a.ver) in e.vers
                    for p in sd.glob("*.c") for e in FM.parse(p.read_text(), fv))
    if (qm and not (qm[2] == qm[4])) or re.search(r"(?://|/\*)\s*symbol:", body) or not plain_asm:
        # a C++ member (not a ctor/dtor): the INCLUDE_ASM entry is its mangled (or `// symbol:`) name
        import hand_try
        asm_names = {e.name for p in sd.glob("*.c") for e in FM.parse(p.read_text(), fv)
                     if e.kind == "asm" and fw(a.ver) in e.vers}
        sym, desc = hand_try.member_symbol(body, sorted(asm_names))
        if not sym:
            print(f"{cfile}: {desc}")
            return None
        name = sym
    byfw = {}
    for v in vers_s:
        byfw.setdefault(fw(v), []).append(v)
    f = next((p for p in sd.glob("*.c") if any(e.kind == "asm" and e.name == name and fw(a.ver) in e.vers
                                              for e in FM.parse(p.read_text(), fv))), None)
    if not f:
        print(f"{name}: no INCLUDE_ASM entry for {a.ver}")
        return None
    orig = {p: p.read_text() for p in list(sd.glob("*.c")) + list(sd.glob("*_decls.*"))}
    ents = FM.parse(orig[f], fv)
    # every asm entry of the function in this file (other versions' separate entries too): the C is tried
    # in all of them and kept wherever it matches
    ks = [i for i, e in enumerate(ents) if e.kind == "asm" and e.name == name and e.vers]
    k = next(i for i in ks if fw(a.ver) in ents[i].vers)
    if os.environ.get("HAND_ONLY_VER") == "1":
        # 1.00-only work: try the C in VER's entry only (other versions keep their asm)
        ks = [k]
        cand = frozenset([fw(a.ver)])
    else:
        cand = frozenset().union(*(ents[i].vers for i in ks))
    if decls:
        store_p = sd / f"{a.module}_decls.json"
        store = json.loads(store_p.read_text())
        extra = Path(decls).read_text()
        # comments may contain ';' or look like declarations
        extra = re.sub(r"/\*.*?\*/", "", extra, flags=re.S)
        extra = re.sub(r"//[^\n]*", "", extra)
        kept = []
        for line in extra.splitlines():
            st = line.strip()
            fpm = re.match(r"^extern .*\(\s*\*\s*(\w+)\s*\)\s*\(.*\);$", st)  # extern T (*fp)(...);
            vm = re.match(r"^extern .*?\b(\w+)(\[[^\]]*\])*;$", st)
            fm = re.match(r"^(?!extern|typedef|struct|union|enum)[\w\s\*]+?\b(\w+)\(.*\);$", st)
            key = ("vars", fpm[1]) if fpm else ("vars", vm[1]) if vm else ("funcs", fm[1]) if fm else None
            if key and "#if" in store[key[0]].get(key[1], ""):
                # a per-version declaration (#if FW_VERSION inside): other versions need it as it is
                if store[key[0]][key[1]].find(st) < 0:
                    print(f"{key[1]}: per-version declaration in the decls kept (not replaced by `{st}`)")
            elif key:
                store[key[0]][key[1]] = st
            else:
                kept.append(line)
        types = "\n".join(kept)
        # drop type definitions the store already has (re-runs with the same --decls)
        have = "\n".join(v for k2, v in store.get("types", {}).items() if k2 != f"hand_{name}")
        defined = set(re.findall(r"\b(?:struct|union|enum)\s+(\w+)\s*\{", have)) | \
            set(re.findall(r"\}\s*(\w+)\s*;", have)) | set(re.findall(r"^typedef\b[^{;]*?\b(\w+)\s*;", have, re.M))
        blocks, cur, depth = [], "", 0
        for ch in types:
            cur += ch
            depth += (ch == "{") - (ch == "}")
            if ch == ";" and depth == 0:
                blocks.append(cur); cur = ""
        blocks.append(cur)
        def names(b):
            return set(re.findall(r"\b(?:struct|union|enum)\s+(\w+)\s*\{", b)) | \
                set(re.findall(r"\}\s*(\w+)\s*;", b)) | set(re.findall(r"^\s*typedef\b[^{;]*?\b(\w+)\s*;", b, re.M))
        types = "".join(b for b in blocks if not (names(b) and names(b) <= defined))
        if types.strip():
            store.setdefault("types", {})[f"hand_{name}"] = types.strip()
        import structify
        structify.SRC[a.module] = sd
        structify.write_decls(a.module, store)
    # the function's own prototype follows its definition (a stale m2c guess would conflict), except a
    # deliberately unprototyped `T name();` and one given in --decls (both are the user's choice)
    store_p = sd / f"{a.module}_decls.json"
    store = json.loads(store_p.read_text())
    sig = re.match(r"^(?!static)([^\n;#{]*?\b" + re.escape(name) + r"\([^;{}]*\))\s*\{", body, re.M)
    old_p = store["funcs"].get(name, "")
    given = bool(decls) and re.search(rf"\b{re.escape(name)}\s*\(", re.sub(r"/\*.*?\*/|//[^\n]*", "",
                                                                         Path(decls).read_text(), flags=re.S))
    unproto = re.search(rf"\b{re.escape(name)}\s*\(\s*\)\s*;", old_p) or "#if" in old_p
    cxx = any("/* lang: c++ */" in f.read_text() for f in sd.glob("*.c"))
    if sig and cxx and name not in store["funcs"] and not given and "::" not in sig[1]:
        # C++ units: the decls are extern "C"; an undeclared definition would get a mangled name
        print(f"{name}: prototype `{' '.join(sig[1].split())};` added (C++ unit, C linkage)")
        store["funcs"][name] = " ".join(sig[1].split()) + ";"
        import structify
        structify.SRC[a.module] = sd
        structify.write_decls(a.module, store)
    elif sig and name in store["funcs"] and old_p != " ".join(sig[1].split()) + ";" and not unproto and not given \
            and not keep_proto:
        print(f"{name}: prototype `{old_p}` replaced by `{' '.join(sig[1].split())};` (from the definition)")
        store["funcs"][name] = " ".join(sig[1].split()) + ";"
        import structify
        structify.SRC[a.module] = sd
        structify.write_decls(a.module, store)
    # C for all candidate versions first
    # only NAME's INCLUDE_ASM lines are edited (re-emitting the whole file would rewrite unrelated #if blocks)
    spliced = splice(orig[f], name, cand, body, fv)
    if spliced is not None:
        f.write_text(spliced)
    else:
        for i in reversed(ks):
            ents.insert(i, FM.Entry(ents[i].vers, "cfunc", name, FM.simplify_fw(body, ents[i].vers)))
            ents[i + 1].vers = frozenset()
        new = FM.emit(ents, fv)
        if not emitted_ok(f, orig[f], new, name, body, fv, cand):
            for p, t in orig.items():
                p.write_text(t)
            return None
        f.write_text(new)
    keep, drop, fails = [], [], {}
    # versions build into their own tmp/build/<v>: build them in parallel
    from concurrent.futures import ThreadPoolExecutor
    allv = [(n, v) for n in sorted(cand) for v in byfw[n]]
    with ThreadPoolExecutor(int(os.environ.get("HAND_JOBS", FM.jobs()))) as ex:
        res = dict(zip(allv, ex.map(lambda nv: (False, "excluded (shared regress)") if nv[1] in exclude
                                    else build(nv[1], a.module), allv)))
    for n in sorted(cand):
        bad = [res[(n, v)][1] for v in byfw[n] if not res[(n, v)][0]]
        if bad:
            fails.setdefault(n, bad[0])
        (drop if bad else keep).append(n)
    if not keep:
        out = fails.get(fw(a.ver)) or next(iter(fails.values()), "")
        for p, t in orig.items():
            p.write_text(t)
        build(a.ver, a.module)
        errs = [l for l in out.splitlines() if re.search(r"error:|warning: implicit|differ|FAILED|mismatch", l)]
        print(f"{name}: no version matches; build output for {a.ver}:")
        print("\n".join((errs or out.splitlines())[-15:]))
        propose_calls(a, name, cfile, vers_s)
        return None
    # HAND_ONLY_VER=1: the C only for the verified versions; the entry's other versions keep the asm
    if spliced is not None:
        if drop or os.environ.get("HAND_ONLY_VER") == "1":
            f.write_text(splice(orig[f], name, frozenset(keep), body, fv))
    elif drop or os.environ.get("HAND_ONLY_VER") == "1":
        ents = FM.parse(orig[f], fv)
        ks = [i for i, e in enumerate(ents) if e.kind == "asm" and e.name == name and e.vers]
        for i in reversed(ks):
            kv = ents[i].vers & frozenset(keep)
            ents[i].vers = ents[i].vers - kv
            # sections of the body that are dead for every version of this block (`#if FW_VERSION < 201` in a
            # 2.01+ copy) are dropped
            ents.insert(i, FM.Entry(kv, "cfunc", name, FM.simplify_fw(body, kv) if kv else body))
        f.write_text(FM.emit(FM.dedupe(ents), fv))
    elif len(ks) > 1:
        f.write_text(FM.emit(FM.dedupe(FM.parse(f.read_text(), fv)), fv))
    if len(ks) > 1:
        print(f"{name}: {len(ks)} asm entries in {f.name} (tried in all of them)")
    return name, keep, drop


if __name__ == "__main__":
    main()
