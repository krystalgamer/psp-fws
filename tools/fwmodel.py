"""Shared sources as a flat list of entries, each compiled by a set of versions.

    parse(text, versions) -> [Entry]   (versions: the FW numbers built from the file)
    emit(entries, versions) -> text

Conditions are written as version ranges over the versions that share the file
(`#if FW_VERSION < 150`, `#if FW_VERSION >= 150 && FW_VERSION <= 201`), so they
stay readable as versions are added. Only conditions on FW_VERSION are
understood; any other `#if` block is kept verbatim as one entry (compiled by all).
"""
import functools
import re
from dataclasses import dataclass, field

FWCOND = re.compile(r"^#(if|elif)\s+(.*FW_VERSION.*)$")
ITEM = re.compile(r'^INCLUDE_ASM\("[^"]+", (\w+)\);\n|^INCLUDE_RODATA\("[^"]+", (\w+)\);\n|'
                  r'^(?!static\s+inline)(?=[A-Za-z_])[^\n;#]*?\b(\w+|operator[^\s(\w][^\s(]*)\([^;{}]*\)\s*(?:const\s*)?\{\n.*?^\}[ \t]*\n', re.M | re.S)


@functools.lru_cache(maxsize=None)
def evaluate(cond, v):
    """Value of a #if expression on FW_VERSION for version number v."""
    e = cond.replace("FW_VERSION", str(v)).replace("&&", " and ").replace("||", " or ")
    e = re.sub(r"!(?!=)", " not ", e)
    if not re.fullmatch(r"[\d\s()<>=!andortn]*", e):
        raise ValueError(f"unsupported condition: {cond}")
    return bool(eval(e, {"__builtins__": {}}, {}))


@dataclass
class Entry:
    vers: frozenset
    kind: str            # asm | rodata | cfunc | other
    name: str = None
    text: str = ""
    extra: dict = field(default_factory=dict)


def _items(text, vers, out):
    pos = 0
    for m in ITEM.finditer(text):
        if text[pos:m.start()].strip():
            out.append(Entry(vers, "other", None, text[pos:m.start()].strip("\n") + "\n"))
        kind = "asm" if m[1] else "rodata" if m[2] else "cfunc"
        out.append(Entry(vers, kind, m[1] or m[2] or m[3], m[0]))
        pos = m.end()
    if text[pos:].strip():
        out.append(Entry(vers, "other", None, text[pos:].strip("\n") + "\n"))


def brace_delta(text):
    """{ minus } outside comments, strings and character literals; of an #if/#elif/#else chain only the first
    branch counts (alternative branches repeat the same braces, e.g. per-version `if (...) {` heads)."""
    t = re.sub(r"/\*.*?\*/|//[^\n]*", "", text, flags=re.S)
    t = re.sub(r'"(?:[^"\\\n]|\\.)*"|\'(?:[^\'\\\n]|\\.)*\'', "", t)
    n, skip = 0, []  # skip: per open chain, whether we are in a non-first branch
    for ln in t.splitlines():
        m = re.match(r"\s*#\s*(if|ifdef|ifndef|elif|else|endif)\b", ln)
        if m:
            if m[1].startswith("if"):
                skip.append(False)
            elif m[1] in ("elif", "else") and skip:
                skip[-1] = True
            elif m[1] == "endif" and skip:
                skip.pop()
            continue
        if not any(skip):
            n += ln.count("{") - ln.count("}")
    return n


