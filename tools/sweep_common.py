#!/usr/bin/env python3
"""Shared verification, guard-checking, progress, git, and state helpers for sweep tools.

Used by:
  - tools/sweep_widen_guards.py
  - tools/sweep_carry.sh (via CLI subcommands)
  - tools/sweep_twins.py
  - tools/sweep_permute.sh (via CLI subcommands)

CLI usage:
  .venv/bin/python tools/sweep_common.py list-modules [--min-rem N] [--max-rem N] [--main-fallback]
  .venv/bin/python tools/sweep_common.py count-matched MOD
  .venv/bin/python tools/sweep_common.py ensure-built MOD [--pre200-only]
  .venv/bin/python tools/sweep_common.py regress MOD
  .venv/bin/python tools/sweep_common.py check-guards
  .venv/bin/python tools/sweep_common.py revert MOD
  .venv/bin/python tools/sweep_common.py commit MOD "summary text"
  .venv/bin/python tools/sweep_common.py state-get STATE_JSON KEY
  .venv/bin/python tools/sweep_common.py state-set STATE_JSON KEY VALUE_JSON
"""
import argparse
import glob
import json
import os
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SCRATCH = ROOT / "scratch/sweep"
PRE200_VERS = ("100", "102", "103", "150", "151", "152")
PRE200_TARGETS = ("102", "103", "150", "151", "152")

COMMIT_TRAILERS = (
    "Co-authored-by: Copilot <223556219+Copilot@users.noreply.github.com>\n"
    "Copilot-Session: bbaedbe7-c0ac-4881-aa90-8ff6222f2f05"
)

GUARDS = (
    ("tuexcess", "count_tuexcess.sh", "tuexcess_baseline"),
    ("thiscasts", "count_thiscasts.sh", "thiscasts_baseline"),
    ("castlocals", "count_castlocals.sh", "castlocals_baseline"),
    ("mangled", "count_mangled.sh", "mangled_baseline"),
    ("shims", "count_shims.sh", "shims_baseline"),
    ("m2cfield", "count_m2cfield.sh", "m2cfield_baseline"),
    ("selffuncs", "count_selffuncs.sh", "selffuncs_baseline"),
    ("overlays", "count_overlays.sh", "overlays_baseline"),
    ("badflags", "count_badflags.sh", "badflags_baseline"),
)

sys.path.insert(0, str(ROOT / "tools"))


def find_main_repo():
    """Return main repository root (handles git worktrees)."""
    try:
        r = subprocess.run(
            ["git", "rev-parse", "--git-common-dir"],
            cwd=ROOT, capture_output=True, text=True, check=True,
        )
        p = Path(r.stdout.strip())
        if not p.is_absolute():
            p = (ROOT / p).resolve()
        if p.name == ".git":
            return p.parent
    except Exception:
        pass
    return Path("/home/billy/psp-fws")


MAIN_REPO = find_main_repo()


def find_ht_dir():
    for cand in (ROOT / "tmp/ht", MAIN_REPO / "tmp/ht", Path("/home/billy/psp-fws/tmp/ht")):
        if (cand / "badflags_baseline").exists():
            return cand
    return Path("/home/billy/psp-fws/tmp/ht")


HT_DIR = find_ht_dir()


def module_all_versions(mod):
    """All firmware versions that have config/<ver>/<mod>.yaml."""
    vers = []
    for p in sorted((ROOT / "config").glob(f"*/{mod}.yaml")):
        vers.append(p.parent.name)
    return sorted(vers, key=lambda v: (int(re.match(r"^\d+", v).group(0)) if re.match(r"^\d+", v) else 9999, v))


def module_pre200_versions(mod):
    return [v for v in PRE200_VERS if (ROOT / "config" / v / f"{mod}.yaml").exists()]


def module_pre200_targets(mod):
    return [v for v in PRE200_TARGETS if (ROOT / "config" / v / f"{mod}.yaml").exists()]


def nice_env(regress_jobs=2, make_jobs=2):
    env = os.environ.copy()
    env["REGRESS_JOBS"] = str(regress_jobs)
    env["MAKE_JOBS"] = str(make_jobs)
    return env


