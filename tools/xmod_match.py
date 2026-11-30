#!/usr/bin/env python3
"""Decompile asm functions by reusing existing C for identical code anywhere in the project.

    tools/xmod_match.py [MOD ...] [--vers 100,102,103,150,151,152] [--src-mods MOD,...]
                        [--min-words 6] [-j 4] [--dry-run] [--no-apply] [--retry] [--only REGEX] [--loose]

Every function of every module/version (C or asm; ranges from the split asm and the build's
symbol table, code from the baserom) is indexed by its words with relocatable fields masked
(I-type immediates, j/jal targets). Each asm function of the target modules (default: all)
in --vers that has the same masked code as a C function elsewhere (another module, another
version, another name) gets that C (tools/port.py c_body, with its file-scope helpers),
renamed to the target name, and is verified with tools/hand_try.py in the target context:
- "call target differs" -> the callees are renamed to the target's names; a target name
  without a prototype gets the source's prototype (passed with --decls);
- "literal differs"     -> the string literals are replaced by the target's;
- a target name whose existing prototype differs from the source definition: the definition
  takes the existing prototype (types and parameter names) and is verified again.
Matches are inserted per module and version: same-module sources with tools/port.py --apply
(it also names the target's globals like the source's), the others with tools/hand.py (batch
first; a restored batch is bisected recursively); both keep the C for every sharing version
that matches.
Failed pairs are remembered in tmp/xmod_fail.json (--retry ignores it). Commits nothing:
run `tools/regress.sh --shared FIRST:MOD` and commit afterwards.
C++ units are handled like C ones (hand_try compiles the body in the unit, as C++).
Library TUs with their own headers are skipped as targets by hand.py itself.
"""
import argparse
import ast
import hashlib
import json
import re
import struct
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match_funcs as MF  # noqa: E402
import port  # noqa: E402

FAIL = ROOT / "tmp/xmod_fail.json"
WORK = ROOT / "tmp/xmod"
PY = sys.executable


def versions(mod):
    return sorted(int(p.parent.name) for p in (ROOT / "config").glob(f"*/{mod}.yaml") if p.parent.name.isdigit())


def modules():
    return sorted(p.name for p in (ROOT / "src").iterdir() if p.is_dir() and any(p.glob("*.c")))


LOOSE = False


def mkey(m, r, e):
    if LOOSE:
        return hashlib.sha1(repr(MF.opkeys(m, r, e)).encode()).hexdigest()
    h = hashlib.sha1()
    for a in range(r, e, 4):
        w = struct.unpack_from("<I", m.base, a)[0]
        op = w >> 26
        if op == 0:
            pass
        elif op in (2, 3):
            w = op << 26
        else:
            w &= 0xFFFF0000
        h.update(struct.pack("<I", w))
    return h.hexdigest()


def build_index(src_mods, tgt_mods, tvers, min_words):
    """key -> [(mod, ver, name, is_asm)]: C functions of every source module/version, asm
    functions of the target modules in the target versions."""
    idx = {}
    for mod in sorted(set(src_mods) | set(tgt_mods)):
        for v in versions(mod):
            want_asm = mod in tgt_mods and v in tvers
            if mod not in src_mods and not want_asm:
                continue
            try:
                m, fr = MF._module(str(v), mod)
            except Exception:
                continue
            for n, (r, e, is_asm) in fr.items():
                if (e - r) // 4 < min_words or (is_asm and not want_asm) or (not is_asm and mod not in src_mods):
                    continue
                idx.setdefault(mkey(m, r, e), []).append((mod, v, n, is_asm))
            MF._CACHE.clear()
    return idx


def pairs_from(idx):
    """[(target, [sources...])]: sources ordered same module (nearest version) first."""
    out = {}
    for lst in idx.values():
        cs = [x for x in lst if not x[3]]
        for t in (x for x in lst if x[3]):
            if not cs:
                continue
            src = sorted(cs, key=lambda c: (c[0] != t[0], abs(c[1] - t[1]), c[0], c[1]))
            # a function that is already C under the same name in a sharing version is carry_near's job
            k = (t[0], t[2])
            if k not in out or t[1] < out[k][0][1]:
                out[k] = (t, src[:4])
    return list(out.values())


def c_escape(b):
    s = ""
    for ch in b:
        c = chr(ch)
        if c == "\n":
            s += "\\n"
        elif c == "\t":
            s += "\\t"
        elif c == "\\":
            s += "\\\\"
        elif c == '"':
            s += '\\"'
        elif 32 <= ch < 127:
            s += c
        else:
            s += "\\x%02X" % ch
    return s


def hand_try(ver, mod, cfile, decls=None):
    cmd = [PY, str(ROOT / "tools/hand_try.py"), str(ver), mod, str(cfile)]
    if decls:
        cmd += ["--decls", str(decls)]
    try:
        o = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True, timeout=1200)
    except subprocess.TimeoutExpired:
        return "timeout", ""
    out = o.stdout + o.stderr
    r = [ln for ln in out.splitlines() if ln.startswith("RESULT")]
    return (r[-1] if r else "ERR"), out


