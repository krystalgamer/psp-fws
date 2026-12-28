#!/usr/bin/env python3
"""Auto-widen pure `#if FW_VERSION == 100` declaration blocks to `#if FW_VERSION < 201`.

Usage:
    .venv/bin/python tools/widen_decls.py MOD [VER ...] [--dry-run]

Widens pure `#if FW_VERSION == 100` (no #else/#elif branch) in:
  1. src/MOD/MOD_decls.h and src/MOD/MOD_decls.json (kept strictly in sync and #if-balanced)
  2. TU-local `decl` entries in src/MOD/*.c

Verifies byte-identical compilation across all target pre-2.00 versions (or VER ...)
and reverts any change that fails to compile or alters target codegen/layout.
"""
import json
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import fwmodel as FM  # noqa: E402


def check_if_balanced(text):
    """Return True iff #if/#ifdef/#ifndef and #endif directives are balanced."""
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


def widen_pure_100_blocks(text):
    """Replace `#if FW_VERSION == 100` with `#if FW_VERSION < 201` ONLY when the matching
    #endif has no #else/#elif at that nesting depth. Returns (new_text, count)."""
    lines = text.splitlines(True)
    to_replace = []
    for i, ln in enumerate(lines):
        m_if = re.match(r"^#if\s+FW_VERSION\s*==\s*100\s*$", ln)
        m_if_cxx1 = re.match(r"^#if\s+FW_VERSION\s*==\s*100\s*&&\s*defined\(__cplusplus\)\s*$", ln)
        m_if_cxx2 = re.match(r"^#if\s+defined\(__cplusplus\)\s*&&\s*FW_VERSION\s*==\s*100\s*$", ln)
        if m_if or m_if_cxx1 or m_if_cxx2:
            depth = 1
            has_branch = False
            end_idx = None
            for j in range(i + 1, len(lines)):
                lj = lines[j]
                if re.match(r"^#\s*if(?:def|ndef)?\b", lj.lstrip()):
                    depth += 1
                elif re.match(r"^#\s*endif\b", lj.lstrip()):
                    depth -= 1
                    if depth == 0:
                        end_idx = j
                        break
                elif depth == 1 and re.match(r"^#\s*(?:else|elif)\b", lj.lstrip()):
                    has_branch = True
            if end_idx is not None and not has_branch:
                repl = "#if FW_VERSION < 201\n" if m_if else "#if FW_VERSION < 201 && defined(__cplusplus)\n"
                to_replace.append((i, repl))
    for i, repl in to_replace:
        lines[i] = repl
    return "".join(lines), len(to_replace)


def widen_json_decls(json_path):
    """Widen pure `#if FW_VERSION == 100` strings inside *_decls.json in sync with *_decls.h."""
    if not json_path.exists():
        return 0
    d = json.loads(json_path.read_text())
    changed = 0
    for section in ("types", "vars", "funcs"):
        sub = d.get(section)
        if not isinstance(sub, dict):
            continue
        for k, v in list(sub.items()):
            if isinstance(v, str) and "#if FW_VERSION == 100" in v:
                nv, n = widen_pure_100_blocks(v)
                if n and check_if_balanced(nv):
                    sub[k] = nv
                    changed += n
    if changed:
        json_path.write_text(json.dumps(d, indent=2) + "\n")
    return changed


def build_vers_ok(mod, vers):
    for v in vers:
        r = subprocess.run(["make", "-s", f"VERSION={v}", f"MODULE={mod}"], cwd=ROOT, capture_output=True, text=True)
        if r.returncode != 0 or "MISMATCH" in r.stdout or "OK" not in r.stdout:
            return False, v, r.stderr + r.stdout
    return True, None, ""


def widen_module_decls(mod, vers=None, dry_run=False):
    """Widen safe `#if FW_VERSION == 100` decls for MOD across pre-2.00 versions.
    Returns (header_blocks_widened, tu_decls_widened)."""
    all_vers = sorted(
        int(p.parent.name) for p in (ROOT / "config").glob(f"*/{mod}.yaml") if p.parent.name.isdigit()
    )
    if not vers:
        vers = [v for v in all_vers if v < 200]
    pre200 = {v for v in all_vers if v < 200}

    nh_kept = 0
    dh = ROOT / f"src/{mod}/{mod}_decls.h"
    dj = ROOT / f"src/{mod}/{mod}_decls.json"
    if dh.exists():
        orig_h = dh.read_text()
        orig_j = dj.read_text() if dj.exists() else None
        new_h, nh = widen_pure_100_blocks(orig_h)
        if nh and check_if_balanced(new_h):
            if dry_run:
                print(f"  [dry-run] {dh.name}: would widen {nh} blocks")
                nh_kept = nh
            else:
                dh.write_text(new_h)
                nj = widen_json_decls(dj)
                ok, badv, err = build_vers_ok(mod, vers)
                if ok:
                    print(f"  {dh.name}: widened {nh} blocks (json: {nj}) — all {vers} OK")
                    nh_kept = nh
                else:
                    dh.write_text(orig_h)
                    if orig_j is not None:
                        dj.write_text(orig_j)
                    print(f"  {dh.name}: REVERTED (failed on v{badv})")
                    for ln in err.splitlines():
                        if ": error:" in ln:
                            print("    " + ln)
                            break

    tu_widened = 0
    for p in sorted((ROOT / "src" / mod).glob("*.c")):
        orig = p.read_text()
        entries = FM.parse(orig, all_vers)
        changed = 0
        for e in entries:
            if e.kind == "decl" and e.vers == {100}:
                e.vers = set(pre200)
                changed += 1
        if not changed:
            continue
        new_txt = FM.emit(entries, all_vers)
        if not check_if_balanced(new_txt):
            continue
        if dry_run:
            tu_widened += changed
            continue
        p.write_text(new_txt)
        ok, badv, _ = build_vers_ok(mod, vers)
        if ok:
            tu_widened += changed
        else:
            p.write_text(orig)
    print(f"  TU-local decls widened across {mod}: {tu_widened}" + (" [dry-run]" if dry_run else ""))
    return nh_kept, tu_widened


def main():
    av = sys.argv[1:]
    if not av or "-h" in av or "--help" in av:
        print(__doc__.strip())
        return
    dry = "--dry-run" in av
    av = [a for a in av if not a.startswith("-")]
    mod = av[0]
    vers = [int(v) for v in av[1:]] if len(av) > 1 else None
    widen_module_decls(mod, vers=vers, dry_run=dry)


if __name__ == "__main__":
    main()
