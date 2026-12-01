#!/usr/bin/env python3
"""Carry C functions from one firmware version to another (same shared source).

    tools/port.py MODULE SRC_VER DST_VER FUNC[=DSTNAME] ... [--apply] [--sub OLD=NEW ...]

Takes each function's C as compiled for SRC_VER and scores it against DST_VER's
asm with hand_try. Calls and global references are masked in the word compare,
so a body that only uses other versions' names still word-matches; hand_try then
reports the target's names (relocation symbols, call targets), which are
substituted into the C, with prototypes derived from the existing ones, and the
body is scored again (a few rounds). --sub adds fixed text substitutions tried
first (e.g. a helper that was renamed). With --apply, every function that
reaches MATCH is inserted for DST_VER with one tools/hand.py call.
A body with `#if FW_VERSION` lines is tried with them first (evaluated for DST, so
the carried C keeps them), then resolved for SRC_VER.
--transform FILE.py tries systematic source changes (see expand()): e.g. a
family of functions where DST dropped a sync loop or changed an argument.
Work files go to tmp/port/MODULE/DST_VER/.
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
from srcdir import sharing_versions, src_dir  # noqa: E402


def fw(v):
    return int(re.match(r"\d+", v)[0])


def file_units(text):
    """(name, text) of the top-level units of file-scope text: #define macros, static functions, initialized
    data; other units get name None."""
    out, cur, depth, i = [], "", 0, 0
    lines = text.splitlines(keepends=True)
    while i < len(lines):
        l = lines[i]
        if depth == 0 and l.lstrip().startswith("#") and not re.sub(r"/\*.*?\*/", "", cur, flags=re.S).strip():
            if cur:
                out.append((None, cur))
                cur = ""
            t = l
            while t.rstrip("\n").endswith("\\") and i + 1 < len(lines):
                i += 1
                t += lines[i]
            m = re.match(r"\s*#\s*define\s+(\w+)", t)
            out.append((m[1] if m else None, t))
            i += 1
            continue
        cur += l
        depth += l.count("{") - l.count("}")
        if depth == 0 and (cur.rstrip().endswith(";") or cur.rstrip().endswith("}")):
            code = re.sub(r"/\*.*?\*/", "", cur, flags=re.S)
            m = re.search(r"\b(\w+)\s*\([^;{]*\)\s*\{", code) if "{" in code and re.search(r"\)\s*\{", code) \
                else re.search(r"\b(\w+)\s*(?:\[[^\]]*\])*\s*=", code)
            out.append((m[1] if m else None, cur))
            cur = ""
        i += 1
    if cur:
        out.append((None, cur))
    return out


def c_body(mod, ver, name, raw=False, dst=None):
    sd = src_dir(ver, mod)
    fv = sorted({fw(v) for v in sharing_versions(ver, mod)})
    for f in sd.glob("*.c"):
        ents = FM.parse(f.read_text(), fv)
        for k, e in enumerate(ents):
            if e.kind == "cfunc" and e.name == name and fw(ver) in e.vers:
                body = e.text if raw else resolve_fw(e.text, fw(ver))
                # file-scope helpers right before the function that it uses: static (inline) functions,
                # macros, initialized data (e.g. per-file assert strings), also used by each other
                units = []
                j = k - 1
                while j >= 0:
                    x = ents[j]
                    if x.name == name or fw(ver) not in x.vers:  # other versions' entries
                        j -= 1
                        continue
                    if x.kind == "cfunc" and re.match(r"static\b", x.text):
                        units.insert(0, (x.name, x.text if raw else resolve_fw(x.text, fw(ver))))
                    elif x.kind == "other":
                        units[0:0] = file_units(x.text if raw else resolve_fw(x.text, fw(ver)))
                    else:
                        break
                    j -= 1
                need, text_used = set(), body
                changed = True
                while changed:
                    changed = False
                    for n, t in units:
                        if n and n not in need and re.search(rf"\b{re.escape(n)}\b", text_used):
                            need.add(n)
                            text_used += t
                            changed = True
                # a macro the shared file also defines for DST (per-version #defines) comes from DST's context
                if dst is not None:
                    dtext = resolve_fw(f.read_text(), fw(dst))
                    need = {n for n in need if not any(n == u and t.lstrip().startswith("#") for u, t in units)
                            or not re.search(rf"^\s*#\s*define\s+{re.escape(n)}\b", dtext, re.M)}
                pre = "".join(t if t.endswith("\n") else t + "\n" for n, t in units if n in need)
                return pre + body
    return None


def resolve_fw(text, v):
    """Keep only the lines active for version v of FW_VERSION #if blocks inside a body (others untouched)."""
    out, stack = [], []  # stack: (is_fw, active_now, taken)
    for line in text.splitlines(keepends=True):
        m = re.match(r"^\s*#\s*(if|ifdef|ifndef|elif|else|endif)\b(.*)$", line)
        on = all(act for fwc, act, _ in stack if fwc)
        if not m:
            if on:
                out.append(line)
            continue
        kw, cond = m[1], m[2].strip()
        if kw in ("if", "ifdef", "ifndef"):
            if kw == "if" and "FW_VERSION" in cond:
                val = FM.evaluate(cond, v)
                stack.append((True, val, val))
                continue
            stack.append((False, True, True))
        elif kw == "elif" and stack and stack[-1][0]:
            fwc, act, taken = stack.pop()
            val = not taken and FM.evaluate(cond, v)
            stack.append((True, val, taken or val))
            continue
        elif kw == "else" and stack and stack[-1][0]:
            fwc, act, taken = stack.pop()
            stack.append((True, not taken, True))
            continue
        elif kw == "endif" and stack:
            if stack.pop()[0]:
                continue
        if on:
            out.append(line)
    return "".join(out)


