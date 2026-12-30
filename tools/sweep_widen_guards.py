#!/usr/bin/env python3
"""Sweep #1: Widen `#if FW_VERSION ...` guards across src/<mod>/*.c and *_decls.h/.json.

Usage:
    .venv/bin/python tools/sweep_widen_guards.py [MOD ...] [--max-modules N]
        [--dry-run] [--reset-state] [--no-commit] [--no-decls]

For each module (default: all incomplete pre-2.00 modules, most remaining first):
  1. Optionally tries widening pure `#if FW_VERSION ...` declaration guards in
     src/<mod>/<mod>_decls.h and mirroring them to <mod>_decls.json (strictly #if-balanced),
     including `== 100`, `< 150`, `< 151`, `<= 103`, `<= 150`, `== 150`, `== 102`.
  2. For each src/<mod>/*.c file, finds every C function definition (cfunc) that has a
     same-name INCLUDE_ASM entry in the same file for a pre-2.00 target version (102/103/150/151/152).
     Skips bodies containing ASM-EXCEPTION or inline asm (rule 8u).
  3. Tests candidate widenings per (file, target_ver) in batches with binary-search bisection
     using `nice -n 19 make -j2 VERSION=V MODULE=MOD`.
  4. If any candidates match, runs a TRULY clean-split `tools/regress.sh` on EVERY version of
     the module, verifies all 10 fidelity guards <= /home/billy/psp-fws/tmp/ht/*_baseline,
     and verifies `tools/progress.py` matched C function count strictly increased.
  5. Commits one `sweep:` commit per module on success, or reverts all changes on failure.

Resumable via scratch/sweep/sweep_widen_guards_state.json. Idempotent.
"""
import argparse
import json
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import fwmodel as FM  # noqa: E402
import sweep_common as SC  # noqa: E402

STATE_PATH = SC.SCRATCH / "sweep_widen_guards_state.json"

# Pure #if guard widenings for decls headers (only when no #elif/#else at depth 1)
DECL_WIDEN_RULES = [
    (re.compile(r"^#if\s+FW_VERSION\s*==\s*100\s*$"), "#if FW_VERSION <= 152\n"),
    (re.compile(r"^#if\s+FW_VERSION\s*<\s*150\s*$"), "#if FW_VERSION <= 152\n"),
    (re.compile(r"^#if\s+FW_VERSION\s*<\s*151\s*$"), "#if FW_VERSION <= 152\n"),
    (re.compile(r"^#if\s+FW_VERSION\s*<=\s*103\s*$"), "#if FW_VERSION <= 152\n"),
    (re.compile(r"^#if\s+FW_VERSION\s*<=\s*150\s*$"), "#if FW_VERSION <= 152\n"),
    (re.compile(r"^#if\s+FW_VERSION\s*==\s*150\s*$"), "#if FW_VERSION >= 150 && FW_VERSION <= 152\n"),
    (re.compile(r"^#if\s+FW_VERSION\s*==\s*102\s*$"), "#if FW_VERSION == 102 || FW_VERSION == 103\n"),
    (re.compile(r"^#if\s+FW_VERSION\s*==\s*100\s*&&\s*defined\(__cplusplus\)\s*$"),
     "#if FW_VERSION <= 152 && defined(__cplusplus)\n"),
    (re.compile(r"^#if\s+defined\(__cplusplus\)\s*&&\s*FW_VERSION\s*==\s*100\s*$"),
     "#if FW_VERSION <= 152 && defined(__cplusplus)\n"),
]

ASM_FORBIDDEN_RE = re.compile(r"ASM-EXCEPTION|\b__asm__\b|\basm\s*\(")


def check_if_balanced(text):
    depth = 0
    for ln in text.splitlines():
        s = ln.lstrip()
        if re.match(r"^#\s*if(?:def|ndef)?\b", s):
            depth += 1
        elif re.match(r"^#\s*endif\b", s):
            depth -= 1
            if depth < 0:
                return False
    return depth == 0


