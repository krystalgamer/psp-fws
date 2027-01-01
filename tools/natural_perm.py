#!/usr/bin/env python3
"""Permuter for near misses that only tries rewrites a programmer could have written.

    tools/natural_perm.py MOD FUNC [--ver VER --body FILE.c] [--secs 600] [-j N] [--out DIR]

Runs tmp/permuter (decomp-permuter, unmodified) from a patched copy in tmp/perm_natural: the passes that
produce fake code (masks, dummy conditions, casts, type changes, empty statements, ...) are off, and passes for
control flow and variable reuse are added (split/merge conditions, early return <-> if/else, goto <-> nested
block, in-place updates, split/joined variables, loop forms, switch case order; source below). Branch targets
are compared too, and recursive calls keep their relocation. Each improvement becomes the new base
(hill climbing); the run ends at score 0, after --secs, or when it stalls.

The setup is tmp/perm/MOD/FUNC, made by `tools/hand_try.py VER MOD FILE.c --perm`; with --ver and --body this
tool makes it. The best source is written to OUT/FUNC.c (default tmp/natural_perm/MOD). It is a hint:
the passes need not preserve semantics, so check it against the target and rewrite it by hand.
-j defaults to the caller's REGRESS_JOBS x MAKE_JOBS, else 4.
"""
import argparse
import glob
import os
import re
import shutil
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
PY = str(ROOT / ".venv/bin/python")
FORK = ROOT / "tmp/perm_natural"

WEIGHTS = '''[base]
perm_temp_for_expr = 40
perm_expand_expr = 20
perm_reorder_stmts = 40
perm_reorder_decls = 15
perm_add_mask = 0
perm_xor_zero = 0
perm_cast_simple = 4
perm_refer_to_var = 0
perm_float_literal = 0
perm_randomize_internal_type = 8
perm_randomize_external_type = 0
perm_randomize_function_type = 0
perm_split_assignment = 10
perm_sameline = 0
perm_ins_block = 0
perm_struct_ref = 0
perm_empty_stmt = 0
perm_condition = 0
perm_mult_zero = 0
perm_factor_mult = 0
perm_factor_shift = 2
perm_dummy_comma_expr = 0
perm_add_self_assignment = 0
perm_commutative = 10
perm_add_sub = 0
perm_inequalities = 5
perm_compound_assignment = 3
perm_remove_ast = 3
perm_duplicate_assignment = 3
perm_chain_assignment = 4
perm_long_chain_assignment = 1
perm_pad_var_decl = 0
perm_inline = 6
perm_var_cond_block = 0
perm_alias_array = 0
perm_remove_var = 20
perm_reverse_cond = 12
perm_np_split_cond = 40
perm_np_merge_cond = 15
perm_np_early_return = 60
perm_np_goto = 40
perm_np_tail = 30
perm_np_inplace = 40
perm_np_split_var = 30
perm_np_loop = 20
perm_np_default = 30
perm_np_switch = 15
perm_np_condassign = 15

[ido]

[mwcc]

[gcc]
'''