def run_regress(mod, vers=None, regress_jobs=2, make_jobs=2):
    """Run TRULY clean-split tools/regress.sh on all (or specified) versions of mod.
    Returns (ok: bool, output: str)."""
    if vers is None:
        vers = module_all_versions(mod)
    if not vers:
        return False, f"no versions found for {mod}"
    pairs = [f"{v}:{mod}" for v in vers]
    cmd = ["nice", "-n", "19", "bash", str(ROOT / "tools/regress.sh"), *pairs]
    r = subprocess.run(
        cmd, cwd=ROOT, env=nice_env(regress_jobs, make_jobs),
        capture_output=True, text=True,
    )
    out = r.stdout + ("\n" + r.stderr if r.stderr else "")
    ok_lines = re.findall(rf"^(\S+):{re.escape(mod)}: OK$", r.stdout, re.M)
    ok = (r.returncode == 0) and (len(set(ok_lines)) == len(set(vers))) and ("FAIL" not in r.stdout)
    return ok, out


def ensure_built(mod, pre200_only=True, regress_jobs=2, make_jobs=2):
    """Ensure tmp/build/<ver>/<mod>.elf and tmp/asm/<ver>/<mod> exist for mod."""
    vers = module_pre200_versions(mod) if pre200_only else module_all_versions(mod)
    missing = [
        v for v in vers
        if not (ROOT / "tmp/build" / v / f"{mod}.elf").exists()
        or not (ROOT / "tmp/asm" / v / mod / "nonmatchings").exists()
    ]
    if not missing:
        return True, ""
    return run_regress(mod, vers=missing, regress_jobs=regress_jobs, make_jobs=make_jobs)


def count_matched_version(mod, ver):
    """Return (c_count, hw_count, total_count) for one built (ver, mod) via tools/progress.py."""
    elfp = ROOT / "tmp/build" / ver / f"{mod}.elf"
    if not elfp.exists():
        return None
    r = subprocess.run(
        [sys.executable, str(ROOT / "tools/progress.py"), "--version", ver, "--module", mod],
        cwd=ROOT, capture_output=True, text=True,
    )
    if r.returncode != 0:
        return None
    m = re.search(
        r"C (\d+)/(\d+) functions,.*handwritten (\d+).*done (\d+)/(\d+)",
        r.stdout,
    )
    if not m:
        return None
    return int(m.group(1)), int(m.group(3)), int(m.group(2))


def count_matched_pre200(mod):
    """Return dict {ver: (c, hw, total)} and total C count across pre-2.00 versions."""
    by_ver = {}
    tot_c = 0
    for v in module_pre200_versions(mod):
        res = count_matched_version(mod, v)
        if res is not None:
            by_ver[v] = res
            tot_c += res[0]
    return tot_c, by_ver


def measure_guards():
    """Measure all 10 fidelity guards in the current worktree.
    Returns dict {name: (cur_int_or_None, baseline_int_or_None, err_str)}."""
    out = {}
    for name, script, base_file in GUARDS:
        sp = HT_DIR / script
        bp = HT_DIR / base_file
        if not sp.exists() or not bp.exists():
            out[name] = (None, None, f"missing {sp} or {bp}")
            continue
        base = int(bp.read_text().strip())
        r = subprocess.run(["sh", str(sp)], cwd=ROOT, capture_output=True, text=True)
        if r.returncode != 0 or not r.stdout.strip().isdigit():
            out[name] = (None, base, f"ERROR ({r.stdout.strip()} {r.stderr.strip()})")
        else:
            out[name] = (int(r.stdout.strip()), base, "")

    bp = HT_DIR / "asm_baseline"
    if bp.exists():
        base = int(bp.read_text().strip())
        r1 = subprocess.run(
            ["python3", str(ROOT / "tools/check_asm_style.py"), "--summary"],
            cwd=ROOT, capture_output=True, text=True,
        )
        m = re.search(r"TOTAL non-original __asm__: (\d+)", r1.stdout)
        r2 = subprocess.run(
            ["git", "grep", "-h", "ASM-EXCEPTION", "--", "src", "include"],
            cwd=ROOT, capture_output=True, text=True,
        )
        asmx = sum(
            1 for ln in r2.stdout.splitlines()
            if re.search(r"__asm__|\basm\b", ln)
        )
        if not m:
            out["asm"] = (None, base, "ERROR parsing check_asm_style.py")
        else:
            out["asm"] = (int(m.group(1)) - asmx, base, "")
    return out