def find_widenable_decl_blocks(text):
    lines = text.splitlines(True)
    out = []
    for i, ln in enumerate(lines):
        repl = None
        for rx, rep in DECL_WIDEN_RULES:
            if rx.match(ln):
                repl = rep
                break
        if repl is None:
            continue
        depth = 1
        has_branch = False
        end_idx = None
        for j in range(i + 1, len(lines)):
            lj = lines[j].lstrip()
            if re.match(r"^#\s*if(?:def|ndef)?\b", lj):
                depth += 1
            elif re.match(r"^#\s*endif\b", lj):
                depth -= 1
                if depth == 0:
                    end_idx = j
                    break
            elif depth == 1 and re.match(r"^#\s*(?:else|elif)\b", lj):
                has_branch = True
        if end_idx is not None and not has_branch:
            out.append((i, end_idx, repl))
    return out


def apply_decl_blocks(text, blocks, keep_indices=None):
    lines = text.splitlines(True)
    for k, (i, _, repl) in enumerate(blocks):
        if keep_indices is None or k in keep_indices:
            lines[i] = repl
    return "".join(lines)


def sync_json_decls(json_path, kept_block_texts=None):
    if not json_path.exists():
        return 0
    d = json.loads(json_path.read_text())
    changed = 0
    for sec in ("types", "vars", "funcs"):
        sub = d.get(sec)
        if not isinstance(sub, dict):
            continue
        for k, v in list(sub.items()):
            if not isinstance(v, str) or "#if" not in v:
                continue
            if kept_block_texts is not None and not any(k in bt for bt in kept_block_texts):
                continue
            blks = find_widenable_decl_blocks(v)
            if not blks:
                continue
            nv = apply_decl_blocks(v, blks)
            if check_if_balanced(nv) and nv != v:
                sub[k] = nv
                changed += len(blks)
    if changed:
        json_path.write_text(json.dumps(d, indent=2) + "\n")
    return changed


def fast_build_ok(mod, ver):
    r = subprocess.run(
        ["nice", "-n", "19", "make", "-s", "-j2", f"VERSION={ver}", f"MODULE={mod}"],
        cwd=ROOT, capture_output=True, text=True,
    )
    out = r.stdout + r.stderr
    return r.returncode == 0 and ": OK" in out and "MISMATCH" not in out


def widen_decls_prep(mod, pre200_vers):
    dh = ROOT / f"src/{mod}/{mod}_decls.h"
    dj = ROOT / f"src/{mod}/{mod}_decls.json"
    if not dh.exists():
        return 0
    orig_h = dh.read_text()
    orig_j = dj.read_text() if dj.exists() else None
    blocks = find_widenable_decl_blocks(orig_h)
    if not blocks:
        return 0
    cand_h = apply_decl_blocks(orig_h, blocks)
    if check_if_balanced(cand_h):
        dh.write_text(cand_h)
        if all(fast_build_ok(mod, v) for v in pre200_vers):
            sync_json_decls(dj)
            return len(blocks)
    # Binary-search bisection fallback (O(k log n) instead of O(n))
    dh.write_text(orig_h)
    if orig_j is not None:
        dj.write_text(orig_j)
    kept = set()
    lines = orig_h.splitlines(True)

    def try_blocks(idxs):
        nh = apply_decl_blocks(orig_h, blocks, kept | set(idxs))
        if not check_if_balanced(nh):
            return False
        dh.write_text(nh)
        return all(fast_build_ok(mod, v) for v in pre200_vers)

    def search(batch):
        if not batch:
            return
        if try_blocks(batch):
            kept.update(batch)
            return
        if len(batch) == 1:
            return
        mid = len(batch) // 2
        search(batch[:mid])
        search(batch[mid:])

    search(list(range(len(blocks))))
    if kept:
        dh.write_text(apply_decl_blocks(orig_h, blocks, kept))
        kept_texts = ["".join(lines[blocks[bi][0]:blocks[bi][1] + 1]) for bi in kept]
        sync_json_decls(dj, kept_texts)
    else:
        dh.write_text(orig_h)
    return len(kept)


