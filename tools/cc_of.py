#!/usr/bin/env python3
"""Compiler and options for one C file and firmware version.

    tools/cc_of.py FILE FW_VERSION         ->   "cc1-<compiler> <cflags>" (cc1plus- for C++)
    tools/cc_of.py FILE FW_VERSION --cpp   ->   extra preprocessor flags

The file header names them; entries with a version list override the default
for those versions (FW numbers, ranges inclusive):

    /* compiler: 1.7.1 */                    default (1.7.1 if absent)
    /* compiler[100-152]: 1.5.1 */      versions 1.00 to 1.52
    /* compiler[150]: 1.5.1-nocmov */         1.5.1 without movz/movn under -mext (C only, never a default;
                                             psp-compiler-ground cdb8847c9, see setup_toolchain.sh)
    /* cflags: -O2 -frename-registers */      default (-O2 if absent)
    /* cflags[100,150]: -Os */
    /* lang: c++ */                         default language (c if absent)
    /* lang[150,151,152]: c */              per-version language override (c or c++)
    /* asflags[100]: -g */                  extra psp-as flags (opt-in, none by default;
                                             -g: no delay-slot swapping by the assembler)
    /* cst: unmerged */  /* cst[100]: unmerged */   float/double constant sections linked unmerged
                                             (--cst prints fix_old_gas.py's --no-merge for them)

Without either compiler header, a module binary whose .comment names a single
psp-gcc release we have a cc1 for (KNOWN) uses that cc1; the 1.51/1.52 modules
of mostly 1.8.0 and some 1.5.1 objects use 1.8.3.  paf and pafmini (mixed library objects): 1.5.1 at 1.50,
1.8.3 at 1.51/1.52.
"""
import re
import sys
from pathlib import Path

FLAGS = r"-O[0-3s](?: -(?:[fm][\w-]+|g\w*))*"


def _pick(text, key, value_re, ver, default):
    best = default
    for m in re.finditer(rf"/\* {key}(?:\[([0-9,\- ]+)\])?: ({value_re}) \*/", text):
        if m[1] is None:
            best = m[2] if best is default else best
            continue
        for part in m[1].replace(" ", "").split(","):
            lo, _, hi = part.partition("-")
            if int(lo) <= ver <= int(hi or lo):
                return m[2]
    return best


ROOT = Path(__file__).resolve().parent.parent
# psp-gcc release named in a binary's .comment -> cc1 we have for it
KNOWN = {"1.3.1": "1.3.1", "1.5.1": "1.5.1", "1.5.1.internal": "1.5.1",
         "1.6.1": "1.6.1", "1.6.1.internal": "1.6.1",
         "1.7.1": "1.7.1", "1.7.1.internal": "1.7.1",
         # psp-gcc 1.8.x: 1.7.1's code except for 32 more allocatable registers (the VFPU's), which raise
         # loop.c's limit for moving invariants out of a loop.  cc1-1.8.3 is psp-compiler-ground 524ed40's
         # gcc1.8.3_src; there is no 1.8.0 source, and its 1.8.4 tree generates the same code.
         "1.8.0": "1.8.3", "1.8.0.internal": "1.8.3", "1.8.1.internal": "1.8.3", "1.8.2.internal": "1.8.3",
         "1.8.3": "1.8.3", "1.8.3.internal": "1.8.3", "1.8.4": "1.8.3", "1.8.4.internal": "1.8.3",
         # psp-gcc 1.9.2 = gcc 3.3.6 (built from psp-compiler-ground gcc1.9.2_src); 1.10.x-1.12.x
         # generate the same code (2.80-3.52 kernel modules verified; -mext comes from the cflags)
         "1.9.2": "1.9.2", "1.9.2.internal": "1.9.2",
         "1.10.2": "1.9.2", "1.10.2.internal": "1.9.2", "1.11.0": "1.9.2", "1.11.0.internal": "1.9.2",
         "1.12.1": "1.9.2", "1.12.1.internal": "1.9.2", "1.12.2": "1.9.2", "1.12.2.internal": "1.9.2"}


def from_comment(mod, ver):
    """cc1 for a module binary built by one psp-gcc release we have, else None."""
    # paf/pafmini link prebuilt libraries of other releases: the default is the release of most objects,
    # library units name theirs in the header
    if mod in ("paf", "pafmini") and str(ver) in ("150", "151", "152"):
        return "1.5.1" if str(ver) == "150" else "1.8.3"
    prx = ROOT / "tmp/baserom" / str(ver) / f"{mod}.prx"
    if not mod or not prx.exists():
        return None
    objs = re.findall(rb"\+allegrex-[\d.]+-psp-(\d+(?:\.\d+)*(?:\.internal)?)", prx.read_bytes())
    rel = set(objs)
    # 1.51/1.52 VSH plugins: 1.8.0 objects plus a few 1.5.1 ones from the prebuilt libraries (crt, libc);
    # library units name their compiler themselves
    old = sum(r.startswith(b"1.5.1") for r in objs)
    if str(ver) in ("151", "152") and old * 2 < len(objs) and all(r.startswith((b"1.5.1", b"1.8.0")) for r in rel):
        return "1.8.3"
    cc = {KNOWN.get(r.decode()) for r in rel}
    return cc.pop() if len(cc) == 1 and None not in cc else None