def check_guards(before=None):
    """Run all 10 fidelity guards against HT_DIR/*_baseline (and optional pre-change snapshot).
    If another lane lowered a shared baseline after this worktree branched, requires delta <= 0
    against `before` when provided; otherwise strictly enforces cur <= baseline.
    Returns (ok: bool, details: list[str])."""
    ok = True
    details = []
    cur_map = measure_guards()
    for name, (cur, base, err) in cur_map.items():
        if err:
            if cur is None and base is None:
                details.append(f"{name}: SKIP ({err})")
            else:
                ok = False
                details.append(f"{name}: {err}")
            continue
        prev = before[name][0] if (before and name in before and before[name][0] is not None) else None
        limit = base if prev is None else max(base, prev)
        if cur > limit:
            ok = False
            details.append(f"{name}: FAIL {cur} > {limit} (baseline {base}, before {prev})")
        elif prev is not None and cur > prev:
            ok = False
            details.append(f"{name}: FAIL delta +{cur - prev} ({prev} -> {cur})")
        else:
            details.append(f"{name}: ok {cur}/{base}")
    return ok, details


def module_paths(mod):
    """Return list of tracked/untracked git paths belonging to mod."""
    paths = []
    if (ROOT / "src" / mod).exists():
        paths.append(f"src/{mod}")
    for pat in (
        f"config/*/{mod}.yaml",
        f"config/*/symbol_addrs.{mod}.txt",
        f"config/*/func_starts.{mod}.txt",
        f"config/*/handwritten.{mod}.txt",
        f"config/*/vtables.{mod}.ld",
        f"config/*/{mod}.sha1",
    ):
        for p in sorted(glob.glob(str(ROOT / pat))):
            paths.append(str(Path(p).relative_to(ROOT)))
    return paths


def module_has_changes(mod):
    paths = module_paths(mod)
    if not paths:
        return False
    r = subprocess.run(
        ["git", "status", "--porcelain", "--", *paths],
        cwd=ROOT, capture_output=True, text=True,
    )
    return bool(r.stdout.strip())


def git_revert_module(mod):
    """Revert all modified and untracked files for mod only, and clear stale build/asm."""
    paths = module_paths(mod)
    if not paths:
        return
    subprocess.run(["git", "checkout", "--", *paths], cwd=ROOT, capture_output=True)
    subprocess.run(["git", "clean", "-fd", "--", *paths], cwd=ROOT, capture_output=True)
    import shutil
    for p in list((ROOT / "tmp/asm").glob(f"*/{mod}")) + list((ROOT / "tmp/build").glob(f"*/{mod}.elf")):
        if p.is_dir():
            shutil.rmtree(p, ignore_errors=True)
        else:
            p.unlink(missing_ok=True)


def git_commit_module(mod, summary):
    """Stage and commit only mod's files with sweep: prefix and required trailers."""
    paths = module_paths(mod)
    if not paths:
        return False, "no paths"
    subprocess.run(["git", "add", "--", *paths], cwd=ROOT, check=True)
    r = subprocess.run(["git", "diff", "--cached", "--quiet"], cwd=ROOT)
    if r.returncode == 0:
        return False, "nothing staged"
    msg = f"sweep: {mod}: {summary}\n\n{COMMIT_TRAILERS}"
    r = subprocess.run(["git", "commit", "-q", "-m", msg], cwd=ROOT, capture_output=True, text=True)
    if r.returncode != 0:
        return False, r.stderr + r.stdout
    h = subprocess.run(["git", "rev-parse", "--short", "HEAD"], cwd=ROOT, capture_output=True, text=True).stdout.strip()
    return True, h


def list_incomplete_modules(main_fallback=True):
    """Return list of (remaining_func_vers, mod, {ver: rem}) sorted descending by remaining."""
    import progress as PR
    mods = sorted({
        Path(p).stem
        for v in PRE200_TARGETS
        for p in glob.glob(str(ROOT / f"config/{v}/*.yaml"))
    })
    # SWEEP_EXCLUDE: space/comma-separated modules owned by an active matching lane
    excl = set(os.environ.get("SWEEP_EXCLUDE", "").replace(",", " ").split())
    mods = [m for m in mods if m not in excl]
    rows = []
    for m in mods:
        rem = {}
        tot = 0
        for v in PRE200_TARGETS:
            if not (ROOT / f"config/{v}/{m}.yaml").exists():
                continue
            asm_dir = ROOT / f"tmp/asm/{v}/{m}/nonmatchings"
            if not asm_dir.exists() and main_fallback:
                asm_dir = MAIN_REPO / f"tmp/asm/{v}/{m}/nonmatchings"
            if not asm_dir.exists():
                continue
            hw = PR.handwritten(v, m)
            asms = {p.stem for p in asm_dir.glob("*/*.s")} - hw
            if asms:
                rem[v] = len(asms)
                tot += len(asms)
        if tot > 0:
            rows.append((tot, m, rem))
    rows.sort(reverse=True)
    return rows


