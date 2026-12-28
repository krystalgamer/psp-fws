#!/usr/bin/env python3
"""Carry C functions to the opcode-identical functions of nearby firmware versions, under any name.

    tools/carry_near.py MOD [MOD ...] [--vers 201,250 [--within]] [--near 2] [--min-score 0.97 (0.8 across >=0.40 gaps)] [--dry-run]
    tools/carry_near.py --all            (every plain C module: no C++ units, no library TUs)

For each version V of a module and each of the --near closest versions P on either side, every
function that is C in P and not C in V is matched by opcode similarity (tools/match_funcs.py)
against V's asm functions; pairs scoring >= --min-score are carried with
`port.py MOD P V SRC=DST --apply` (port.py names V's globals like P's, scoped to V's own
entries first, and hand.py runs the shared regress). Chains work: a version that gained C
is a source for the next ones. Prints one line per carried batch and a per-version summary.
Pairs port.py did not match are remembered in tmp/carry_near_fail.json and skipped next time.
Nothing is committed; run `tools/regress.sh --shared FIRST:MOD` and commit afterwards.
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

LIB_TUS = re.compile(r"^(paf|pafmini|htmlviewer_ui|savedata_auto_dialog|netfront|mm_flash|osk|music.*|msvideo.*"
                     r"|video.*|visualizer|opening|pops)$")
CFUNC = re.compile(r"^[A-Za-z_][\w \*]*?\b(\w+)\([^;{]*\)\s*\{", re.M)
ASMFUNC = re.compile(r'"/" "(\w+)" "\.s\\"\\n" "    \.set reorder')


def versions(mod):
    return sorted({
        int(m.group(0))
        for p in (ROOT / "config").glob(f"*/{mod}.yaml")
        for m in [re.match(r"^\d+", p.parent.name)]
        if m
    })


def files(mod):
    return sorted((ROOT / "src" / mod).glob("*.c"))


def plain_c(mod):
    fs = files(mod)
    return bool(fs) and not LIB_TUS.match(mod) and not any("/* lang: c++ */" in f.read_text() for f in fs)


def c_and_asm(mod, v):
    c, a = set(), set()
    for f in files(mod):
        t = subprocess.run(["cpp", "-P", "-nostdinc", f"-I{ROOT / 'include'}", f"-I{ROOT / 'src' / mod}",
                            f"-I{ROOT / 'src'}", f"-DFW_VERSION={v}", str(f)], capture_output=True, text=True).stdout
        c |= set(CFUNC.findall(t))
        a |= set(ASMFUNC.findall(t))
    return c, a


def pairs_for(mod, P, V, src, asm_v, c_p, min_score):
    import match_funcs as MF
    out, used = [], set()
    for s in src:
        try:
            cands = MF.candidates(str(P), str(V), mod, s, 2, False)
        except Exception as e:  # missing build / unreadable elf: skip this pair of versions
            print(f"  {mod} {P}->{V}: match_funcs failed ({e})")
            return []
        if not cands:
            continue
        r, d = cands[0]
        if r >= min_score and d in asm_v and d not in used and (d == s or d not in c_p):
            out.append(f"{s}={d}")
            used.add(d)
    return out


FAIL = ROOT / "tmp/carry_near_fail.json"


def carry_module(mod, a):
    failed = set(json.loads(FAIL.read_text()).get(mod, [])) if FAIL.exists() else set()
    allv = versions(mod)
    vers = [v for v in allv if not a.vers or v in a.vers]
    state = {v: c_and_asm(mod, v) for v in allv}
    total = {}
    for V in vers:
        if not state[V][1]:
            continue
        near = sorted((p for p in allv if p != V and (not a.within or p in vers)), key=lambda p: abs(p - V))
        below = [p for p in near if p < V][:a.near]
        above = [p for p in near if p > V][:a.near]
        for P in sorted(below + above, key=lambda p: abs(p - V)):
            c_v, asm_v = state[V]
            c_p = state[P][0]
            src = sorted(n for n in c_p - c_v if len(n) > 0)
            if not src or not asm_v:
                continue
            ms = a.min_score if a.min_score is not None else (0.8 if abs(P - V) >= 40 else 0.97)
            pairs = [p for p in pairs_for(mod, P, V, src, asm_v, c_p, ms) if f"{P}:{V}:{p}" not in failed]
            if not pairs:
                continue
            if a.dry_run:
                print(f"{mod} {P} -> {V}: {len(pairs)} candidates: {' '.join(pairs[:12])}", flush=True)
                continue
            for i in range(0, len(pairs), 40):
                part = pairs[i:i + 40]
                r = subprocess.run([sys.executable, str(ROOT / "tools/port.py"), mod, str(P), str(V), *part, "--apply"],
                                   cwd=ROOT, capture_output=True, text=True)
                out = r.stdout + r.stderr
                ms = re.findall(r"^(\w+) -> \d+:(\w+): RESULT: MATCH", out, re.M)
                failed |= {f"{P}:{V}:{p}" for p in part if p.split("=")[0] not in {s for s, _ in ms}}
                ok = "shared regress failed" not in out and "Traceback" not in out
                print(f"{mod} {P} -> {V}: {len(ms)}/{len(part)} match" + ("" if ok else " (not applied: see port.py)"),
                      flush=True)
                if a.verbose or not ok:
                    for line in out.splitlines():
                        if "FAIL" in line or "Traceback" in line or "restored" in line:
                            print("   ", line[:300])
            before = len(state[V][0])
            state[V] = c_and_asm(mod, V)
            # matched by port.py but not kept by hand.py (the full build differs): do not retry
            failed |= {f"{P}:{V}:{p}" for p in pairs if p.split("=")[1] not in state[V][0]}
            if len(state[V][0]) > before:
                total[V] = total.get(V, 0) + len(state[V][0]) - before
    if not a.dry_run:
        allf = json.loads(FAIL.read_text()) if FAIL.exists() else {}
        allf[mod] = sorted(failed)
        FAIL.write_text(json.dumps(allf))
    print(f"{mod}: +{sum(total.values())} " + " ".join(f"{v}:+{n}" for v, n in sorted(total.items())), flush=True)
    return total


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("modules", nargs="*")
    ap.add_argument("--all", action="store_true", help="every plain C module")
    ap.add_argument("--vers", type=lambda s: {int(x) for x in s.split(",")}, help="only carry into these versions")
    ap.add_argument("--within", action="store_true", help="sources only from --vers too")
    ap.add_argument("--near", type=int, default=2, help="source versions on each side (default 2)")
    ap.add_argument("--min-score", type=float, default=None,
                    help="opcode similarity needed to try a pair (default 0.97; 0.8 across 0.40+ version gaps, e.g. 1.00->1.50)")
    ap.add_argument("--dry-run", action="store_true", help="only list the pairs")
    ap.add_argument("-v", "--verbose", action="store_true")
    ap.add_argument("--cxx", action="store_true", help="also C++ / library-TU modules (named modules only; plain-name functions)")
    a = ap.parse_args()
    mods = a.modules or (sorted(p.name for p in (ROOT / "src").iterdir() if p.is_dir()) if a.all else [])
    if not mods:
        ap.error("give modules or --all")
    for m in mods:
        if not plain_c(m) and not (a.cxx and a.modules):
            if a.modules:
                print(f"{m}: skipped (C++ units or library TUs)")
            continue
        carry_module(m, a)


if __name__ == "__main__":
    main()
