#!/usr/bin/env python3
"""Show why gcc's scheduler put the instructions of one function in this order.

usage: tools/sched_trace.py MODULE VERSION FUNC FILE [--pass=1|2] [--bb=N,N] [--grep=TEXT]

Same conditions as tools/fast_score.py: the module is built, the INCLUDE_ASM of FUNC is live and FILE holds the
function body.  For every basic block it prints, in schedule order:
  t cycle, insn uid, p priority, rdy[the ready list, best last], the RTL, -> the insns that depend on it
The dumps stay in tmp/scratch/sched/ (u.c, u.s, u.c.*.sched, u.c.*.sched2).

How the order is decided (gcc 3.3 rank_for_schedule): priority (longest latency path to the end of the block);
in pass 1 the insn that frees more registers; insns that do not depend on the last one; MORE dependents; then the
source order.  A load "depends" on every later store it may alias, so the C types decide ties: int, long,
pointer and enum lvalues are different alias sets, stack variables never alias a pointer parameter, and a
pointer from a call or from memory may alias a stack variable of the same type.
"""
import glob
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import carry_lab as L
import fast_score as F

OUT = "tmp/scratch/sched"


def dump(mod, ver, fn, body):
    fast = F.Fast(mod, ver, fn)
    text = fast.cpp(fast.t.replace("@@BODY@@", body))
    i, j = text.index(F.M0), text.index(F.M1)
    os.makedirs(OUT, exist_ok=True)
    for f in glob.glob(OUT + "/*"):
        os.unlink(f)
    with open(OUT + "/u.c", "w") as f:
        f.write(F.strip(text[:i]) + text[i + len(F.M0):j])
    cc = fast.args[1]
    q = subprocess.run([os.path.abspath(L.B + cc[0]), *cc[1:], "-G0", "-quiet", "-fmessage-length=0", "-dS", "-dR",
                        "-fsched-verbose=6", "-o", "u.s", "u.c"], cwd=OUT, capture_output=True, text=True)
    if q.returncode:
        sys.exit(q.stderr[-1500:])


def show(path, blocks, grep):
    text = open(path, errors="replace").read()
    insns = {m[1]: m[0] for m in re.finditer(r"\((?:insn|call_insn|jump_insn)\S* (\d+) .*?\n\n", text, re.S)}
    for part in re.split(r"(?m)^;;   -- basic block ", text)[1:]:
        bb = int(part.split()[0])
        if blocks and bb not in blocks:
            continue
        table = {m[1]: (m[2], m[3].strip()) for m in re.finditer(
            r"(?m)^;;  [ +]*\s(\d+)\s+\d+\s+\d+\s+\d+\s+(\d+)\s.*?: (.*)$", part)}
        lines = []
        for m in re.finditer(r"Ready list \(t = *(\d+)\):\s*([\d ]+)\n;;\s*--> scheduling insn <<<(\d+)>>>", part):
            rtl = re.sub(r"\s+", " ", insns.get(m[3], ""))
            rtl = re.sub(r" \d+ \{.*", "", rtl[max(rtl.find("(set"), 0):])
            prio, deps = table.get(m[3], ("?", ""))
            lines.append(f"  t{m[1]:>3} {m[3]:>5} p{prio:>3} rdy[{m[2].strip()}] {rtl[:130]} -> {deps}")
        if not grep or any(grep in x for x in lines):
            print("BB", bb)
            print("\n".join(lines))


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    opts = dict(a[2:].split("=", 1) for a in sys.argv[1:] if a.startswith("--") and "=" in a)
    if len(args) != 4:
        sys.exit(__doc__)
    dump(args[0], int(args[1]), args[2], open(args[3]).read())
    suffix = "sched2" if opts.get("pass") == "2" else "sched"
    blocks = [int(x) for x in opts["bb"].split(",")] if "bb" in opts else []
    for f in glob.glob(f"{OUT}/u.c.*.{suffix}"):
        show(f, blocks, opts.get("grep"))


if __name__ == "__main__":
    main()