def find_c_widen_candidates(c_path, all_vers_int, target_ver_int):
    """Return list of (cfunc_idx, asm_idx, func_name) in c_path for target_ver_int."""
    entries = FM.parse(c_path.read_text(), all_vers_int)
    asm_by_name = {}
    cfunc_by_name = {}
    for idx, e in enumerate(entries):
        if e.kind == "asm" and target_ver_int in e.vers and e.name:
            asm_by_name[e.name] = idx
        elif e.kind == "cfunc" and e.name:
            if not ASM_FORBIDDEN_RE.search(e.text):
                cfunc_by_name.setdefault(e.name, []).append(idx)
    cands = []
    for name, a_idx in asm_by_name.items():
        if name not in cfunc_by_name:
            continue
        # Already has a cfunc for target_ver? skip
        if any(target_ver_int in entries[ci].vers for ci in cfunc_by_name[name]):
            continue
        # Pick the cfunc entry whose closest version is nearest to target_ver_int (prefer pre-200)
        best_ci = None
        best_dist = (999, 999)
        for ci in cfunc_by_name[name]:
            vs = [v for v in entries[ci].vers if v < 200]
            if not vs:
                continue
            d = min(abs(v - target_ver_int) for v in vs)
            key = (d, -max(vs))
            if key < best_dist:
                best_dist = key
                best_ci = ci
        if best_ci is not None:
            cands.append((best_ci, a_idx, name))
    return entries, cands


def apply_c_widenings(entries, all_vers_int, target_ver_int, chosen):
    """Return emitted text after moving target_ver_int from asm->cfunc for chosen (ci, ai, name)."""
    new_ents = [FM.Entry(set(e.vers), e.kind, e.name, e.text, dict(e.extra)) for e in entries]
    for ci, ai, _ in chosen:
        new_ents[ci].vers.add(target_ver_int)
        new_ents[ai].vers.discard(target_ver_int)
    new_ents = [FM.Entry(frozenset(e.vers), e.kind, e.name, e.text, e.extra) for e in new_ents if e.vers]
    return FM.emit(new_ents, all_vers_int)


def bisect_c_widenings(mod, ver_str, c_path, entries, all_vers_int, target_ver_int, cands):
    """Find maximal subset of cands that build byte-identically for ver_str."""
    orig = c_path.read_text()
    kept = []

    def try_set(subset):
        txt = apply_c_widenings(entries, all_vers_int, target_ver_int, kept + subset)
        if not check_if_balanced(txt):
            return False
        c_path.write_text(txt)
        return fast_build_ok(mod, ver_str)

    def search(batch):
        if not batch:
            return
        if try_set(batch):
            kept.extend(batch)
            return
        if len(batch) == 1:
            return
        mid = len(batch) // 2
        search(batch[:mid])
        search(batch[mid:])

    search(cands)
    if kept:
        c_path.write_text(apply_c_widenings(entries, all_vers_int, target_ver_int, kept))
    else:
        c_path.write_text(orig)
    return kept