def parse(text, versions):
    allv = frozenset(versions)
    out = []
    lines = text.splitlines(keepends=True)
    i, buf = 0, []
    braces = 0  # brace depth of buf: preprocessor lines inside a function body are body text
    pskip = []  # #if chains open inside buf: whether in a non-first branch (its braces repeat the first's)

    def count(ln):
        m2 = re.match(r"\s*#\s*(if|ifdef|ifndef|elif|else|endif)\b", ln)
        if m2:
            if m2[1].startswith("if"):
                pskip.append(False)
            elif m2[1] in ("elif", "else") and pskip:
                pskip[-1] = True
            elif m2[1] == "endif" and pskip:
                pskip.pop()
            return 0
        return 0 if any(pskip) else brace_delta(ln)

    def flush(vs):
        if buf:
            _items("".join(buf), vs, out)
            buf.clear()
    while i < len(lines):
        if braces > 0:
            buf.append(lines[i])
            braces += count(lines[i])
            i += 1
            continue
        m = FWCOND.match(lines[i].rstrip("\n"))
        if m and m[1] == "if":
            flush(allv)
            # collect the whole #if ... #endif (nested FW conditions: parsed per branch below)
            branches, cur, cond, depth = [], [], m[2], 0
            start = i
            i += 1
            while i < len(lines):
                ln = lines[i]
                if re.match(r"^#\s*if", ln):
                    depth += 1
                elif re.match(r"^#\s*endif", ln):
                    if depth == 0:
                        break
                    depth -= 1
                elif depth == 0 and (ln.startswith("#else") or FWCOND.match(ln.rstrip("\n"))):
                    branches.append((cond, cur))
                    cur = []
                    cond = FWCOND.match(ln.rstrip("\n"))[2] if ln.startswith("#elif") else None
                    i += 1
                    continue
                cur.append(ln)
                i += 1
            branches.append((cond, cur))
            deltas = [brace_delta("".join(b)) for _, b in branches]
            if any(deltas):
                if len(set(deltas)) == 1 and deltas[0] > 0:
                    # per-version function heads (`#if A / T f(a) { / #else / T f(a, b) { / #endif` + one body):
                    # one C entry, kept verbatim, up to the body's closing brace
                    d = deltas[0]
                    j = i + 1
                    while j < len(lines) and d > 0:
                        d += brace_delta(lines[j])
                        j += 1
                    text_ = "".join(lines[start:j])
                    nm = re.search(r"\b(\w+)\s*\([^;{}]*\)\s*\{", "".join(branches[0][1]))
                    taken, vs_all = set(), set()
                    for cond, body in branches:
                        vs = {v for v in allv - taken if cond is None or evaluate(cond, v)}
                        taken |= vs
                        vs_all |= vs
                    if d == 0 and nm:
                        out.append(Entry(frozenset(vs_all), "cfunc", nm[1], text_))
                        i = j
                        continue
                import sys
                print(f"fwmodel: WARNING: an `#if {m[2]}` block at line {start + 1} has unbalanced braces per "
                      f"branch {deltas}: entries after it may be assigned to the wrong versions", file=sys.stderr)
            taken = set()
            for cond, body in branches:
                vs = frozenset(v for v in allv - taken if cond is None or evaluate(cond, v))
                taken |= vs
                if any(FWCOND.match(ln.rstrip("\n")) for ln in body):
                    # nested FW conditions: an inner block is compiled by the versions of both conditions
                    out.extend(parse("".join(body), sorted(vs)) if vs else [])
                else:
                    _items("".join(body), vs, out)
            i += 1
            continue
        if re.match(r"^#\s*if", lines[i]):
            # a non-FW conditional: keep the whole block as one opaque entry
            flush(allv)
            depth, blk = 0, []
            while i < len(lines):
                blk.append(lines[i])
                if re.match(r"^#\s*if", lines[i]):
                    depth += 1
                elif re.match(r"^#\s*endif", lines[i]):
                    depth -= 1
                    if depth == 0:
                        i += 1
                        break
                i += 1
            # `#ifdef NON_MATCHING / C / #else / INCLUDE_ASM / #endif`: one function
            inc = re.findall(r'^INCLUDE_ASM\("[^"]+", (\w+)\);', "".join(blk), re.M)
            if len(set(inc)) == 1:
                out.append(Entry(allv, "asm", inc[0], "".join(blk)))
            else:
                out.append(Entry(allv, "other", None, "".join(blk)))
            continue
        buf.append(lines[i])
        braces += count(lines[i])
        i += 1
    flush(allv)
    if braces < 0:
        import sys
        print(f"fwmodel: WARNING: {-braces} more '}}' than '{{' at file scope: entries may be assigned to the wrong "
              f"versions", file=sys.stderr)
    return [e for e in out if e.vers]


_CACHE = {}


def parse_ro(text, versions):
    """parse() for read-only use, cached by content (shared sources are re-read
    for every function during verification)."""
    key = (hash(text), len(text), tuple(versions))
    if key not in _CACHE:
        if len(_CACHE) > 64:
            _CACHE.clear()
        _CACHE[key] = parse(text, versions)
    return _CACHE[key]