def store(mod):
    p = ROOT / "src" / mod / f"{mod}_decls.json"
    return json.loads(p.read_text()) if p.exists() else {}


def declared_in_headers(name):
    r = subprocess.run(["grep", "-rlw", name, str(ROOT / "include")], capture_output=True, text=True)
    return bool(r.stdout.strip())


def header_of(body, name):
    m = re.search(rf"^([^\n;{{}}]*\b{re.escape(name)}\s*\(([^;{{]*)\))\s*\{{", body, re.M)
    return m


def params(plist):
    plist = plist.strip()
    if plist in ("", "void"):
        return []
    names = []
    for p in plist.split(","):
        m = re.search(r"(\w+)\s*(\[[^\]]*\])?\s*$", p.strip())
        names.append(m.group(1) if m else None)
    return names


def adopt_decl(body, name, decl):
    """Give NAME's definition in BODY the existing prototype DECL (types and parameter names)."""
    h = header_of(body, name)
    d = re.match(rf"^(.*\b{re.escape(name)}\s*\((.*)\))\s*;\s*$", decl.strip(), re.S)
    if not h or not d:
        return None
    bp, dp = params(h.group(2)), params(d.group(2))
    if len(bp) != len(dp) or None in bp or None in dp:
        return None
    start, end = h.span(1)
    rest = body[end:]
    tmp = {b: f"__xmod_p{i}" for i, b in enumerate(bp)}
    for b, t in tmp.items():
        rest = re.sub(rf"\b{re.escape(b)}\b", t, rest)
    for i, t in enumerate(tmp.values()):
        rest = re.sub(rf"\b{t}\b", dp[i], rest)
    return body[:start] + d.group(1) + rest


def trial(item, wdir):
    t, srcs = item
    tmod, tv, tname, _ = t
    tstore = store(tmod)
    tfuncs = tstore.get("funcs", {})
    notes = []
    for smod, sv, sname, _ in srcs:
        try:
            body = port.c_body(smod, str(sv), sname)
        except Exception as e:  # noqa: BLE001
            notes.append(f"{smod}:{sv}:{sname} no body ({str(e)[:40]})")
            continue
        if not body:
            notes.append(f"{smod}:{sv}:{sname} no body")
            continue
        body = re.sub(rf"\b{re.escape(sname)}\b(?=\s*\()", tname, body)
        sfuncs = store(smod).get("funcs", {})
        protos = {}
        if tname in tfuncs:
            nb = adopt_decl(body, tname, tfuncs[tname])
            if nb:
                body = nb
        f = wdir / f"{tmod}__{tname}.c"
        dfile = wdir / f"{tmod}__{tname}.decls.h"
        res = ""
        for _ in range(3):
            f.write_text(body)
            dfile.write_text("".join(p + "\n" for p in protos.values()))
            res, out = hand_try(tv, tmod, f, dfile if protos else None)
            if res.startswith("RESULT: MATCH"):
                return {"t": t, "s": (smod, sv, sname), "file": str(f), "decls": list(protos.values())}
            changed = False
            for tgt, mine in re.findall(r"call target differs: target (\w+), mine (\w+)", out):
                if not re.search(rf"\b{mine}\b", body):
                    continue
                body = re.sub(rf"\b{re.escape(mine)}\b", tgt, body)
                changed = True
                if tgt not in tfuncs and not declared_in_headers(tgt):
                    p = sfuncs.get(mine)
                    if not p:
                        p = None
                    if p:
                        protos[tgt] = re.sub(rf"\b{re.escape(mine)}\b", tgt, p)
            for tq, mq in re.findall(r"literal for \w+ differs: target (b'(?:[^'\\]|\\.)*'|b\"(?:[^\"\\]|\\.)*\"), "
                                     r"mine (b'(?:[^'\\]|\\.)*'|b\"(?:[^\"\\]|\\.)*\")", out):
                tb, mb = ast.literal_eval(tq), ast.literal_eval(mq)
                ms = '"' + c_escape(mb) + '"'
                if ms in body:
                    body = body.replace(ms, '"' + c_escape(tb) + '"')
                    changed = True
            if not changed:
                break
        notes.append(f"{smod}:{sv}:{sname} {res}")
    return {"t": t, "fail": notes}