def setting(text, ver, mod=None):
    vnum = int(re.match(r"\d+", str(ver))[0]) if ver is not None else None
    if vnum is None:
        m = re.search(r"/\* compiler: ([\w.\-]+) \*/", text)
        f = re.search(rf"/\* cflags: ({FLAGS}) \*/", text)
        return (m[1] if m else "1.7.1"), (f[1] if f else "-O2")
    explicit = re.search(r"/\* compiler: ([\w.\-]+) \*/", text)
    default = explicit[1] if explicit else (from_comment(mod, ver) or "1.7.1")
    return _pick(text, "compiler", r"[\w.\-]+", vnum, default), _pick(text, "cflags", FLAGS, vnum, "-O2")


def asflags(text, ver):
    """Extra psp-as flags of a unit (opt-in `/* asflags[...]: ... */` header), '' by default."""
    vnum = int(re.match(r"\d+", str(ver))[0]) if ver is not None else None
    if vnum is None:
        return ""
    return _pick(text, "asflags", r"-[\w-]+(?: -[\w-]+)*", vnum, "")


def cst_unmerged(text, ver):
    """The unit's .rodata.cst4/.cst8 are linked unmerged (`/* cst[...]: unmerged */` header)."""
    vnum = int(re.match(r"\d+", str(ver))[0]) if ver is not None else None
    if vnum is None:
        return "/* cst: unmerged */" in text
    return _pick(text, "cst", r"unmerged|merged", vnum, "merged") == "unmerged"


def cst8_first(text, ver):
    """SCE's linker placed the unit's .rodata.cst8 (doubles) BEFORE its .rodata.cst4 (floats); opt-in
    `/* cst8: first */` or `/* cst8[VERS]: first */` (default: GNU ld order, cst4 then cst8)."""
    vnum = int(re.match(r"\d+", str(ver))[0]) if ver is not None else None
    if vnum is None:
        return "/* cst8: first */" in text
    return _pick(text, "cst8", r"first|last", vnum, "last") == "first"


def cst4_first(text, ver):
    """The unit's .rodata.cst4 (floats) was created before its .rodata (the first function with constants used only floats),
    so SCE's linker put the float pool BEFORE the strings and jump tables; opt-in `/* cst4: first */`
    or `/* cst4[VERS]: first */` (default: .rodata first)."""
    vnum = int(re.match(r"\d+", str(ver))[0]) if ver is not None else None
    if vnum is None:
        return "/* cst4: first */" in text
    return _pick(text, "cst4", r"first|last", vnum, "last") == "first"


def is_cxx(text, ver=None):
    """A `/* lang: c++ */` unit is C++, built by cc1plus.
    Per-version `/* lang[VERS]: c */` or `/* lang[VERS]: c++ */` overrides the default."""
    vnum = int(re.match(r"\d+", str(ver))[0]) if ver is not None else None
    if vnum is None:
        return _pick(text, "lang", r"c\+\+|c", -1, "c") == "c++"
    return _pick(text, "lang", r"c\+\+|c", vnum, "c") == "c++"


if __name__ == "__main__":
    p = Path(sys.argv[1])
    text = p.read_text()
    if "--cst" in sys.argv:  # fix_old_gas.py flag for unmerged constant sections
        print("--no-merge" if cst_unmerged(text, sys.argv[2]) else "")
    elif "--as" in sys.argv:  # extra assembler flags
        print(asflags(text, sys.argv[2]))
    elif "--cpp" in sys.argv:  # extra preprocessor flags
        print("-D__cplusplus=1" if is_cxx(text, sys.argv[2]) else "")
    else:
        c, f = setting(text, sys.argv[2], p.parent.name)
        cxx = is_cxx(text, sys.argv[2])
        # SCE's C++ was built without exceptions (.eh_frame holds only crt's terminator) and RTTI (vtables
        # have a 0 typeinfo slot);
        # -fpermissive only relaxes diagnostics for the decompiled C-style code
        print(("cc1plus-" if cxx else "cc1-") + c, f + (" -fno-exceptions -fno-rtti -fpermissive" if cxx else ""))
