#!/usr/bin/env python3
"""Count non-original __asm__ usage in src/.

Kinds:
  label   declaration bound to a symbol: `T f(...) __asm__("func_...")`
  alias   top-level `.globl X\\nX = Y` symbol aliases
  pin     `register T v __asm__("$N")` register pins
  barrier empty asm statements (`__asm__ volatile("" ...)`)
  section other top-level directives (.section/.pushsection/.word)
  insn    real instructions (sync, multu, ...): allowed, reported for completeness

Usage: check_asm_style.py [--summary] [modules...]
"""
import re
import sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent

KINDS = [
    ("pin", re.compile(r'register[^;]*__asm__\s*\(\s*"\$')),
    ("barrier", re.compile(r'__asm__\s*(?:volatile|__volatile__)?\s*\(\s*""')),
    ("alias", re.compile(r'^\s*__asm__\s*\(\s*"\.globl\b')),
    ("section", re.compile(r'^\s*__asm__\s*\(\s*"\.')),
    ("label", re.compile(r'__asm__\s*\(\s*"[A-Za-z_][A-Za-z0-9_.$]*"\s*\)')),
]
ANY = re.compile(r"__asm__")
SKIP = re.compile(r"INCLUDE_(ASM|RODATA)")


def classify(line):
    for name, rx in KINDS:
        if rx.search(line):
            return name
    return "insn"


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    summary = "--summary" in sys.argv
    mods = args or sorted(p.name for p in (ROOT / "src").iterdir() if p.is_dir())
    per = defaultdict(Counter)
    for m in mods:
        for f in sorted((ROOT / "src" / m).rglob("*")):
            if f.suffix not in (".c", ".h", ".cpp"):
                continue
            for i, line in enumerate(f.read_text(errors="replace").splitlines(), 1):
                if not ANY.search(line) or SKIP.search(line):
                    continue
                k = classify(line)
                per[m][k] += 1
                if not summary and k != "insn":
                    print(f"{f.relative_to(ROOT)}:{i}: {k}: {line.strip()[:120]}")
    total = Counter()
    for m in mods:
        c = per[m]
        bad = sum(v for k, v in c.items() if k != "insn")
        total.update(c)
        if summary and bad:
            parts = ", ".join(f"{k} {c[k]}" for k, _ in KINDS if c[k])
            print(f"{m}: {bad} ({parts})")
    bad = sum(v for k, v in total.items() if k != "insn")
    print(f"TOTAL non-original __asm__: {bad} ("
          + ", ".join(f"{k} {total[k]}" for k, _ in KINDS) + f"; insn {total['insn']} allowed)")


if __name__ == "__main__":
    main()
