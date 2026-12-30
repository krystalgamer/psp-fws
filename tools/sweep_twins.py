#!/usr/bin/env python3
"""Sweep #3: Cross-module masked-identical twin carry using xport.py / xsim.py.

Usage:
    .venv/bin/python tools/sweep_twins.py [DST_MOD ...] [--donors M1,M2,...]
        [--min-bytes 16] [--max-modules N] [--batch-size 12]
        [--dry-run] [--reset-state] [--no-commit]

How it works:
  1. Indexes FW 1.00 C functions (masked-opcode tuples via xport.masked()) across all
     donor modules (default: all FW 1.00 modules with built ELFs; reads worktree tmp/build
     or falls back read-only to main repo tmp/build for fast indexing).
  2. Filters out tiny stubs (< --min-bytes, default 16) and any donor function whose C
     source contains ASM-EXCEPTION, inline __asm__/asm, M2C_FIELD, or M2C_VFIELD (rule 8u
     and fidelity rules).
  3. For each target module DST (default: all incomplete pre-2.00 modules, most remaining
     first) and each pre-2.00 target version (102/103/150/151/152):
       - Finds asm functions in DST whose masked-opcode tuple matches a donor C function
         in another module (preferring same-family donors: paf/pafmini, video/msvideo,
         savedata_*, pspnet_*, lib*, etc.).
       - Ensures the donor module is built in the worktree for FW 1.00, then invokes
         `tools/xport.py SRC 100 DST V SRC_FUNC=DST_FUNC ... --apply` in batches.
  4. Verifies every touched DST module with a TRULY clean-split `tools/regress.sh` across
     ALL versions of DST, checks all 10 fidelity guards <= /home/billy/psp-fws/tmp/ht/*_baseline,
     and confirms `tools/progress.py` matched C function count strictly increased.
  5. Commits one `sweep:` commit per module on success, or reverts all changes on failure.

Resumable via scratch/sweep/sweep_twins_state.json. Idempotent.
"""
import argparse
import re
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

from elftools.elf.elffile import ELFFile
from elftools.elf.sections import SymbolTableSection

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import fwmodel as FM  # noqa: E402
import sweep_common as SC  # noqa: E402
import xport as XP  # noqa: E402

STATE_PATH = SC.SCRATCH / "sweep_twins_state.json"
FORBIDDEN_BODY_RE = re.compile(r"ASM-EXCEPTION|\b__asm__\b|\basm\s*\(|\bM2C_V?FIELD\b")

# High-affinity cross-module twin families (checked first when multiple donors share a masked hash)
TWIN_FAMILIES = [
    {"paf", "pafmini"},
    {"video_plugin", "msvideo_plugin", "music_plugin", "photo_plugin"},
    {"savedata_plugin", "savedata_utility", "savedata_auto_dialog"},
    {"reboot", "rebooti", "loadcore", "loadcorei", "lfatfs", "emc_sm"},
    {"netconf_plugin", "netplay_client_plugin", "netplay_server_utility", "netplay_server_plus_utility"},
    {"pspnet", "pspnet_inet", "pspnet_apctl", "pspnet_adhoc", "pspnet_adhocctl", "pspnet_adhoc_auth"},
    {"libhttp", "libparse_http", "libparse_uri", "libssl", "libupdown"},
    {"vshmain", "common_util", "dialogmain", "sysconf_plugin", "osk_plugin", "game_plugin", "update_plugin"},
]


def same_family(m1, m2):
    return any(m1 in fam and m2 in fam for fam in TWIN_FAMILIES)


def elf_funcs_from(elf_path):
    """name -> (addr, bytes) from a specific ELF path."""
    with open(elf_path, "rb") as f:
        e = ELFFile(f)
        out, secs = {}, {}
        for s in e.iter_sections():
            if not isinstance(s, SymbolTableSection):
                continue
            for y in s.iter_symbols():
                if y["st_info"]["type"] != "STT_FUNC" or y["st_size"] <= 0 or not isinstance(y["st_shndx"], int):
                    continue
                i = y["st_shndx"]
                if i not in secs:
                    sec = e.get_section(i)
                    secs[i] = (sec.data(), sec["sh_addr"])
                data, base = secs[i]
                a = y["st_value"] - base
                out[y.name] = (y["st_value"], data[a:a + y["st_size"]])
    return out


def module_has_forbidden_asm(mod):
    """Return set of func names in mod whose C body contains ASM-EXCEPTION / __asm__ / M2C_FIELD."""
    sd = ROOT / "src" / mod
    bad = set()
    if not sd.exists():
        return bad
    all_v = sorted({
        int(re.match(r"^\d+", p.parent.name).group(0))
        for p in (ROOT / "config").glob(f"*/{mod}.yaml")
        if re.match(r"^\d+", p.parent.name)
    })
    for cp in sorted(sd.glob("*.c")):
        txt = cp.read_text()
        if not FORBIDDEN_BODY_RE.search(txt):
            continue
        for e in FM.parse(txt, all_v):
            if e.kind == "cfunc" and e.name and FORBIDDEN_BODY_RE.search(e.text):
                bad.add(e.name)
    return bad


