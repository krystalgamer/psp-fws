#!/usr/bin/env python3
"""Rename symbols of one module, per firmware version, and verify every binary.

    tools/rename_sym.py MODULE [VERS:]OLD=NEW ... [--dry-run]

VERS is a comma list of config versions (default: every version of MODULE).
For each version, a `OLD = 0x...;` line in config/<v>/symbol_addrs.<mod>.txt is
renamed; an auto name (D_/func_XXXXXXXX, address = suffix) that the version's
asm uses gets a new `NEW = 0xXXXXXXXX;` line instead. A name pinned only in
func_starts.<mod>.txt is renamed there (its address need not be the suffix). OLD is renamed to NEW in
the module's source directories (c/h/json), so a shared source may use NEW for
all versions once every version that resolves OLD has been renamed. Every
version is re-split and rebuilt; on any mismatch everything is restored.
INCLUDE_RODATA entries are renamed too (the re-split writes NEW.s), unless versions
outside VERS still include the data under OLD.
The decls header is regenerated from its json store only if it still agrees with the store; a header
edited by hand is renamed as text.
"""
import argparse
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from srcdir import src_dir  # noqa: E402

AUTO = re.compile(r"^(?:D|func)_([0-9A-F]{8})$")


def type_rank(decl):
    """How specific a variable declaration's type is: 0 M2C_UNK, 1 a plain scalar (an m2c guess), 2 anything else."""
    t = re.sub(r"^\s*extern\s+", "", decl.split("\n")[0])
    if re.match(r"(?:volatile\s+)?M2C_UNK\b", t):
        return 0
    if re.match(r"(?:volatile\s+|unsigned\s+|signed\s+)*(?:s8|u8|s16|u16|s32|u32|int|char|short|long)\s+\w+\s*;", t):
        return 1
    return 2


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("module")
    ap.add_argument("specs", nargs="+")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--force", action="store_true", help="NEW may already be used (same function/global in other versions)")
    ap.add_argument("--scoped", action="store_true",
                    help="rename OLD only inside source entries whose versions are all being renamed (other versions "
                         "keep OLD for a different function); the decls store gets NEW added, OLD kept")
    a = ap.parse_args()
    mod = a.module
    allv = sorted(p.parent.name for p in (ROOT / "config").glob(f"*/{mod}.yaml"))
    texts, srcs = {}, set()
    for v in allv:
        srcs.add(src_dir(v, mod))
        p = ROOT / "config" / v / f"symbol_addrs.{mod}.txt"
        if p.exists():
            texts[p] = p.read_text()
    for d in srcs:
        for p in d.iterdir():
            if p.suffix in (".c", ".h", ".json"):
                texts[p] = p.read_text()
    new = dict(texts)
    src_renames = {}
    scoped_vers = set()
    for spec in a.specs:
        m = re.match(r"^(?:([\w,]+):)?(\w+)=(\w+)$", spec)
        if not m:
            sys.exit(f"bad spec {spec}")
        vers = m[1].split(",") if m[1] else allv
        scoped_vers.update(vers)
        old, nw = m[2], m[3]
        csrc = "\n".join(t for p2, t in texts.items() if p2.suffix in (".c", ".h"))
        csrc = re.sub(r"/\*.*?\*/|//[^\n]*", " ", csrc, flags=re.S)  # comments
        csrc = re.sub(r'"(?:[^"\\\n]|\\.)*"', '""', csrc)  # string literals
        if not a.force and nw != old and re.search(rf"\b{nw}\b", csrc) and nw not in src_renames.values():
            sys.exit(f"{nw}: already used in the module's sources (another function or global?) — pick another name "
                     f"or rename that one first (--force if it is the same function/global in other versions)")
        for v in vers:
            p = ROOT / "config" / v / f"symbol_addrs.{mod}.txt"
            t = new.get(p, "")
            fs = ROOT / "config" / v / f"func_starts.{mod}.txt"
            pins = new.get(fs, fs.read_text() if fs.exists() else "")
            pinned = re.search(rf"^\s*{old}\s*=", pins, re.M)
            has_old = pinned or re.search(rf"^\s*{old}\s*=", t, re.M) or (
                AUTO.match(old) and any(old in s.read_text() for s in (ROOT / "tmp/asm" / v / mod).rglob("*.s")))
            if not has_old:
                print(f"{v}: {old} not found, skipped")
                continue
            if re.search(rf"^\s*{nw}\s*=", t, re.M) or pinned and re.search(rf"^\s*{nw}\s*=", pins, re.M):
                sys.exit(f"{v}: {nw} already defined")
            if re.search(rf"^\s*{old}\s*=", t, re.M):
                new[p] = re.sub(rf"^(\s*){old}(\s*=)", rf"\g<1>{nw}\g<2>", t, flags=re.M)
            elif pinned:
                pass  # the pin is renamed below; the address is the pin's, not the suffix of the auto name
            elif AUTO.match(old) and any(old in s.read_text() for s in (ROOT / "tmp/asm" / v / mod).rglob("*.s")):
                addr = int(AUTO.match(old)[1], 16)
                if re.search(rf"=\s*0x0*{addr:X};", t, re.M | re.I):
                    sys.exit(f"{v}: 0x{addr:X} already named")
                ann = ["type:func"] if old.startswith("func_") else []
                if old.startswith("D_"):
                    # data VMAs overlap other segments: pin the rom offset splat printed for the label
                    for s in list((ROOT / "tmp/asm" / v / mod / "data").glob("*.s")) + \
                            list((ROOT / "tmp/asm" / v / mod / "nonmatchings").glob(f"*/{old}.s")):
                        rm = re.search(rf"^dlabel {old}\n\s*/\* ([0-9A-F]+) {old[2:]} ", s.read_text(), re.M)
                        if rm:
                            ann.append(f"rom:0x{int(rm[1], 16):X}")
                            break
                new[p] = t.rstrip("\n") + f"\n{nw} = 0x{addr:08X};" + (" // " + " ".join(ann) if ann else "") + "\n"
            else:
                print(f"{v}: {old} not found, skipped")
                continue
            if fs.exists():
                ft = new.setdefault(fs, texts.setdefault(fs, fs.read_text()))
                new[fs] = re.sub(rf"^(\s*){old}(\s*=)", rf"\g<1>{nw}\g<2>", ft, flags=re.M)
            print(f"{v}: {old} -> {nw}")
        src_renames[old] = nw
        # the source rename is global: OLD must not also name data (INCLUDE_RODATA) or remain in other versions
        rest = [v for v in allv if v not in vers]
        if rest:
            import fwmodel as FM
            fv = sorted({int(re.match(r"\d+", x)[0]) for x in allv})
            restn = {int(re.match(r"\d+", x)[0]) for x in rest}
            mine = {int(re.match(r"\d+", x)[0]) for x in vers}
            for p2, t in texts.items():
                if p2.suffix != ".c":
                    continue
                for e in FM.parse(t, fv):
                    if a.scoped:
                        break
                    if e.name == old and e.kind in ("cfunc", "asm", "rodata") and (e.vers & restn) and not (e.vers <= mine):
                        other = sorted(e.vers & restn)
                        sys.exit(f"{old}: {p2.name} has its own {e.kind} entry for versions {other} not being renamed; "
                                 f"the source rename is global — include those versions (if it is the same function) "
                                 f"or give that entry a different name first")
        # an INCLUDE_RODATA entry is renamed with the rest (splat writes NEW.s after the re-split); the check
        # above refused entries that versions outside VERS still include under OLD
        joined = "\n".join(t for p2, t in texts.items() if p2.suffix == ".c")
        if re.search(rf"INCLUDE_RODATA\([^)]*\b{old}\)", joined):
            print(f"{old}: INCLUDE_RODATA entry renamed too (its rodata file becomes {nw}.s)")
        if AUTO.match(old) and old.startswith("func_") and len(vers) > 1:
            sizes = {}
            for v in vers:
                f = next((ROOT / "tmp/asm" / v / mod / "nonmatchings").glob(f"*/{old}.s"), None)
                if f:
                    sizes[v] = len(re.findall(r"^\s*/\* [0-9A-F]+ [0-9A-F]+ [0-9A-F]{8} \*/", f.read_text(), re.M))
            if sizes and max(sizes.values()) > 1.5 * max(1, min(sizes.values())):
                print(f"WARNING: {old} has very different sizes across versions {sizes} — "
                      f"possibly different functions sharing an auto name; restrict with VERS:")
    if a.scoped:
        import fwmodel as FM
        fv = sorted({int(re.match(r"\d+", x)[0]) for x in allv})
        mine = {int(re.match(r"\d+", x)[0]) for x in scoped_vers}
        for p, t in list(new.items()):
            if p.suffix == ".c":
                # line by line: rename only where the enclosing FW_VERSION conditions select versions all in `mine`
                out, stack = [], []  # stack of (versions selected by this branch, versions taken so far)
                for line in t.splitlines(keepends=True):
                    m = re.match(r"^#\s*(if|ifdef|ifndef|elif|else|endif)\b(.*)$", line.rstrip("\n"))
                    if m and (m[1].startswith("if") and not (m[1] == "if" and "FW_VERSION" in m[2])
                              or m[1] != "endif" and not m[1].startswith("if") and stack and stack[-1] is None
                              or m[1] == "endif" and stack and stack[-1] is None):
                        # a conditional on something else (#ifdef NON_MATCHING): no version restriction
                        if m[1].startswith("if"):
                            stack.append(None)
                        elif m[1] == "endif":
                            stack.pop()
                        out.append(line)
                        continue
                    if m and (m[1] in ("if", "elif") and "FW_VERSION" in m[2] or m[1] in ("else", "endif") and stack):
                        kw, cond = m[1], m[2].strip()
                        if kw == "if":
                            sel = {v for v in fv if FM.evaluate(cond, v)}
                            stack.append((sel, set(sel)))
                        elif kw == "elif":
                            _, taken = stack.pop()
                            sel = {v for v in fv if v not in taken and FM.evaluate(cond, v)}
                            stack.append((sel, taken | sel))
                        elif kw == "else":
                            _, taken = stack.pop()
                            stack.append((set(fv) - taken, set(fv)))
                        else:
                            stack.pop()
                        out.append(line)
                        continue
                    active = set(fv)
                    for sel, _ in filter(None, stack):
                        active &= sel
                    if active and active <= mine:
                        for o, n in src_renames.items():
                            line = re.sub(rf"\b{o}\b", n, line)
                    out.append(line)
                new[p] = "".join(out)
            elif p.suffix == ".json":
                import json
                store = json.loads(t)
                for sec in ("funcs", "vars"):
                    for o, n in src_renames.items():
                        if o in store.get(sec, {}) and (n not in store[sec] or (
                                sec == "vars" and type_rank(store[sec][o]) > type_rank(store[sec][n]))):
                            # NEW keeps its own declaration unless OLD's type is more specific
                            store[sec][n] = re.sub(rf"\b{o}\b", n, store[sec][o])
                new[p] = json.dumps(store, indent=1, sort_keys=True)
        src_renames = {}
    for p, t in list(new.items()):
        if p.suffix in (".c", ".h"):
            for o, n in src_renames.items():
                t = re.sub(rf"\b{o}\b", n, t)
            new[p] = t
        elif p.suffix == ".json":
            # decls store: rename keys and values; merging into an existing key must agree
            import json
            store = json.loads(t)
            for sec, d in store.items():
                if not isinstance(d, dict):
                    continue
                out, renamed = {}, set()
                for k0, val in d.items():
                    k = k0
                    for o, n in src_renames.items():
                        k = re.sub(rf"\b{o}\b", n, k)
                        val = re.sub(rf"\b{o}\b", n, val) if isinstance(val, str) else val
                    if k in out and out[k] != val and isinstance(val, str) and sec == "vars" \
                            and type_rank(val) != type_rank(out[k]):
                        # two declarations for one global: the more specific type wins (a struct over an
                        # m2c guess like s32/M2C_UNK), whichever name it came from
                        if type_rank(val) > type_rank(out[k]):
                            out[k] = val
                        renamed.add(k)
                        continue
                    if k in out and out[k] != val:
                        # renaming into an existing name: the existing (named, typed) declaration wins
                        if k0 != k and k not in renamed:
                            continue
                        if k in renamed and k0 == k:
                            out[k] = val
                            continue
                        sys.exit(f"{p.name}: {sec} '{k}' gets two different declarations:\n  {out[k]}\n  {val}")
                    out[k] = val
                    if k0 != k:
                        renamed.add(k)
                store[sec] = out
            new[p] = json.dumps(store, indent=1, sort_keys=True)
    if a.dry_run:
        return
    for p, t in new.items():
        if t != texts[p]:
            p.write_text(t)
    import json
    import structify
    for p, t in new.items():
        if p.suffix == ".json" and p.name.endswith("_decls.json") and t != texts[p]:
            m = p.name[:-len("_decls.json")]
            structify.SRC[m] = p.parent
            h = p.parent / f"{m}_decls.h"
            cxx = any("/* lang: c++ */" in t2 for p2, t2 in texts.items() if p2.suffix == ".c" and p2.parent == p.parent)
            if h in texts and "\n".join(structify.decls_body(m, json.loads(texts[p]), cxx)).strip() not in texts[h]:
                print(f"{h.name}: does not agree with {p.name}, renamed as text, not regenerated")
                seen, out = set(), []
                for line in h.read_text().split("\n"):
                    if any(re.search(rf"\b{n}\b", line) for n in src_renames.values()) and line.endswith(";"):
                        if line in seen:  # OLD and NEW were both declared
                            continue
                        seen.add(line)
                    out.append(line)
                h.write_text("\n".join(out))
                continue
            structify.write_decls(m, json.loads(t))
    r = subprocess.run(["tools/regress.sh"] + [f"{v}:{mod}" for v in allv], cwd=ROOT, capture_output=True, text=True)
    bad = [l for l in r.stdout.splitlines() if ": OK" not in l]
    if bad:
        for p, t in texts.items():
            p.write_text(t)
        subprocess.run(["tools/regress.sh"] + [f"{v}:{mod}" for v in allv], cwd=ROOT, capture_output=True, text=True)
        sys.exit(f"{mod}: verification failed, restored: {bad[:3]}")
    print(f"{mod}: OK ({len(allv)} binaries)")


if __name__ == "__main__":
    main()