def sweep_module(mod, dry_run=False, no_commit=False, no_decls=False):
    all_vers = SC.module_all_versions(mod)
    all_vers_int = sorted({int(re.match(r"^\d+", v).group(0)) for v in all_vers if re.match(r"^\d+", v)})
    pre200_targets = SC.module_pre200_targets(mod)
    pre200_vers = SC.module_pre200_versions(mod)
    if not pre200_targets:
        return {"status": "skip", "reason": "no pre-2.00 targets", "gain": 0}

    # Fast source-only pre-check: skip building if there are zero same-name cfunc/asm candidates
    has_any_cand = False
    for cp in sorted((ROOT / "src" / mod).glob("*.c")):
        for v in pre200_targets:
            _, cands = find_c_widen_candidates(cp, all_vers_int, int(v))
            if cands:
                has_any_cand = True
                break
        if has_any_cand:
            break
    if not has_any_cand:
        return {"status": "no_candidates", "gain": 0}

    ok_b, out_b = SC.ensure_built(mod, pre200_only=True)
    if not ok_b:
        return {"status": "error", "reason": f"initial build failed: {out_b[-200:]}", "gain": 0}

    before_c, before_by_v = SC.count_matched_pre200(mod)
    before_guards = SC.measure_guards() if not dry_run else None

    # Preview / dry-run
    if dry_run:
        total_cands = 0
        for cp in sorted((ROOT / "src" / mod).glob("*.c")):
            for v in pre200_targets:
                _, cands = find_c_widen_candidates(cp, all_vers_int, int(v))
                if cands:
                    total_cands += len(cands)
                    print(f"  [dry-run] {mod} {cp.name} v{v}: {len(cands)} candidates ({', '.join(n for _, _, n in cands[:6])})")
        return {"status": "dry-run", "candidates": total_cands, "gain": 0}

    decls_widened = 0
    if not no_decls:
        decls_widened = widen_decls_prep(mod, pre200_vers)

    kept_total = []
    for cp in sorted((ROOT / "src" / mod).glob("*.c")):
        for v in pre200_targets:
            vi = int(v)
            entries, cands = find_c_widen_candidates(cp, all_vers_int, vi)
            if not cands:
                continue
            kept = bisect_c_widenings(mod, v, cp, entries, all_vers_int, vi, cands)
            if kept:
                kept_total.extend((v, cp.name, n) for _, _, n in kept)
                print(f"  {mod} {cp.name} v{v}: +{len(kept)}/{len(cands)} widened", flush=True)

    if not kept_total:
        if decls_widened:
            SC.git_revert_module(mod)
        return {"status": "no_gain", "gain": 0}

    # TRULY clean-split regress of EVERY version of the module
    print(f"  {mod}: running full clean-split regress across {len(all_vers)} versions...", flush=True)
    ok_r, out_r = SC.run_regress(mod)
    if not ok_r:
        print(f"  {mod}: REGRESS FAILED — reverting", flush=True)
        SC.git_revert_module(mod)
        return {"status": "reverted_regress", "gain": 0}

    ok_g, det_g = SC.check_guards(before=before_guards)
    if not ok_g:
        print(f"  {mod}: GUARD FAILED ({'; '.join(d for d in det_g if 'FAIL' in d or 'ERROR' in d)}) — reverting", flush=True)
        SC.git_revert_module(mod)
        return {"status": "reverted_guards", "gain": 0}

    after_c, after_by_v = SC.count_matched_pre200(mod)
    gain = after_c - before_c
    if gain <= 0:
        print(f"  {mod}: no matched-function gain ({before_c} -> {after_c}) — reverting", flush=True)
        SC.git_revert_module(mod)
        return {"status": "reverted_nogain", "gain": 0}

    vers_hit = sorted({v for v, _, _ in kept_total})
    summary = f"widen FW_VERSION guards across {'/'.join(vers_hit)} (+{gain})"
    commit_hash = None
    if not no_commit:
        ok_c, commit_hash = SC.git_commit_module(mod, summary)
        if not ok_c:
            print(f"  {mod}: commit failed ({commit_hash}) — reverting", flush=True)
            SC.git_revert_module(mod)
            return {"status": "commit_failed", "gain": 0}
        print(f"  {mod}: COMMITTED {commit_hash} — {summary}", flush=True)
    else:
        print(f"  {mod}: VERIFIED (no-commit) — {summary}", flush=True)

    return {"status": "ok", "gain": gain, "commit": commit_hash, "vers": vers_hit}


def main():
    ap = argparse.ArgumentParser(description="Sweep #1: Widen FW_VERSION guards per module")
    ap.add_argument("modules", nargs="*", help="Specific modules (default: all incomplete, most remaining first)")
    ap.add_argument("--max-modules", type=int, default=0, help="Stop after processing N modules")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--reset-state", action="store_true")
    ap.add_argument("--no-commit", action="store_true")
    ap.add_argument("--no-decls", action="store_true")
    a = ap.parse_args()

    state = {} if a.reset_state else SC.load_state(STATE_PATH)
    if a.modules:
        mods = a.modules
    else:
        mods = [m for _, m, _ in SC.list_incomplete_modules()]

    done_count = 0
    total_gain = 0
    for mod in mods:
        if not a.modules and mod in state and not a.dry_run:
            continue
        print(f"[sweep_widen_guards] {mod}", flush=True)
        res = sweep_module(mod, dry_run=a.dry_run, no_commit=a.no_commit, no_decls=a.no_decls)
        total_gain += res.get("gain", 0)
        if not a.dry_run:
            state[mod] = res
            SC.save_state(STATE_PATH, state)
        done_count += 1
        if a.max_modules and done_count >= a.max_modules:
            break
    print(f"[sweep_widen_guards] finished {done_count} modules, total gain +{total_gain}")


if __name__ == "__main__":
    main()