def insert(mod, ver, ms):
    """hand.py for one module/version: batch, then one by one when the batch is restored."""
    def run(files, decls):
        cmd = [PY, str(ROOT / "tools/hand.py"), str(ver), mod, *files]
        if decls:
            d = WORK / f"{mod}_{ver}_insert.decls.h"
            d.write_text("".join(x + "\n" for x in decls))
            cmd += ["--decls", str(d)]
        try:
            o = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True, timeout=3600)
        except subprocess.TimeoutExpired:
            return "timeout", set()
        out = o.stdout + o.stderr
        return out, set(re.findall(r"^(\w+): C for \[", out, re.M))
    def run_port(sv, pairs):
        # same module: port.py also names the target version's globals like the source's
        cmd = [PY, str(ROOT / "tools/port.py"), mod, str(sv), str(ver), *pairs, "--apply"]
        try:
            o = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True, timeout=3600)
        except subprocess.TimeoutExpired:
            return "timeout", set()
        out = o.stdout + o.stderr
        return out, set(re.findall(r"^(\w+): C for \[", out, re.M))
    got = set()
    same = [m for m in ms if m["s"][0] == mod]
    other = [m for m in ms if m["s"][0] != mod]
    for sv in sorted({m["s"][1] for m in same}):
        part = [m for m in same if m["s"][1] == sv]
        out, g = run_port(sv, [f"{m['s'][2]}={m['t'][2]}" for m in part])
        got |= g
        other += [m for m in part if m["t"][2] not in g]  # not taken by port.py: try the adapted body
    if other:
        def apply_set(part):
            # a restored batch is split in halves (recursively) to isolate the culprits
            out, g = run([m["file"] for m in part], sorted({d for m in part for d in m["decls"]}))
            if "restored" in out and len(part) > 1:
                h = len(part) // 2
                return apply_set(part[:h]) | apply_set(part[h:])
            if not g:
                for ln in out.splitlines():
                    if "FAIL" in ln or "no version matches" in ln or "rror" in ln:
                        print(f"    {mod} {ver}: {ln[:300]}", flush=True)
                        break
            return g
        got |= apply_set(other)
    return got


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("modules", nargs="*")
    ap.add_argument("--vers", type=lambda s: {int(x) for x in s.split(",")}, default={100, 102, 103, 150, 151, 152})
    ap.add_argument("--src-mods", type=lambda s: s.split(","), help="source modules (default: all)")
    ap.add_argument("--min-words", type=int, default=6)
    ap.add_argument("-j", type=int, default=4)
    ap.add_argument("--dry-run", action="store_true", help="only list the candidate pairs")
    ap.add_argument("--no-apply", action="store_true", help="verify, do not insert")
    ap.add_argument("--retry", action="store_true", help="ignore tmp/xmod_fail.json")
    ap.add_argument("--loose", action="store_true", help="index by opcodes only (registers and fields may differ)")
    ap.add_argument("--only", help="regex on MOD:VER:NAME of the targets (ignores tmp/xmod_fail.json for them)")
    a = ap.parse_args()
    global LOOSE
    LOOSE = a.loose
    allm = modules()
    tgt = a.modules or allm
    src = a.src_mods or allm
    print(f"indexing {len(set(src) | set(tgt))} modules ...", flush=True)
    idx = build_index(src, tgt, a.vers, a.min_words)
    items = pairs_from(idx)
    failed = set(json.loads(FAIL.read_text())) if FAIL.exists() and not a.retry else set()
    fk = lambda t: f"{t[0]}:{t[1]}:{t[2]}"  # noqa: E731
    if a.only:
        items = [it for it in items if re.search(a.only, fk(it[0]))]
    else:
        items = [it for it in items if fk(it[0]) not in failed]
    print(f"{len(items)} asm functions with identical C elsewhere", flush=True)
    if a.dry_run:
        for t, s in sorted(items):
            print(f"  {t[0]} {t[1]} {t[2]} <- " + ", ".join(f"{x[0]}:{x[1]}:{x[2]}" for x in s))
        return
    WORK.mkdir(parents=True, exist_ok=True)
    wdir = Path(tempfile.mkdtemp(dir=WORK))
    with ThreadPoolExecutor(a.j) as ex:
        res = list(ex.map(lambda it: trial(it, wdir), sorted(items)))
    ok = [r for r in res if "file" in r]
    for r in res:
        if "fail" in r:
            failed.add(fk(r["t"]))
    print(f"verified {len(ok)}/{len(res)}", flush=True)
    for r in ok:
        print(f"  MATCH {r['t'][0]} {r['t'][1]} {r['t'][2]} <- {r['s'][0]}:{r['s'][1]}:{r['s'][2]}", flush=True)
    if not a.no_apply:
        groups = {}
        for r in ok:
            groups.setdefault((r["t"][0], r["t"][1]), []).append(r)
        total = {}
        for (mod, ver), ms in sorted(groups.items()):
            got = insert(mod, ver, ms)
            for r in ms:
                if r["t"][2] not in got:
                    failed.add(fk(r["t"]))
            total[mod] = total.get(mod, 0) + len(got)
            print(f"{mod} {ver}: inserted {len(got)}/{len(ms)}", flush=True)
        print("inserted: " + " ".join(f"{m}:+{n}" for m, n in sorted(total.items()) if n), flush=True)
    FAIL.write_text(json.dumps(sorted(failed)))


if __name__ == "__main__":
    main()