def load_state(path):
    p = Path(path)
    if p.exists():
        try:
            return json.loads(p.read_text())
        except Exception:
            pass
    return {}


def save_state(path, data):
    p = Path(path)
    p.parent.mkdir(parents=True, exist_ok=True)
    tmp = p.with_suffix(p.suffix + ".tmp")
    tmp.write_text(json.dumps(data, indent=2, sort_keys=True) + "\n")
    tmp.replace(p)


def main():
    ap = argparse.ArgumentParser(description="Shared helpers for sweep tools")
    sub = ap.add_subparsers(dest="cmd", required=True)

    p_lm = sub.add_parser("list-modules")
    p_lm.add_argument("--min-rem", type=int, default=1)
    p_lm.add_argument("--max-rem", type=int, default=999999)
    p_lm.add_argument("--names-only", action="store_true")

    p_cm = sub.add_parser("count-matched")
    p_cm.add_argument("mod")

    p_eb = sub.add_parser("ensure-built")
    p_eb.add_argument("mod")
    p_eb.add_argument("--all", action="store_true")

    p_rg = sub.add_parser("regress")
    p_rg.add_argument("mod")

    p_cg = sub.add_parser("check-guards")
    p_cg.add_argument("--before", help="JSON file from measure-guards")

    sub.add_parser("measure-guards")

    p_rv = sub.add_parser("revert")
    p_rv.add_argument("mod")

    p_ci = sub.add_parser("commit")
    p_ci.add_argument("mod")
    p_ci.add_argument("summary")

    p_hc = sub.add_parser("has-changes")
    p_hc.add_argument("mod")

    p_sg = sub.add_parser("state-get")
    p_sg.add_argument("file")
    p_sg.add_argument("key")

    p_ss = sub.add_parser("state-set")
    p_ss.add_argument("file")
    p_ss.add_argument("key")
    p_ss.add_argument("val")

    a = ap.parse_args()
    if a.cmd == "list-modules":
        for tot, m, rem in list_incomplete_modules():
            if a.min_rem <= tot <= a.max_rem:
                if a.names_only:
                    print(m)
                else:
                    s = " ".join(f"{v}:{n}" for v, n in sorted(rem.items()))
                    print(f"{tot:5d} {m} {s}")
    elif a.cmd == "count-matched":
        tot, by_v = count_matched_pre200(a.mod)
        print(json.dumps({"total_c": tot, "by_ver": by_v}))
    elif a.cmd == "ensure-built":
        ok, out = ensure_built(a.mod, pre200_only=not a.all)
        if not ok:
            print(out, file=sys.stderr)
            sys.exit(1)
    elif a.cmd == "regress":
        ok, out = run_regress(a.mod)
        print(out)
        sys.exit(0 if ok else 1)
    elif a.cmd == "measure-guards":
        print(json.dumps(measure_guards()))
    elif a.cmd == "check-guards":
        bef = json.loads(Path(a.before).read_text()) if a.before and Path(a.before).exists() else None
        ok, det = check_guards(before=bef)
        for d in det:
            print(d)
        sys.exit(0 if ok else 1)
    elif a.cmd == "revert":
        git_revert_module(a.mod)
    elif a.cmd == "commit":
        ok, info = git_commit_module(a.mod, a.summary)
        print(info)
        sys.exit(0 if ok else 1)
    elif a.cmd == "has-changes":
        sys.exit(0 if module_has_changes(a.mod) else 1)
    elif a.cmd == "state-get":
        st = load_state(a.file)
        if a.key in st:
            print(json.dumps(st[a.key]))
            sys.exit(0)
        sys.exit(1)
    elif a.cmd == "state-set":
        st = load_state(a.file)
        try:
            st[a.key] = json.loads(a.val)
        except Exception:
            st[a.key] = a.val
        save_state(a.file, st)


if __name__ == "__main__":
    main()