# added to the fork as src/natural.py
NATURAL = r'''"""Natural-source passes: control-flow and variable rewrites a programmer could have written.
They need not preserve semantics: only a byte-identical result is ever used."""
import copy
from perm_pycparser import c_ast as ca
from . import ast_util
from .ast_util import get_block_stmts, equal_ast
from .ast_types import build_typemap, decayed_expr_type, get_decl_type, same_type


def _r():
    from . import randomizer as R
    return R


def _blocks(fn):
    out = []
    def rec(b):
        out.append(b)
        for s in get_block_stmts(b, False):
            ast_util.for_nested_blocks(s, rec)
    rec(fn.body)
    return out


def _simple(s):
    return s is not None and not ast_util.has_nested_block(s) and not isinstance(s, (ca.Decl, ca.Label, ca.Pragma, ca.Typedef))


def _exits(b):
    st = get_block_stmts(b, False) if isinstance(b, (ca.Compound, ca.Case, ca.Default)) else [b]
    return bool(st) and isinstance(st[-1], (ca.Return, ca.Goto, ca.Break, ca.Continue))


def _comp(stmts):
    return ca.Compound(block_items=list(stmts))


def _neg(c):
    inv = {"==": "!=", "!=": "==", "<": ">=", ">=": "<", ">": "<=", "<=": ">"}
    if isinstance(c, ca.UnaryOp) and c.op == "!":
        return c.expr
    if isinstance(c, ca.BinaryOp) and c.op in inv:
        return ca.BinaryOp(inv[c.op], c.left, c.right)
    if isinstance(c, ca.BinaryOp) and c.op in ("&&", "||"):
        return ca.BinaryOp("||" if c.op == "&&" else "&&", _neg(c.left), _neg(c.right))
    return ca.UnaryOp("!", c)


def _ifs(fn):
    out = []
    for b in _blocks(fn):
        st = get_block_stmts(b, False)
        for i, s in enumerate(st):
            t = s
            while isinstance(t, ca.Label):
                t = t.stmt
            if isinstance(t, ca.If):
                out.append((b, i, t, t is s))
    return out


def perm_np_split_cond(fn, ast, indices, region, random):
    """Split `if (A && B) S else T` into nested ifs with a duplicated else arm; `||` into an else-if chain."""
    R = _r(); c = []
    for b, i, s, top in _ifs(fn):
        if isinstance(s.cond, ca.BinaryOp) and s.cond.op in ("&&", "||"):
            c.append((b, i, s, top))
    R.ensure(c)
    b, i, s, top = random.choice(c)
    A, B = s.cond.left, s.cond.right
    st = get_block_stmts(b, True)
    if s.cond.op == "&&":
        els = s.iffalse
        if els is None and _exits(s.iftrue) and top and random.random() < 0.8:
            rest = st[i + 1:]
            n = next((k + 1 for k, x in enumerate(rest) if isinstance(x, (ca.Return, ca.Goto, ca.Break, ca.Continue))), 0)
            R.ensure(0 < n <= 4 and all(_simple(x) for x in rest[:n]))
            inner = ca.If(B, s.iftrue, None)
            s.cond = A
            s.iftrue = _comp([inner] + copy.deepcopy(rest[:n]))
            return
        inner = ca.If(B, s.iftrue, copy.deepcopy(els) if els is not None else None)
        s.cond = A
        s.iftrue = _comp([inner])
    else:
        s.cond = A
        s.iffalse = _comp([ca.If(B, copy.deepcopy(s.iftrue), s.iffalse)])


def perm_np_merge_cond(fn, ast, indices, region, random):
    """Merge `if (A) { if (B) S }` into `if (A && B) S`."""
    R = _r(); c = []
    for b, i, s, top in _ifs(fn):
        st = get_block_stmts(s.iftrue, False) if isinstance(s.iftrue, ca.Compound) else []
        if len(st) == 1 and isinstance(st[0], ca.If) and (st[0].iffalse is None) == (s.iffalse is None):
            c.append((s, st[0]))
    R.ensure(c)
    s, t = random.choice(c)
    s.cond = ca.BinaryOp("&&", s.cond, t.cond)
    s.iftrue = t.iftrue


def perm_np_early_return(fn, ast, indices, region, random):
    """Move the rest of a block into/out of an if arm (early exit <-> nesting)."""
    R = _r(); c = []
    for b, i, s, top in _ifs(fn):
        if not top:
            continue
        rest = get_block_stmts(b, False)[i + 1:]
        if any(isinstance(x, (ca.Label, ca.Decl)) for x in rest):
            rest_ok = False
        else:
            rest_ok = bool(rest)
        if s.iffalse is None and _exits(s.iftrue) and rest_ok:
            c.append((b, i, s, "wrap"))
            if _exits(_comp(rest)):
                c.append((b, i, s, "swap"))
        if s.iffalse is not None and _exits(s.iftrue):
            c.append((b, i, s, "unwrap"))
        if s.iffalse is not None and _exits(s.iffalse):
            c.append((b, i, s, "unwrapneg"))
        if s.iffalse is None and rest_ok and len(rest) <= 3 and all(_simple(x) for x in rest) and _exits(_comp(rest)):
            c.append((b, i, s, "dupexit"))
    R.ensure(c)
    b, i, s, k = random.choice(c)
    st = get_block_stmts(b, True)
    rest = st[i + 1:]
    if k == "wrap":
        s.iffalse = _comp(rest)
        del st[i + 1:]
    elif k == "swap":
        t = s.iftrue
        s.cond = _neg(s.cond)
        s.iftrue = _comp(rest)
        st[i + 1:] = get_block_stmts(t, False)
    elif k == "unwrap":
        st[i + 1:i + 1] = get_block_stmts(s.iffalse, False)
        s.iffalse = None
    elif k == "unwrapneg":
        t = get_block_stmts(s.iftrue, False)
        s.iftrue = s.iffalse
        s.iffalse = None
        s.cond = _neg(s.cond)
        st[i + 1:i + 1] = t
    else:
        t = get_block_stmts(s.iftrue, False)
        s.cond = _neg(s.cond)
        s.iftrue = _comp(copy.deepcopy(rest))
        st[i + 1:i + 1] = t


def perm_np_goto(fn, ast, indices, region, random):
    """Replace `goto L` by a copy of the short code at L, or an exit by a goto to equal code."""
    R = _r(); lab = {}
    for b in _blocks(fn):
        st = get_block_stmts(b, False)
        for i, s in enumerate(st):
            if isinstance(s, ca.Label):
                tail = [s.stmt] + st[i + 1:]
                n = next((k + 1 for k, x in enumerate(tail) if isinstance(x, (ca.Return, ca.Goto))), 0)
                if 0 < n <= 5 and all(_simple(x) for x in tail[:n]):
                    lab[s.name] = tail[:n]
    c = []
    for b in _blocks(fn):
        for i, s in enumerate(get_block_stmts(b, False)):
            if isinstance(s, ca.Goto) and s.name in lab:
                c.append((b, i, "inl", s.name))
            if isinstance(s, ca.Return):
                for n, t in lab.items():
                    if len(t) == 1 and s is not t[0] and equal_ast(s, t[0]):
                        c.append((b, i, "goto", n))
    R.ensure(c)
    b, i, k, n = random.choice(c)
    st = get_block_stmts(b, True)
    st[i:i + 1] = copy.deepcopy(lab[n]) if k == "inl" else [ca.Goto(n)]


def perm_np_tail(fn, ast, indices, region, random):
    """Push the statement after an if/else into both arms, or pull a common last statement out."""
    R = _r(); c = []
    for b, i, s, top in _ifs(fn):
        st = get_block_stmts(b, False)
        if s.iffalse is not None and top and i + 1 < len(st) and _simple(st[i + 1]) and not _exits(s.iftrue) and not _exits(s.iffalse):
            c.append((b, i, s, "push"))
        if s.iffalse is not None:
            x, y = get_block_stmts(s.iftrue, False), get_block_stmts(s.iffalse, False)
            if x and y and _simple(x[-1]) and equal_ast(x[-1], y[-1]):
                c.append((b, i, s, "pull"))
            if x and y and _simple(x[0]) and equal_ast(x[0], y[0]):
                c.append((b, i, s, "pullfront"))
        if s.iffalse is None and top and i + 1 < len(st) and _simple(st[i + 1]) and not _exits(s.iftrue):
            c.append((b, i, s, "pushelse"))
    R.ensure(c)
    b, i, s, k = random.choice(c)
    st = get_block_stmts(b, True)
    if k in ("push", "pushelse"):
        x = st.pop(i + 1)
        if s.iffalse is None:
            s.iffalse = _comp([])
        get_block_stmts(s.iftrue, True).append(x)
        get_block_stmts(s.iffalse, True).append(copy.deepcopy(x))
    elif k == "pull":
        x = get_block_stmts(s.iftrue, True).pop()
        get_block_stmts(s.iffalse, True).pop()
        st.insert(i + 1, x)
    else:
        x = get_block_stmts(s.iftrue, True).pop(0)
        get_block_stmts(s.iffalse, True).pop(0)
        st.insert(i, x)


def _local_types(fn):
    d = {}
    for s in fn.body.block_items or []:
        if isinstance(s, ca.Decl) and s.name:
            d[s.name] = get_decl_type(s)
    return d


def _assigns(fn):
    out = []
    for b in _blocks(fn):
        for i, s in enumerate(get_block_stmts(b, False)):
            if isinstance(s, ca.Assignment) and s.op == "=" and isinstance(s.lvalue, ca.ID):
                out.append((b, i, s))
    return out


def _typename(t):
    t = copy.deepcopy(t)
    x = t
    while not isinstance(x, ca.TypeDecl):
        x = x.type
    x.declname = None
    x.align = getattr(x, 'align', None) or []
    return ca.Typename(None, [], [], t)


def perm_np_inplace(fn, ast, indices, region, random):
    """`x = f(E)` -> `x = E; x = f(x)`: build a value in its own variable."""
    R = _r(); L = _local_types(fn)
    c = [(b, i, s) for b, i, s in _assigns(fn) if s.lvalue.name in L]
    R.ensure(c)
    b, i, s = random.choice(c)
    subs = []
    def cb(e):
        if e is not s.rvalue and not isinstance(e, ca.Constant) and not (isinstance(e, ca.ID)):
            subs.append(e)
        return None
    R.replace_subexprs(_comp([s]), cb)
    R.ensure(subs)
    e = random.choice(subs)
    tm = build_typemap(ast, fn)
    te = decayed_expr_type(e, tm)
    vt = L[s.lvalue.name]
    same = same_type(te, vt, tm, allow_similar=True)
    name = s.lvalue.name
    use = ca.ID(name) if same else ca.Cast(_typename(te), ca.ID(name))
    first = e if same else ca.Cast(_typename(vt), e)
    R.replace_node(s, e, use)
    ast_util.insert_statement(b, i, ca.Assignment("=", ca.ID(name), first))


def perm_np_split_var(fn, ast, indices, region, random):
    """Give a range of a variable's life its own variable."""
    R = _r(); L = _local_types(fn)
    R.ensure(L)
    c = [(b, i, s) for b, i, s in _assigns(fn) if s.lvalue.name in L]
    R.ensure(c)
    b, i, s = random.choice(c)
    st = get_block_stmts(b, False)
    j = random.randint(i + 1, len(st))
    old = s.lvalue.name
    new = R.get_noncolliding_name(ast, old + "_")
    for x in st[i:j]:
        R.visit_replace(x, lambda n, e: ca.ID(new) if isinstance(n, ca.ID) and n.name == old else None)
    if s.lvalue.name == old:
        s.lvalue = ca.ID(new)
    ast_util.insert_decl(fn, new, copy.deepcopy(L[old]), random)


def perm_np_loop(fn, ast, indices, region, random):
    """Convert between while, guarded do-while, for(;;) and for loops."""
    R = _r(); c = []
    for b in _blocks(fn):
        st = get_block_stmts(b, False)
        for i, s in enumerate(st):
            if isinstance(s, ca.While):
                c += [(b, i, s, "do"), (b, i, s, "inf"), (b, i, s, "for")]
            if isinstance(s, ca.For):
                c += [(b, i, s, "while")]
            if isinstance(s, ca.DoWhile):
                c += [(b, i, s, "inf2")]
    R.ensure(c)
    b, i, s, k = random.choice(c)
    st = get_block_stmts(b, True)
    if k == "do":
        st[i] = ca.If(copy.deepcopy(s.cond), _comp([ca.DoWhile(s.cond, s.stmt)]), None)
    elif k == "inf":
        body = get_block_stmts(s.stmt, True)
        body.insert(0, ca.If(_neg(s.cond), _comp([ca.Break()]), None))
        st[i] = ca.While(ca.Constant("int", "1"), s.stmt)
    elif k == "inf2":
        get_block_stmts(s.stmt, True).append(ca.If(_neg(s.cond), _comp([ca.Break()]), None))
        st[i] = ca.While(ca.Constant("int", "1"), s.stmt)
    elif k == "for":
        body = get_block_stmts(s.stmt, True)
        R.ensure(body and isinstance(body[-1], (ca.Assignment, ca.UnaryOp)))
        st[i] = ca.For(None, s.cond, body.pop(), s.stmt)
    else:
        new = []
        if s.init is not None and not isinstance(s.init, ca.DeclList):
            new.append(s.init)
        R.ensure(not isinstance(s.init, ca.DeclList))
        if s.next is not None:
            get_block_stmts(s.stmt, True).append(s.next)
        new.append(ca.While(s.cond or ca.Constant("int", "1"), s.stmt))
        st[i:i + 1] = new


def perm_np_default(fn, ast, indices, region, random):
    """`x = a; if (c) x = b;` <-> `if (c) x = b; else x = a;` <-> `x = c ? b : a;`."""
    R = _r(); c = []
    def one(b):
        st = get_block_stmts(b, False) if b is not None else []
        return st[0] if len(st) == 1 and isinstance(st[0], ca.Assignment) and st[0].op == "=" else None
    for b, i, s, top in _ifs(fn):
        if not top:
            continue
        x, y = one(s.iftrue), one(s.iffalse)
        st = get_block_stmts(b, False)
        if x and y and equal_ast(x.lvalue, y.lvalue):
            c += [(b, i, s, x, y, "pre"), (b, i, s, x, y, "tern"), (b, i, s, x, y, "preneg")]
        if x and s.iffalse is None and i and isinstance(st[i - 1], ca.Assignment) and equal_ast(st[i - 1].lvalue, x.lvalue):
            c.append((b, i, s, x, st[i - 1], "else"))
        elif i and isinstance(st[i - 1], ca.Assignment) and st[i - 1].op == "=" and isinstance(st[i - 1].lvalue, ca.ID):
            c.append((b, i, s, None, st[i - 1], "sink"))
    for b, i, s in _assigns(fn):
        if isinstance(s.rvalue, ca.TernaryOp):
            c.append((b, i, s, None, None, "untern"))
    R.ensure(c)
    b, i, s, x, y, k = random.choice(c)
    st = get_block_stmts(b, True)
    if k == "pre":
        s.iffalse = None
        st.insert(i, y)
    elif k == "preneg":
        s.cond = _neg(s.cond); s.iftrue = _comp([y]); s.iffalse = None
        st.insert(i, x)
    elif k == "tern":
        st[i] = ca.Assignment("=", x.lvalue, ca.TernaryOp(s.cond, x.rvalue, y.rvalue))
    elif k == "else":
        s.iffalse = _comp([y])
        st.pop(i - 1)
    elif k == "sink":
        st.pop(i - 1)
        get_block_stmts(s.iftrue, True).insert(0, y)
        if s.iffalse is None:
            s.iffalse = _comp([])
        get_block_stmts(s.iffalse, True).insert(0, copy.deepcopy(y))
    else:
        t = s.rvalue
        st[i] = ca.If(t.cond, _comp([ca.Assignment("=", s.lvalue, t.iftrue)]), _comp([ca.Assignment("=", copy.deepcopy(s.lvalue), t.iffalse)]))


def perm_np_switch(fn, ast, indices, region, random):
    """Move the default case, or swap two neighbouring cases that end in an exit."""
    R = _r(); c = []
    for b in _blocks(fn):
        for s in get_block_stmts(b, False):
            if isinstance(s, ca.Switch) and isinstance(s.stmt, ca.Compound):
                c.append(s)
    R.ensure(c)
    s = random.choice(c)
    st = get_block_stmts(s.stmt, True)
    R.ensure(len(st) > 1)
    i = random.randrange(len(st)); j = random.randrange(len(st))
    R.ensure(i != j)
    x = st.pop(i)
    st.insert(j, x)


def perm_np_condassign(fn, ast, indices, region, random):
    """`x = E; if (x op y)` <-> `if ((x = E) op y)`."""
    R = _r(); c = []
    for b, i, s, top in _ifs(fn):
        st = get_block_stmts(b, False)
        if top and i and isinstance(st[i - 1], ca.Assignment) and st[i - 1].op == "=" and isinstance(st[i - 1].lvalue, ca.ID):
            c.append((b, i, s))
    R.ensure(c)
    b, i, s = random.choice(c)
    st = get_block_stmts(b, True)
    a = st[i - 1]; done = []
    def cb(n, e):
        if isinstance(n, ca.ID) and n.name == a.lvalue.name and not done:
            done.append(1)
            return a
        return None
    tmp = _comp([ca.If(s.cond, _comp([]), None)])
    R.visit_replace(tmp, cb)
    R.ensure(done)
    s.cond = tmp.block_items[0].cond
    st.pop(i - 1)


PASSES = {
    perm_np_split_cond: 40, perm_np_merge_cond: 15, perm_np_early_return: 60, perm_np_goto: 40, perm_np_tail: 30,
    perm_np_inplace: 40, perm_np_split_var: 30, perm_np_loop: 20, perm_np_default: 30, perm_np_switch: 15,
    perm_np_condassign: 15,
}
'''