def condition(vs, versions):
    """Readable #if expression selecting exactly vs among versions."""
    order = sorted(versions)
    runs, cur = [], []
    for v in order:
        if v in vs:
            cur.append(v)
        elif cur:
            runs.append(cur)
            cur = []
    if cur:
        runs.append(cur)
    parts = []
    for r in runs:
        lo, hi = r[0], r[-1]
        first, last = lo == order[0], hi == order[-1]
        nxt = order[order.index(hi) + 1] if not last else None
        if len(r) == 1 and not (first and last):
            parts.append(f"FW_VERSION == {lo}")
        elif first and last:
            parts.append("1")
        elif first:
            parts.append(f"FW_VERSION < {nxt}")
        elif last:
            parts.append(f"FW_VERSION >= {lo}")
        else:
            parts.append(f"FW_VERSION >= {lo} && FW_VERSION < {nxt}")
    if len(parts) > 1:
        parts = [f"({p})" if "&&" in p else p for p in parts]
    # complement may read better ("!= 100")
    rest = [v for v in order if v not in vs]
    if len(rest) == 1 and len(parts) > 1:
        return f"FW_VERSION != {rest[0]}"
    return " || ".join(parts)


def merge(entries):
    """Drop empty entries; join neighbours that are the same item."""
    out = []
    for e in entries:
        if not e.vers:
            continue
        if out and out[-1].kind == e.kind and out[-1].text == e.text and e.kind != "other":
            out[-1].vers = out[-1].vers | e.vers
            continue
        out.append(e)
    return out


def emit(entries, versions):
    allv = frozenset(versions)
    entries = merge(entries)
    out, i = [], 0
    while i < len(entries):
        e = entries[i]
        if e.vers == allv:
            out.append(e.text)
            out.append("\n")
            i += 1
            continue
        j = i
        while j < len(entries) and entries[j].vers == e.vers:
            j += 1
        block = "\n".join(x.text for x in entries[i:j])
        # `#if A / x / #else / y / #endif` when the next group is the complement
        k = j
        while k < len(entries) and entries[k].vers == allv - e.vers:
            k += 1
        if k > j and len(versions) > 1:
            other = "\n".join(x.text for x in entries[j:k])
            out.append(f"#if {condition(e.vers, versions)}\n{block}#else\n{other}#endif\n\n")
            i = k
            continue
        out.append(f"#if {condition(e.vers, versions)}\n{block}#endif\n\n")
        i = j
    return "".join(out).rstrip("\n") + "\n"


def edit_lines(text, versions, fn):
    """TEXT with fn(line, vers) in place of every non-preprocessor line; vers: the versions compiling the line
    (conditions other than FW_VERSION tests count as true). Everything fn returns unchanged stays byte-identical,
    unlike parse() + emit(), which re-groups the whole file."""
    allv = frozenset(versions)
    cur, stack, out = allv, [], []  # stack: (versions around the chain, versions left for #elif/#else or None)
    for ln in text.splitlines(keepends=True):
        m = re.match(r"^\s*#\s*(if|ifdef|ifndef|elif|else|endif)\b(.*)$", ln.rstrip("\n"))
        if not m:
            out.append(fn(ln, cur))
            continue
        out.append(ln)
        d, cond = m[1], re.sub(r"/\*.*?\*/|//.*$", "", m[2]).strip()
        if d.startswith("if"):
            try:
                vs = frozenset(v for v in cur if evaluate(cond, v)) if d == "if" and "FW_VERSION" in cond else None
            except ValueError:
                vs = None
            stack.append((cur, None if vs is None else cur - vs))
            cur = cur if vs is None else vs
        elif not stack:
            raise ValueError(f"#{d} without #if")
        elif d == "endif":
            cur = stack.pop()[0]
        else:
            outer, rest = stack[-1]
            if rest is not None:
                cur = frozenset(v for v in rest if evaluate(cond, v)) if d == "elif" else rest
                stack[-1] = (outer, rest - cur)
    if stack:
        raise ValueError("#if without #endif")
    return "".join(out)


def active(text, versions):
    """{version: its non-blank, non-preprocessor lines}: what an edit must keep for the versions it isn't about."""
    res = {v: [] for v in versions}

    def one(ln, vs):
        if ln.strip():
            for v in vs:
                res[v].append(ln.strip())
        return ln
    edit_lines(text, versions, one)
    return res