def expand(body, dst_ver, xform):
    """Candidate bodies from a --transform module: transform(text, dst_ver) -> [texts], or every combination of
    VARIANTS (axes of alternatives, each a list of (pattern, repl) applied in order). The untouched body is
    tried first unless transform() leaves it out."""
    import itertools
    if hasattr(xform, "transform"):
        out = xform.transform(body, dst_ver)
        return [out] if isinstance(out, str) else list(out)
    outs = []
    for combo in itertools.product(*xform.VARIANTS):
        t = body
        for alt in combo:
            for pat, repl in alt or []:
                t = re.sub(pat, repl, t, flags=re.M)
        outs.append(t)
    return [body] + [t for t in outs if t != body]


def hand_try(mod, ver, cfile, decls):
    cmd = [str(ROOT / ".venv/bin/python"), str(ROOT / "tools/hand_try.py"), ver, mod, str(cfile)]
    if decls.read_text().strip():
        cmd += ["--decls", str(decls)]
    return subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True).stdout


def split_sub(s):
    """--sub OLD=>NEW, or OLD=NEW split at the first `=` that is not part of ==, !=, <=, >=."""
    if "=>" in s:
        return tuple(s.split("=>", 1))
    for i, ch in enumerate(s):
        if ch == "=" and (i == 0 or s[i - 1] not in "=!<>") and (i + 1 >= len(s) or s[i + 1] != "="):
            return s[:i], s[i + 1:]
    raise SystemExit(f"--sub {s!r}: no OLD=NEW separator")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("module")
    ap.add_argument("src_ver")
    ap.add_argument("dst_ver")
    ap.add_argument("funcs", nargs="+")
    ap.add_argument("--sub", action="append", default=[], help="OLD=NEW (or OLD=>NEW) text substitution applied first; the separator is the first = not part of ==/!=/<=/>=; word boundaries only where OLD starts/ends with a word character (none at all with OLD=>NEW)")
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--transform", type=Path,
                    help="FILE.py with transform(text, dst_ver) -> [candidate bodies], or VARIANTS = [axis, ...] where "
                         "each axis is a list of alternatives, each a list of (pattern, repl) regexes (or []): every "
                         "combination is tried; the first MATCH (else the best) is kept")
    a = ap.parse_args()
    store = json.loads((src_dir(a.dst_ver, a.module) / f"{a.module}_decls.json").read_text())
    xform = None
    if a.transform:
        import importlib.util
        spec = importlib.util.spec_from_file_location("port_transform", a.transform)
        xform = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(xform)
        if not hasattr(xform, "transform") and not hasattr(xform, "VARIANTS"):
            sys.exit(f"{a.transform}: needs transform(text, dst_ver) or VARIANTS")
    work = ROOT / "tmp/port" / a.module / a.dst_ver
    work.mkdir(parents=True, exist_ok=True)
    matched = []
    names_needed = {}
    proposed = set()
    for spec in a.funcs:
        name, _, dname = spec.partition("=")
        dname = dname or name
        body = c_body(a.module, a.src_ver, name, dst=a.dst_ver)
        if body is None:
            print(f"{name}: no C for {a.src_ver}")
            continue
        # a body with `#if FW_VERSION` lines is tried as it is first (hand_try evaluates them for DST, and the
        # shared entry keeps them), then resolved for SRC
        rawb = c_body(a.module, a.src_ver, name, raw=True, dst=a.dst_ver)
        cands = []
        for body in ([rawb] if rawb != body and re.search(r"^\s*#\s*if.*FW_VERSION", rawb, re.M) else []) + [body]:
            body = re.sub(rf"\b{name}\b(?=\s*\()", dname, body, count=1)
            for s in a.sub:
                o, n = split_sub(s)
                lit = "=>" in s  # OLD=>NEW: plain text, no word boundaries (prefixes like `g.cache=>h.cache`)
                lb = r"\b" if re.match(r"\w", o) and not lit else ""
                rb = r"\b" if re.search(r"\w$", o) and not lit else ""
                body = re.sub(rf"{lb}{re.escape(o)}{rb}", lambda m: n, body)
            cands += expand(body, a.dst_ver, xform) if xform else [body]
        cands = list(dict.fromkeys(cands))
        if xform and len(cands) > 1:
            print(f"{name}: {len(cands)} transformed candidates")
        best = None
        for ci, body in enumerate(cands):
            cf, df = work / f"{dname}.c", work / f"{dname}.h"
            protos = []
            result = "?"
            for _ in range(4):
                cf.write_text(body)
                df.write_text("\n".join(protos) + "\n")
                out = hand_try(a.module, a.dst_ver, cf, df)
                res = [l for l in out.splitlines() if l.startswith("RESULT")]
                result = res[-1] if res else (out.strip().splitlines() or ["error"])[-1]
                pairs = re.findall(r"reloc \d+: target (\w+), mine (\w+)", out) + \
                    re.findall(r"call target differs: target (\w+), mine (\w+)", out)
                # a global named in SRC but still auto-named in DST: hand_try accepts it as an interior label,
                # but for a port it is usually the same global under its DST name
                inside = re.findall(r"target label (\w+) assumed inside (\w+);[^\[\n]*(?:\[\w+\+0x([0-9A-F]+)\])?", out)
                # base address of the global in DST = target label - offset of the reference
                inside = [(f"D_{int(t[2:], 16) - int(o or '0', 16):08X}", m, int(o or "0", 16)) for t, m, o in inside
                          if not re.fullmatch(r"D_[0-9A-F]{8}", m)]
                # auto names are per version: a SRC D_ label is DST's label at the same place
                raw = re.findall(r"target label (D_[0-9A-F]{8}) assumed inside (D_[0-9A-F]{8});[^\[\n]*(?:\[\w+\+0x([0-9A-F]+)\])?", out)
                for t, m, o in raw:
                    if int(o or "0", 16) == 0 and t != m:
                        pairs.append((t, m))
                cpairs = [c for c in re.findall(r"call target differs: target (\w+), mine (\w+)", out) if c not in proposed]
                if cpairs:
                    # which DST function looks like SRC's callee (a proposal; the target's name is adopted below)
                    import match_funcs
                    proposed.update(cpairs)
                    match_funcs.propose(a.src_ver, a.dst_ver, a.module, cpairs)
                for tb, toff, mine in dict.fromkeys(re.findall(r"reloc \d+: target (\w+)\+0x([0-9A-F]+), mine (\w+)", out)):
                    print(f"  {name}: {mine} is {tb}+0x{toff} in {a.dst_ver} (a field of a sized symbol): "
                          f"write it as a member of {tb}, not substituted")
                if ("RESULT: MATCH" in result and not raw) or not pairs:
                    break
                for tgt, mine in dict.fromkeys(pairs):
                    if re.fullmatch(r"D_[0-9A-F]{8}", tgt) and mine in store["vars"]:
                        print(f"  {name}: adopting the address label {tgt} for {mine}; if it is a struct member, give the "
                              f"containing global a `// size:` in config/{a.dst_ver}/symbol_addrs.{a.module}.txt and "
                              f"re-split (references become sym+offset)")
                    body = re.sub(rf"\b{mine}\b", tgt, body)
                    proto = store["funcs"].get(mine) or store["vars"].get(mine)
                    if proto and tgt not in store["funcs"] and tgt not in store["vars"]:
                        protos.append(re.sub(rf"\b{mine}\b", tgt, proto))
            sc = 0 if "RESULT: MATCH" in result else 0.5 if "words match" in result \
                else int(m3[1]) if (m3 := re.search(r"(\d+) off", result)) else 10 ** 6
            if best is None or sc < best[0]:
                best = (sc, body, list(protos), result, inside)
            if "RESULT: MATCH" in result:
                if xform and len(cands) > 1:
                    print(f"{name}: candidate {ci + 1} of {len(cands)} matches")
                break
        if best is not None and "RESULT: MATCH" not in result:
            # the best candidate's files stay in tmp/port for a look
            _, body, protos, result, inside = best
            cf.write_text(body)
            df.write_text("\n".join(protos) + "\n")
        need = sorted(set(inside)) if "RESULT: MATCH" in result else []
        base, exact = {}, {}
        for t, m, off in need:
            if base.setdefault(m, t) != t:
                base[m] = "conflict"
            exact[m] = exact.get(m, False) or off == 0
        note = f" (needs {a.dst_ver} names: " + ", ".join(
            f"{t}={m}" + ("" if exact[m] else " [base not referenced: name it by hand]") for m, t in base.items()) + ")" if base else ""
        base = {m: t for m, t in base.items() if t != "conflict" and exact[m]}
        print(f"{name} -> {a.dst_ver}:{dname}: {result}{note}")
        if "RESULT: MATCH" in result:
            matched.append((cf, df))
            names_needed.update({m: t for m, t in base.items()})
    if a.apply and names_needed:
        # name DST's auto-named globals like SRC's (the base label of each struct global)
        # scoped first: only DST's own source entries take the new names; other versions' C that shares
        # the auto label (another address there) keeps it. Then every version that has the same auto label
        # and no global of that name yet (DST's shared entries use the label too); global rename last.
        specs = [f"{a.dst_ver}:{t}={m}" for m, t in names_needed.items()]
        wide = []
        for m, t in names_needed.items():
            vs = [a.dst_ver]
            for cfg in sorted((ROOT / "config").glob(f"*/symbol_addrs.{a.module}.txt")):
                v = cfg.parent.name
                if v == a.dst_ver or re.search(rf"^\s*{m}\s*=", cfg.read_text(), re.M):
                    continue
                if subprocess.run(["grep", "-rqsw", t, str(ROOT / "tmp/asm" / v / a.module)]).returncode == 0:
                    vs.append(v)
            wide.append(f"{','.join(vs)}:{t}={m}")
        for sp, extra in ((specs, ["--scoped"]), (wide, []), (specs, [])):
            r = subprocess.run([str(ROOT / ".venv/bin/python"), str(ROOT / "tools/rename_sym.py"), a.module, *sp,
                                "--force", *extra], cwd=ROOT, capture_output=True, text=True)
            print(r.stdout.strip().splitlines()[-1] if r.stdout.strip() else r.stderr.strip()[-500:])
            if r.returncode == 0 and "verification failed" not in r.stdout:
                break
    if a.apply and matched:
        decls = work / "_all.h"
        decls.write_text("".join(df.read_text() for _, df in matched))
        r = subprocess.run([str(ROOT / ".venv/bin/python"), str(ROOT / "tools/hand.py"), a.dst_ver, a.module,
                            *[str(cf) for cf, _ in matched]] + (["--decls", str(decls)] if decls.read_text().strip() else []),
                           cwd=ROOT, capture_output=True, text=True)
        print(r.stdout.strip() or r.stderr.strip()[-2000:])


if __name__ == "__main__":
    main()