def replace_once(path, old, new):
    t = path.read_text()
    if t.count(old) != 1:
        sys.exit(f"{path}: this decomp-permuter version differs from the one the patches were written for")
    path.write_text(t.replace(old, new))


def make_fork():
    stamp = FORK / ".made"
    if stamp.exists() and stamp.stat().st_mtime > Path(__file__).stat().st_mtime:
        return
    shutil.rmtree(FORK, ignore_errors=True)
    shutil.copytree((ROOT / "tmp/permuter").resolve(), FORK, ignore=shutil.ignore_patterns(".git", "__pycache__"))
    (FORK / "default_weights.toml").write_text(WEIGHTS)
    (FORK / "src/natural.py").write_text(NATURAL)
    with (FORK / "src/randomizer.py").open("a") as f:
        f.write("\n\nfrom .natural import PASSES as _NATURAL\nRANDOMIZATION_PASSES += list(_NATURAL)\n")
    od = FORK / "src/objdump.py"
    replace_once(od, '''        assert ign_branch_targets
        return None
''', '''        assert ign_branch_targets
        return None

    if "R_MIPS_26" in reloc_row and repl == ".text":
        return None
''')
    replace_once(od, '''                row = f"{mnemonic}\\t{args}"
            # The last part is in hex''', '''                row = f"{mnemonic}\\t{args}"
            else:
                instr_parts = args.split(",")
                q = re.match(r"\\s*([0-9a-f]+)", instr_parts[-1])
                a = re.match(r"\\s*([0-9a-f]+):", tabs[0])
                if q and a:
                    d = (int(q[1], 16) - int(a[1], 16)) // 4
                    instr_parts[-1] = f"<t{d:+d}>"
                    row = f"{mnemonic}\\t{','.join(instr_parts)}"
            # The last part is in hex''')
    stamp.touch()