def jobs(default=4):
    """Parallel single-job builds a tool may run: what the caller allowed for regress.sh."""
    import os
    if "REGRESS_JOBS" in os.environ or "MAKE_JOBS" in os.environ:
        return max(1, int(os.environ.get("REGRESS_JOBS", "1")) * int(os.environ.get("MAKE_JOBS", "1")))
    return default


def dedupe(entries):
    """Merge identical items compiled by disjoint version sets when no version
    of one compiles anything between them (each version's code is unchanged)."""
    ents = merge(entries)
    changed = True
    while changed:
        changed = False
        seen = {}
        for j, e in enumerate(ents):
            if e.kind == "other":
                continue
            key = (e.kind, e.name, e.text)
            for i in seen.get(key, []):
                a, b = ents[i], e
                if a.vers & b.vers:
                    continue
                between = ents[i + 1:j]
                if not any(x.vers & b.vers for x in between):
                    a.vers = a.vers | b.vers
                    del ents[j]
                elif not any(x.vers & a.vers for x in between):
                    b.vers = b.vers | a.vers
                    del ents[i]
                else:
                    continue
                changed = True
                break
            if changed:
                break
            seen.setdefault(key, []).append(j)
        ents = merge(ents)
    return ents


def simplify_fw(text, versions):
    """TEXT (e.g. a function body) for a block compiled only by VERSIONS: every `#if FW_VERSION` chain inside
    whose branch is the same for all of them is replaced by that branch; branches none of them takes are
    dropped. Other preprocessor blocks are kept (their contents simplified too)."""
    vs = sorted(versions)
    lines = text.splitlines(keepends=True)
    pos = [0]
    kw_re = re.compile(r"^\s*#\s*(if|ifdef|ifndef|elif|else|endif)\b(.*)$")

    def parse(stop):
        out = []
        while pos[0] < len(lines):
            l = lines[pos[0]]
            m = kw_re.match(l.rstrip("\n"))
            if m and m[1] in stop:
                return out
            pos[0] += 1
            if m and m[1] in ("if", "ifdef", "ifndef"):
                fwc = m[1] == "if" and "FW_VERSION" in m[2]
                branches = [(m[2].strip() if m[1] == "if" else None, l, parse(("elif", "else", "endif")))]
                while True:
                    if pos[0] >= len(lines):
                        raise ValueError("unterminated #if")
                    l2 = lines[pos[0]]
                    m2 = kw_re.match(l2.rstrip("\n"))
                    pos[0] += 1
                    if m2[1] == "endif":
                        out.append(("chain", fwc, branches, l2))
                        break
                    if m2[1] == "elif" and "FW_VERSION" not in m2[2]:
                        fwc = False
                    branches.append((m2[2].strip() if m2[1] == "elif" else "1", l2, parse(("elif", "else", "endif"))))
                continue
            out.append(l)
        return out

    def taken(branches, v):
        for i, (cond, _, _) in enumerate(branches):
            if cond == "1" or evaluate(cond, v):
                return i
        return None

    def emit(nodes):
        s = ""
        for n in nodes:
            if isinstance(n, str):
                s += n
                continue
            _, fwc, branches, endl = n
            if not fwc:
                s += "".join(hdr + emit(body) for _, hdr, body in branches) + endl
                continue
            try:
                picks = {v: taken(branches, v) for v in vs}
            except ValueError:
                s += "".join(hdr + emit(body) for _, hdr, body in branches) + endl
                continue
            used = sorted({p for p in picks.values() if p is not None})
            if len(set(picks.values())) == 1:
                p = next(iter(picks.values()))
                if p is not None:
                    s += emit(branches[p][2])
                continue
            kept = [b for i, b in enumerate(branches) if i in used]
            for j, (cond, hdr, body) in enumerate(kept):
                if j == 0:
                    hdr = re.sub(r"#\s*(?:elif|else)\b.*", f"#if {cond}" if cond != "1" else "#if 1", hdr, count=1) \
                        if not re.match(r"\s*#\s*if\b", hdr) else hdr
                s += hdr + emit(body)
            s += endl
        return s

    try:
        tree = parse(())
        if pos[0] < len(lines):
            return text  # a stray #elif/#else/#endif: leave the text alone
        return emit(tree)
    except (ValueError, TypeError):
        return text