def module_is_cpp(mod):
    sd = ROOT / "src" / mod
    return sd.exists() and any("/* lang: c++ */" in cp.read_text() for cp in sd.glob("*.c"))


def build_donor_index(donor_mods, min_bytes, donor_vers=("100", "150", "152", "103", "102", "151")):
    """Return {masked_tuple: [(ver, mod, func_name, is_cpp), ...]} across pre-2.00 donor C functions."""
    idx = defaultdict(list)
    bad_cache = {}
    cpp_cache = {}
    for mod in donor_mods:
        bad_cache[mod] = module_has_forbidden_asm(mod)
        cpp_cache[mod] = module_is_cpp(mod)
    for ver in donor_vers:
        for mod in donor_mods:
            if not (ROOT / f"config/{ver}/{mod}.yaml").exists():
                continue
            elf = ROOT / f"tmp/build/{ver}/{mod}.elf"
            asm_dir = ROOT / f"tmp/asm/{ver}/{mod}/nonmatchings"
            if not elf.exists():
                elf = SC.MAIN_REPO / f"tmp/build/{ver}/{mod}.elf"
                asm_dir = SC.MAIN_REPO / f"tmp/asm/{ver}/{mod}/nonmatchings"
            if not elf.exists():
                continue
            asms = {q.stem for q in asm_dir.glob("*/*.s")} if asm_dir.exists() else set()
            bad = bad_cache[mod]
            is_cpp = cpp_cache[mod]
            try:
                funcs = elf_funcs_from(elf)
            except Exception:
                continue
            for name, (_, b) in funcs.items():
                if len(b) < min_bytes or name in asms or name in bad or name.startswith("_Z"):
                    continue
                key = XP.masked(b)
                idx[key].append((ver, mod, name, is_cpp))
    return idx


def target_asm_funcs(mod, ver, min_bytes):
    """Return {func_name: (masked_tuple, is_cpp_tu)} for asm functions of (mod, ver)."""
    elf = ROOT / "tmp/build" / ver / f"{mod}.elf"
    if not elf.exists():
        return {}
    asm_dir = ROOT / "tmp/asm" / ver / mod / "nonmatchings"
    if not asm_dir.exists():
        return {}
    # Map asm stem -> whether its TU .c is C++
    asm_cpp = {}
    for s_path in asm_dir.glob("*/*.s"):
        tu = s_path.parent.name
        cp = ROOT / "src" / mod / f"{tu}.c"
        is_cpp = cp.exists() and "/* lang: c++ */" in cp.read_text()
        asm_cpp[s_path.stem] = is_cpp
    funcs = elf_funcs_from(elf)
    out = {}
    for name, (_, b) in funcs.items():
        if name in asm_cpp and len(b) >= min_bytes:
            out[name] = (XP.masked(b), asm_cpp[name])
    return out


def pick_best_donor(dst_mod, dst_ver, dst_is_cpp, donors):
    """Pick the best (src_ver, src_mod, src_func) from donors != dst_mod."""
    cands = [d for d in donors if d[1] != dst_mod]
    if not cands:
        return None
    # Prefer: (1) matching language, (2) same version, (3) same twin family, (4) non-auto name
    def score(d):
        sver, smod, sname, scpp = d
        lang_ok = (scpp == dst_is_cpp) or (not scpp)
        return (
            1 if lang_ok else 0,
            1 if sver == dst_ver else 0,
            1 if same_family(smod, dst_mod) else 0,
            1 if not sname.startswith("func_") else 0,
        )
    cands.sort(key=score, reverse=True)
    best = cands[0]
    if best[3] and not dst_is_cpp:
        return None
    return best[0], best[1], best[2]