def outputs(d):
    return sorted((tuple(map(int, Path(p).name.split("-")[1:])), p) for p in glob.glob(f"{d}/output-*"))


def strip_varargs(text, func):
    """pycparser cannot read the va_arg builtins of inline helpers: keep only their prototypes."""
    def cut(m):
        return m[0] if "__builtin_" not in m[2] or re.search(rf"\b{func}\b", m[1]) else m[1].rstrip() + ";\n"
    return re.sub(r"^((?:static |inline |__inline__ |extern )*[A-Za-z_][^\n;=(){}]*\([^;{}]*\))\s*(\{.*?\n\})\n", cut, text,
                  flags=re.M | re.S)


def main():
    import fwmodel
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("module")
    ap.add_argument("func")
    ap.add_argument("--ver")
    ap.add_argument("--body", help="C file with the function: (re)build the setup from it")
    ap.add_argument("--secs", type=int, default=600)
    ap.add_argument("-j", type=int, default=fwmodel.jobs())
    ap.add_argument("--out", type=Path)
    a = ap.parse_args()
    os.chdir(ROOT)
    make_fork()
    src = ROOT / "tmp/perm" / a.module / a.func
    if a.body:
        if not a.ver:
            sys.exit("--body needs --ver")
        shutil.rmtree(src, ignore_errors=True)
        r = subprocess.run([PY, "tools/hand_try.py", a.ver, a.module, a.body, "--perm", "--infile"],
                           capture_output=True, text=True)
        if not (src / "base.c").exists():
            sys.exit(f"setup failed: {(r.stdout + r.stderr)[-500:]}")
    out = a.out or ROOT / "tmp/natural_perm" / a.module
    out.mkdir(parents=True, exist_ok=True)
    d = ROOT / "tmp/perm" / f"natural_{a.module}_{a.func}"
    shutil.rmtree(d, ignore_errors=True)
    shutil.copytree(src, d, ignore=shutil.ignore_patterns("output-*"))
    base_c = d / "base.c"
    base_c.write_text(strip_varargs(base_c.read_text(), a.func))
    tmp = ROOT / "tmp/scratch"
    tmp.mkdir(exist_ok=True)
    env = {**os.environ, "TMPDIR": str(tmp)}
    end = time.time() + a.secs
    base = best = None
    stale = 0
    while time.time() < end and stale < 4:
        for _, p in outputs(d):
            shutil.rmtree(p)
        t = min(end - time.time(), 90 if stale < 2 else 180)
        r = subprocess.run(["timeout", str(int(t) + 1), PY, str(FORK / "permuter.py"), str(d), f"-j{a.j}",
                            "--stop-on-zero", "--best-only", "--no-ignore-branch-targets", "--keep-prob", "0.65"],
                           capture_output=True, text=True, env=env)
        m = re.search(r"base score = (\d+)", r.stdout)
        if not m:
            sys.exit(f"permuter failed: {(r.stdout + r.stderr)[-500:]}")
        if base is None:
            base = best = int(m[1])
            print(f"{a.func}: base score {base}", flush=True)
        o = outputs(d)
        if not o or o[0][0][0] >= best:
            stale += 1
            continue
        best, stale = o[0][0][0], 0
        s = (Path(o[0][1]) / "source.c").read_text()
        base_c.write_text(s)
        (out / f"{a.func}.c").write_text(s)
        print(f"{a.func}: {best} ({int(end - time.time())} s left)", flush=True)
        if best == 0:
            break
    print(f"{a.func}: best {best} (base {base})" + (f", {out / a.func}.c" if best != base else ""))
    shutil.rmtree(d, ignore_errors=True)


if __name__ == "__main__":
    main()
