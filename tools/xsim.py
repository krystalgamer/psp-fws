#!/usr/bin/env python3
"""Find asm functions of DST that resemble C functions of SRC (another module), by opcode similarity.

    tools/xsim.py SRC_MOD DST_MOD [VER] [MIN_RATIO]     (default VER 100, MIN_RATIO 0.85)

Both modules must be split and built for VER. Prints `ratio DST_func <- SRC_func (words)`, best
first. Carry the candidates with `tools/xport.py SRC VER DST VER SRC_FUNC=DST_FUNC --apply` and
fix the differences by hand (types, globals, inlined helpers).
"""
import difflib
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match_funcs as M  # noqa: E402


def main():
    src_mod, dst_mod = sys.argv[1], sys.argv[2]
    ver = sys.argv[3] if len(sys.argv) > 3 else "100"
    min_ratio = float(sys.argv[4]) if len(sys.argv) > 4 else 0.85
    sm, sr = M._module(ver, src_mod)
    dm, dr = M._module(ver, dst_mod)
    srcs = {k: M.opkeys(sm, r, e) for k, (r, e, is_asm) in sr.items() if not is_asm}
    out = []
    for k, (r, e, is_asm) in dr.items():
        if not is_asm:
            continue
        b = M.opkeys(dm, r, e)
        best = (0.0, None)
        for sk, a in srcs.items():
            if abs(len(a) - len(b)) > max(4, len(b) // 5):
                continue
            q = difflib.SequenceMatcher(None, a, b, autojunk=False).ratio()
            if q > best[0]:
                best = (q, sk)
        if best[0] >= min_ratio:
            out.append((best[0], k, best[1], len(b)))
    for q, k, s, n in sorted(out, reverse=True):
        print(f"{q:.2f} {k} <- {s} ({n})")


if __name__ == "__main__":
    main()