def sweep_module(dst_mod, donor_idx, min_bytes=16, batch_size=12, dry_run=False, no_commit=False):
    pre200_targets = SC.module_pre200_targets(dst_mod)
    if not pre200_targets:
        return {"status": "skip", "gain": 0}

    ok_b, out_b = SC.ensure_built(dst_mod, pre200_only=True)
    if not ok_b:
        return {"status": "build_failed", "gain": 0}

    before_c, _ = SC.count_matched_pre200(dst_mod)
    before_guards = SC.measure_guards() if not dry_run else None
    total_pairs = 0

    for ver in pre200_targets:
        asms = target_asm_funcs(dst_mod, ver, min_bytes)
        by_donor = defaultdict(list)
        for dst_fn, (key, dst_is_cpp) in sorted(asms.items()):
            donors = donor_idx.get(key)
            if not donors:
                continue
            picked = pick_best_donor(dst_mod, ver, dst_is_cpp, donors)
            if picked:
                sver, smod, sfn = picked
                by_donor[(smod, sver)].append(f"{sfn}={dst_fn}")
        if not by_donor:
            continue
        for (smod, sver), pairs in sorted(by_donor.items(), key=lambda kv: -len(kv[1])):
            total_pairs += len(pairs)
            if dry_run:
                print(f"  [dry-run] {smod}:{sver} -> {dst_mod}:{ver}: {len(pairs)} twins ({', '.join(pairs[:5])})")
                continue
            # Ensure donor ELF exists in worktree for xport.py
            if not (ROOT / f"tmp/build/{sver}" / f"{smod}.elf").exists():
                ok_d, _ = SC.run_regress(smod, vers=[sver])
                if not ok_d:
                    continue
            for i in range(0, len(pairs), batch_size):
                part = pairs[i:i + batch_size]
                r = subprocess.run(
                    ["nice", "-n", "19", sys.executable, str(ROOT / "tools/xport.py"),
                     smod, sver, dst_mod, ver, *part, "--apply"],
                    cwd=ROOT, env=SC.nice_env(2, 2), capture_output=True, text=True,
                )
                matched = len(re.findall(r"RESULT: MATCH", r.stdout))
                if matched:
                    print(f"  {smod}:{sver} -> {dst_mod}:{ver}: {matched}/{len(part)} matched", flush=True)

    if dry_run:
        return {"status": "dry-run", "candidates": total_pairs, "gain": 0}

    if not SC.module_has_changes(dst_mod):
        return {"status": "no_change", "gain": 0}

    print(f"  {dst_mod}: running full clean-split regress across all versions...", flush=True)
    ok_r, _ = SC.run_regress(dst_mod)
    if not ok_r:
        print(f"  {dst_mod}: REGRESS FAILED — reverting", flush=True)
        SC.git_revert_module(dst_mod)
        return {"status": "reverted_regress", "gain": 0}

    ok_g, det_g = SC.check_guards(before=before_guards)
    if not ok_g:
        print(f"  {dst_mod}: GUARD FAILED ({'; '.join(d for d in det_g if 'FAIL' in d or 'ERROR' in d)}) — reverting", flush=True)
        SC.git_revert_module(dst_mod)
        return {"status": "reverted_guards", "gain": 0}

    after_c, _ = SC.count_matched_pre200(dst_mod)
    gain = after_c - before_c
    if gain <= 0:
        print(f"  {dst_mod}: no matched-function gain ({before_c} -> {after_c}) — reverting", flush=True)
        SC.git_revert_module(dst_mod)
        return {"status": "reverted_nogain", "gain": 0}

    summary = f"carry cross-module twins (+{gain})"
    commit_hash = None
    if not no_commit:
        ok_c, commit_hash = SC.git_commit_module(dst_mod, summary)
        if not ok_c:
            print(f"  {dst_mod}: commit failed ({commit_hash}) — reverting", flush=True)
            SC.git_revert_module(dst_mod)
            return {"status": "commit_failed", "gain": 0}
        print(f"  {dst_mod}: COMMITTED {commit_hash} — {summary}", flush=True)
    else:
        print(f"  {dst_mod}: VERIFIED (no-commit) — {summary}", flush=True)

    return {"status": "ok", "gain": gain, "commit": commit_hash}


def main():
    ap = argparse.ArgumentParser(description="Sweep #3: Cross-module masked-identical twin carry")
    ap.add_argument("modules", nargs="*", help="Target modules (default: all incomplete, most remaining first)")
    ap.add_argument("--donors", help="Comma-separated donor modules (default: all FW 1.00 modules)")
    ap.add_argument("--min-bytes", type=int, default=16, help="Minimum function size in bytes (default: 16)")
    ap.add_argument("--batch-size", type=int, default=12, help="xport.py batch size (default: 12)")
    ap.add_argument("--max-modules", type=int, default=0)
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--reset-state", action="store_true")
    ap.add_argument("--no-commit", action="store_true")
    a = ap.parse_args()

    state = {} if a.reset_state else SC.load_state(STATE_PATH)
    donor_mods = (
        a.donors.split(",")
        if a.donors
        else sorted(p.stem for p in (ROOT / "config/100").glob("*.yaml"))
    )
    print(f"[sweep_twins] indexing FW 1.00 C functions across {len(donor_mods)} donor modules...", flush=True)
    donor_idx = build_donor_index(donor_mods, a.min_bytes)
    print(f"[sweep_twins] indexed {len(donor_idx)} unique masked-opcode keys", flush=True)

    mods = a.modules if a.modules else [m for _, m, _ in SC.list_incomplete_modules()]
    done = 0
    total_gain = 0
    for mod in mods:
        if not a.modules and mod in state and not a.dry_run:
            continue
        print(f"[sweep_twins] {mod}", flush=True)
        res = sweep_module(
            mod, donor_idx, min_bytes=a.min_bytes, batch_size=a.batch_size,
            dry_run=a.dry_run, no_commit=a.no_commit,
        )
        total_gain += res.get("gain", 0)
        if not a.dry_run:
            state[mod] = res
            SC.save_state(STATE_PATH, state)
        done += 1
        if a.max_modules and done >= a.max_modules:
            break
    print(f"[sweep_twins] finished {done} modules, total gain +{total_gain}")


if __name__ == "__main__":
    main()
