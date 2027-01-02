#!/usr/bin/env python3
"""Run splat with PSP-specific tweaks.

- Allegrex GCC/GAS emit `j` for intra-function jumps (they carry R_MIPS_26
  relocs), but splat's psp platform forces rabbitizer to treat `j` as a tail
  call, which produces bogus function symbols. Keep `j` as a branch instead.
- Some modules embed data (e.g. keys) inside functions. rabbitizer may decode
  those words as 64-bit/R4000 instructions that GAS rejects for allegrex, so
  rewrite such lines as raw `.word`s.
- PRX segment 1 (.bss) is relocated independently of segment 0, so the
  original HI16/LO16 immediates are relative to the segment start. Link the
  bss output section at VMA 0 to reproduce them.
"""
import re
import struct
import sys
from pathlib import Path

import rabbitizer
import spimdisasm
import splat.platforms.psp
from splat.__main__ import splat_main
from splat.util import options

UNSUPPORTED = {
    "ld", "sd", "ldl", "ldr", "sdl", "sdr", "lwu", "lld", "scd", "pref",
    "ldc1", "sdc1", "ldc2", "sdc2", "lwc2", "swc2", "daddi", "daddiu",
    "lwl", "lwr", "swl", "swr",
    # Allegrex system/debug instructions modern GAS doesn't know
    "mfie", "mtie", "sleep", "halt", "mfic", "mtic", "mfdr", "mtdr", "dbreak", "dret",
    "tgei", "tgeiu", "tlti", "tltiu", "teqi", "tnei",
    "break", "syscall", "sdbbp", "teq", "tne", "tge", "tgeu", "tlt", "tltu",
    # VFPU loads/stores, moves and branches (other VFPU ops start with "v")
    "lv.s", "lv.q", "sv.s", "sv.q", "lvl.q", "lvr.q", "svl.q", "svr.q",
    "mfv", "mtv", "mfvc", "mtvc", "bvf", "bvt", "bvfl", "bvtl",
}


def unsupported(op):
    # Every remaining VFPU mnemonic starts with "v"; base MIPS has none.
    return op in UNSUPPORTED or op.startswith("v")
DATA_WORD_RE = re.compile(
    r"^(?P<pre>\s*/\* (?P<rom>[0-9A-F]+) [0-9A-F]+ (?P<raw>[0-9A-F]{8}) \*/ )\.word (?P<val>[A-Za-z_.][\w.+\- ]*)$"
)
INSN_RE = re.compile(
    r"^(?P<pre>\s*/\* [0-9A-F]+ [0-9A-F]+ (?P<raw>[0-9A-F]{8}) \*/\s+)(?P<op>[a-z0-9.]+)\s"
)


def _psp_init(target_bytes: bytes):
    rabbitizer.config.toolchainTweaks_treatJAsUnconditionalBranch = True
    # Only emit .align when it can't move anything (PRX sections are 4-aligned
    # and jump tables/doubles there aren't necessarily 8-aligned).
    spimdisasm.common.GlobalConfig.SYMBOL_ALIGNMENT_REQUIRES_ALIGNED_SECTION = True
    # Data words only reference symbols through real relocations.
    spimdisasm.common.GlobalConfig.ALLOW_ALL_ADDENDS_ON_DATA = False
    spimdisasm.common.GlobalConfig.ALLOW_ALL_CONSTANTS_ON_DATA = False


def fix_unsupported(asm_dir: Path, reloc_roms=frozenset()):
    """Rewrite lines GAS can't take (or that would mis-assemble) as raw words.

    Besides opcodes modern GAS rejects for Allegrex, this covers %hi/%lo
    operands spimdisasm inferred at offsets without a PRX relocation: those
    are plain constants (e.g. handwritten code using $gp as a register).
    """
    defined_locals = set()
    for path in asm_dir.rglob("*.s"):
        defined_locals.update(re.findall(r"^\s*(\.L\w+):", path.read_text(), re.M))
    for path in asm_dir.rglob("*.s"):
        text = path.read_text()
        # Layout is fixed by the original addresses, so .align above 4 bytes
        # never moves anything; it only raises section alignment, which old
        # psp-as turns into end-of-section padding.
        new_text = re.sub(r"^\.align [3-9]$", ".align 2", text, flags=re.M)
        # A function's jump table returns to the function's own section (which
        # is .text.NAME in a -ffunction-sections unit), not to plain .text.
        if "nonmatchings" in path.parts:
            new_text = re.sub(r"^\.section (\.(?:late_)?rodata\S*)$((?:\n(?!\.section ).*)*)\n\.section \.text$",
                              r".pushsection \1\2\n.popsection", new_text, flags=re.M)
            # INCLUDE_RODATA byte data at a word-aligned address keeps that alignment after a C string literal
            # (gcc doesn't pad after it; splat only aligns strings)
            m = re.match(r"\.section \.rodata\n\nnonmatching (D_\w+)\n(?:[^\n]*\n)*?\s+/\* \w+ (\w{8})", new_text)
            if m and int(m[2], 16) % 4 == 0 and ".byte" in new_text:
                new_text = new_text.replace(".section .rodata\n", ".section .rodata\n.align 2\n", 1)
        if new_text != text:
            path.write_text(new_text)
        lines = new_text.splitlines(keepends=True)
        changed = False
        for i, line in enumerate(lines):
            m = INSN_RE.match(line)
            bogus_reloc = (
                m is not None and reloc_roms is not None
                and ("%hi(" in line or "%lo(" in line or "%gp_rel(" in line or m["op"] in ("j", "jal")
                     or re.search(r"& 0xFFFF\)\(\$", line)
                     or (m["op"].startswith("b") and re.search(r",\s*D_[0-9A-F]+\s*$", line.split("/*")[-1].split("*/")[-1])))
                and int(line.split("/*", 1)[1].split()[0], 16) not in reloc_roms
            )
            dm = DATA_WORD_RE.match(line.rstrip("\n"))
            if dm and reloc_roms and (int(dm["rom"], 16) not in reloc_roms or (dm["val"].startswith(".L") and dm["val"].split()[0] not in defined_locals)):
                word = int.from_bytes(bytes.fromhex(dm["raw"]), "little")
                lines[i] = f"{dm['pre']}.word 0x{word:08X} # {dm['val']}\n"
                changed = True
                continue
            if m and (unsupported(m["op"]) or bogus_reloc):
                word = int.from_bytes(bytes.fromhex(m["raw"]), "little")
                lines[i] = f"{m['pre']}.word      0x{word:08X} # {line[m.start('op'):].strip()}\n"
                changed = True
        if changed:
            path.write_text("".join(lines))


def cfg_module(cfg):
    return cfg.get("options", {}).get("basename") or Path(cfg.get("options", {}).get("target_path", "x")).stem


def fix_ld_script(ld_path: Path, config_path: Path):
    """Link PRX segment 1 relative to its own base.

    `<name>_seg1` segments start at VMA 0 and their bss at its offset within
    the segment. Older configs with only a bss subsegment get bss at VMA 0.
    """
    import yaml

    cfg = yaml.safe_load(config_path.read_text())
    text = ld_path.read_text()
    for seg in cfg["segments"]:
        if not isinstance(seg, dict) or not str(seg.get("name", "")).endswith("_seg1"):
            continue
        name, base = seg["name"], seg["vram"]
        text = re.sub(rf"^(\s*\.{name}) 0x[0-9A-Fa-f]+ :", r"\1 0x0 :", text, flags=re.M)
        bss = [sub for sub in seg.get("subsegments", []) if isinstance(sub, dict) and sub.get("type") in ("bss", ".bss")]
        if bss:
            # the bss output section starts at the first bss subsegment (several: a C unit's .bss sits between
            # asm parts, e.g. a C++ global object constructed by the unit's static initialization)
            off = min(sub["vram"] for sub in bss) - base
            text = re.sub(rf"^(\s*\.{name}_bss)( 0x[0-9A-Fa-f]+)? \(NOLOAD\)", rf"\1 0x{off:X} (NOLOAD)", text, flags=re.M)
        # a C unit whose .bss is placed in segment 1 (a `.bss` subsegment) must not also match segment 0's bss
        for sub in bss:
            if sub.get("type") == ".bss":
                unit = re.escape(f"/{sub['name']}.c.o(.bss);")
                text = re.sub(rf"(\.(?!{name}_bss)\w+_bss [^\n]*\n\s*\{{[^}}]*?)^\s*\S+{unit}\n", r"\1", text,
                              flags=re.M | re.S)
    text = re.sub(r"^(\s*\.\w+_bss) \(NOLOAD\)", r"\1 0x0 (NOLOAD)", text, flags=re.M)
    # cc1 puts float/double constants in .rodata.cst4/.cst8; GNU ld's default
    # script places them right after the same object's .rodata.
    text = re.sub(r"^(\s*)(\S+\.c\.o)\(\.rodata\);\n",
                  r"\1\2(.rodata);\n\1\2(.rodata.cst4);\n\1\2(.rodata.cst8);\n", text, flags=re.M)
    # a unit marked `/* cst8: first */` (or `/* cst8[VERS]: first */`): SCE's linker put its doubles before its
    # floats (osk_plugin 1.00: two soft-float double pairs, then the float pool)
    sys.path.insert(0, str(Path(__file__).parent))
    import cc_of
    ver_m = re.search(r"config/(\d+)\w*/[^/]+\.yaml$", str(config_path))

    def cst8_first(m):
        src = Path(re.sub(r"^tmp/build/[^/]+/", "", m[2]))
        src = src.with_suffix("")
        if src.suffix == ".c" and src.exists() and cc_of.cst4_first(src.read_text(), ver_m[1] if ver_m else None):
            return f"{m[1]}{m[2]}(.rodata.cst4);\n{m[1]}{m[2]}(.rodata.cst8);\n{m[1]}{m[2]}(.rodata);\n"
        if src.suffix == ".c" and src.exists() and cc_of.cst8_first(src.read_text(), ver_m[1] if ver_m else None):
            return f"{m[1]}{m[2]}(.rodata);\n{m[1]}{m[2]}(.rodata.cst8);\n{m[1]}{m[2]}(.rodata.cst4);\n"
        return m[0]
    text = re.sub(r"^(\s*)(\S+\.c\.o)\(\.rodata\);\n\s*\S+\.c\.o\(\.rodata\.cst4\);\n\s*\S+\.c\.o\(\.rodata\.cst8\);\n",
                  cst8_first, text, flags=re.M)
    # C++ template instances and vtables are COMDAT (.gnu.linkonce.*) sections, which gcc 3.3 emits after
    # the object's own section; take them with it (the default /DISCARD/ would silently drop them).
    text = re.sub(r"^(\s*\S+\.c\.o)\(\.text\);", r"\1(.text .text.* .gnu.linkonce.t.*);", text, flags=re.M)

    # a unit marked `/* linkonce: last */` (a -ffunction-sections unit ending with C++ non-virtual thunks): its
    # .gnu.linkonce.t sections (thunks) go after all its functions, as in SCE's objects, not after each target
    # `/* linkonce: after STEM */`: the thunks go after the functions of the unit STEM (SCE's thunks sit in a later object
    # than the destructors that emitted them)
    deferred = {}

    def linkonce_last(m):
        src = Path(re.sub(r"^tmp/build/[^/]+/", "", m[2]))
        if src.suffix == ".o" and src.with_suffix("").exists():
            body = src.with_suffix("").read_text()
            if "/* linkonce: last */" in body:
                return f"{m[1]}{m[2]}(.text .text.*);\n{m[1]}{m[2]}(.gnu.linkonce.t.*);"
            after = re.search(r"/\* linkonce: after (\w+) \*/", body)
            if after:
                deferred.setdefault(after[1], []).append(m[2])
                return f"{m[1]}{m[2]}(.text .text.*);"
        return m[0]
    text = re.sub(r"^(\s*)(\S+\.c\.o)\(\.text \.text\.\* \.gnu\.linkonce\.t\.\*\);", linkonce_last, text, flags=re.M)
    for stem, objs in deferred.items():
        text = re.sub(rf"^(\s*)(\S*/{re.escape(stem)}\.c\.o)\(\.text[^)]*\);",
                      lambda m: m[0] + "".join(f"\n{m[1]}{o}(.gnu.linkonce.t.*);" for o in objs), text, count=1, flags=re.M)
    # units built with -ffunction-sections (/* cflags: ... -ffunction-sections */): gcc 3.3 emits every
    # ctor/dtor clone; the original's linker dropped the unused ones (--gc-sections). A clone whose
    # sibling (D1 / C1) is in the config but itself isn't is discarded; so are D2 and D1 of a D0 named alone.
    # The clones of an inline ctor/dtor are COMDAT (.gnu.linkonce.t.<name>) and are dropped the same way.
    names = set()
    for f in (config_path.parent / f"symbol_addrs.{cfg_module(cfg)}.txt", config_path.parent / f"func_starts.{cfg_module(cfg)}.txt"):
        if f.exists():
            names |= set(re.findall(r"^\s*(\w+)\s*=", f.read_text(), re.M))
    drop = set()
    for n in names:
        i = 3 if n.startswith("_ZN") else len(n)
        while i < len(n) and n[i].isdigit():  # <length><identifier> parts of the nested name
            j = i
            while n[j].isdigit():
                j += 1
            i = j + int(n[i:j])
        if n[i:i + 1] == "I" and n.startswith("_ZN"):  # a class template instance: after its E-terminated args
            m = re.match(r"(_ZN.*?E)(?=[CD][012]E)", n)
            i = len(m[1]) if m else i
        if n[i:i + 3] in ("D1E", "C1E"):
            sib = n[:i] + {"D": "D2", "C": "C2"}[n[i]] + n[i + 2:]
            if sib not in names:
                drop.add(sib)
        elif n[i:i + 3] == "D0E":
            # a deleting dtor kept alone (objects only destroyed through `delete`): drop D2 and D1
            sibs = [n[:i] + d + n[i + 2:] for d in ("D2", "D1")]
            if not any(s in names for s in sibs):
                drop.update(sibs)
    discard = "".join(f"        *(.text.{d});\n        *(.gnu.linkonce.t.{d});\n" for d in sorted(drop))
    # a unit marked `/* comdat-elsewhere: SYMBOL... */`: its copies of these inline functions and vtables are discarded,
    # as the original's linker did with every copy but the first one (which here is still asm or data of another unit).
    for obj in dict.fromkeys(re.findall(r"^\s*(\S+\.c\.o)\(", text, re.M)):
        src = Path(re.sub(r"^tmp/build/[^/]+/", "", obj)).with_suffix("")
        m = re.search(r"/\* comdat-elsewhere: ([\w ]+) \*/", src.read_text()) if src.exists() else None
        if m:
            discard += "".join(f"        {obj}(.gnu.linkonce.?.{s});\n" for s in m[1].split())
        # `/* drop-clones: SYMBOL... */` in a -ffunction-sections unit: these clones are not in the original (e.g. the D0 of
        # a destructor that is only called directly, whose D1 is kept).
        m = re.search(r"/\* drop-clones: ([\w ]+) \*/", src.read_text()) if src.exists() else None
        if m:
            discard += "".join(f"        {obj}(.text.{s} .gnu.linkonce.t.{s});\n" for s in m[1].split())
    if discard:
        text = text.replace("SECTIONS\n{\n", "SECTIONS\n{\n    /DISCARD/ :\n    {\n" + discard + "    }\n", 1)
    # a unit marked `/* vtables: last */` or `/* vtables[VERS]: last */`: its COMDAT vtables (.gnu.linkonce.r.*) follow its
    # constant pools, as in the object (.rodata, .rodata.cst4/.cst8, .gnu.linkonce.r.*). The space in "(.rodata )" keeps the
    # next substitution off the line.
    def vtables_last(m):
        src = Path(re.sub(r"^tmp/build/[^/]+/", "", m[2])).with_suffix("")
        if src.suffix == ".c" and src.exists() and cc_of._pick(src.read_text(), "vtables", r"first|last",
                                                               int(ver_m[1]) if ver_m else -1, "first") == "last":
            return f"{m[1]}{m[2]}(.rodata );{m[3]}\n{m[1]}{m[2]}(.gnu.linkonce.r.*);"
        return m[0]
    text = re.sub(r"^(\s*)(\S+\.c\.o)\(\.rodata\);((?:\n\s*\S+\.c\.o\(\.rodata\.cst[48]\);)+)", vtables_last, text, flags=re.M)
    text = re.sub(r"^(\s*\S+\.c\.o)\(\.rodata\);", r"\1(.rodata .gnu.linkonce.r.*);", text, flags=re.M)
    text = re.sub(r"^(\s*\S+\.c\.o)\(\.data\);", r"\1(.data .gnu.linkonce.d.*);", text, flags=re.M)
    # PRX parts are packed at their real file offsets (gaps are prxpad).
    text = re.sub(r"^\s*__romPos = ALIGN\(__romPos, \d+\);\n", "", text, flags=re.M)
    ld_path.write_text(text)


def provide_c_bss_syms(config_path: Path, undef_path: Path):
    """Labels inside a C unit's segment-1 `.bss` subsegment (interior fields of a C++ global the unit defines,
    referenced as their own symbols by asm or decls): PROVIDE them at their segment-relative addresses, so the
    unit's own definitions win and the rest still link."""
    import yaml

    cfg = yaml.safe_load(config_path.read_text())
    ranges = []
    for seg in cfg["segments"]:
        if not isinstance(seg, dict) or seg.get("type") != "code":
            continue
        # a C unit's .ctors/.dtors entries (a dot-type subsegment with a linker_section): the labels there
        # (e.g. __DTOR_LIST__ + 4, referenced by crtbegin data) are absolute
        subs = seg.get("subsegments", [])
        for i, x in enumerate(subs):
            if isinstance(x, dict) and str(x.get("type", "")).startswith(".") and x.get("linker_section") \
                    and x["linker_section"] not in (".rodata", ".data", ".bss"):
                nxt = subs[i + 1] if i + 1 < len(subs) else None
                hi = nxt["start"] if isinstance(nxt, dict) else nxt[0] if nxt else x["start"] + 4
                ranges.append((seg["vram"] + x["start"] - seg["start"], seg["vram"] + hi - seg["start"], 0))
        if not str(seg.get("name", "")).endswith("_seg1"):
            continue
        subs = [x for x in seg.get("subsegments", []) if isinstance(x, dict) and x.get("type") in ("bss", ".bss")]
        subs.sort(key=lambda x: x["vram"])
        end = seg["vram"] + (seg.get("bss_size", 0) or 0) + (subs[0]["vram"] - seg["vram"] if subs else 0)
        for i, x in enumerate(subs):
            if x["type"] == ".bss":
                hi = subs[i + 1]["vram"] if i + 1 < len(subs) else end
                ranges.append((x["vram"], hi, seg["vram"]))
    if not ranges:
        return
    syms = {}
    for f in options.opts.symbol_addrs_paths:
        f = Path(f)
        if f.exists():
            for name, addr in re.findall(r"^\s*(\w+)\s*=\s*(0x[0-9A-Fa-f]+)\s*;", f.read_text(), re.M):
                syms.setdefault(name, int(addr, 16))
    lines = [f"PROVIDE({n} = 0x{a - base:X});" for n, a in sorted(syms.items(), key=lambda kv: kv[1])
             for lo, hi, base in ranges if lo <= a < hi]
    old = undef_path.read_text() if undef_path.exists() else ""
    undef_path.write_text(old + "".join(l + "\n" for l in lines))


def cst4_asm_floats(asm_dir: Path, src_dir: Path):
    """A C unit marked `/* cst: unmerged */` (or `/* cst[VERS]: unmerged */`) is compiled with gcc's constant sections (float/double literals
    in .rodata.cst4/.cst8, linked unmerged at the end of the object's .rodata, see fix_old_gas.py --no-merge).
    Its asm functions' migrated float/double constants belong there too, in function order."""
    sys.path.insert(0, str(Path(__file__).parent))
    import cc_of
    m = re.search(r"config/(\d+)\w*/[^/]+\.yaml$", sys.argv[-1])
    for c in Path(src_dir).glob("*.c"):
        if not cc_of.cst_unmerged(c.read_text(), m[1] if m else None):
            continue
        unit = Path(asm_dir) / "nonmatchings" / c.stem
        # `/* cst-include: pool */` (opt-in): INCLUDE_RODATA files too, when they hold a float pool entry (splat gives
        # them a bare `.section .rodata`). Needed once some of the unit's float users are C: every float is then in
        # .rodata.cst4, in source order, so each INCLUDE_RODATA must stand right before the first function using it.
        for f in unit.glob("D_*.s") if "/* cst-include: pool */" in c.read_text() else ():
            text = f.read_text()
            data = re.findall(r"\*/\s*(\.\w+)", text)
            if text.lstrip().startswith(".section .rodata\n") and data and set(data) in ({".float"}, {".double"}):
                size = 8 if data[0] == ".double" else 4
                f.write_text(text.replace(".section .rodata\n", f'.pushsection .rodata.cst{size},"aM",@progbits,{size}\n', 1)
                             + ".popsection\n")
        # every asm function whatever its name (func_*, sce*, mangled C++ names); D_*.s are the INCLUDE_RODATA files
        for f in unit.glob("*.s"):
            if f.name.startswith("D_"):
                continue
            text = f.read_text()

            def blk(m):
                body = m[1]
                data = [l for l in body.splitlines() if re.match(r"\s*/\*.*\*/\s*\.\w+", l)]
                kinds = {re.search(r"\*/\s*(\.\w+)", l)[1] for l in data}
                if not data or not kinds <= {".float", ".double"}:
                    return m[0]
                size = 8 if kinds == {".double"} else 4
                return f'.pushsection .rodata.cst{size},"aM",@progbits,{size}{body}.popsection'
            new = re.sub(r"\.pushsection \.rodata(\n.*?)\.popsection", blk, text, flags=re.S)
            if new != text:
                f.write_text(new)
        if m and cc_of.cst4_first(c.read_text(), m[1]):
            _adopt_asm_floats(Path(asm_dir), Path(asm_dir) / "nonmatchings" / c.stem, _version_text(c))


def _adopt_asm_floats(asm_dir: Path, unit_dir: Path, source: str):
    """In a unit whose float pool comes before its jump tables (`/* cst4: first */`) splat migrates only the jump table of
    an asm function, not its floats (they aren't adjacent), and nothing defines them. Emit the floats that only this
    function uses into its .rodata.cst4, with their values from the PRX."""
    claimed = set(re.findall(r'INCLUDE_RODATA\("[^"]*", (\w+)\)', source))
    funcs = [unit_dir / f"{n}.s" for n in re.findall(r'INCLUDE_ASM\("[^"]*", (\w+)\)', source)]
    texts = {f: f.read_text() for f in funcs if f.exists()}
    if not texts:
        return
    users = {}
    for f, text in texts.items():
        for s in set(re.findall(r"%lo\((D_[0-9A-F]{8})\)", text)):
            users.setdefault(s, []).append(f)
    addrs = {}
    for sp in options.opts.symbol_addrs_paths:
        for s, a in re.findall(r"^(D_[0-9A-F]{8})\s*=\s*(0x[0-9A-Fa-f]+)", Path(sp).read_text(), re.M):
            addrs[s] = int(a, 16)
    defined = set()
    for s in asm_dir.rglob("*.s"):
        defined.update(re.findall(r"^dlabel (\w+)", s.read_text(), re.M))
    rom = Path(options.opts.target_path).read_bytes()
    phoff, phsize, phnum = struct.unpack("<I", rom[28:32])[0], *struct.unpack("<HH", rom[42:46])
    segs = [struct.unpack("<8I", rom[o:o + 32]) for o in range(phoff, phoff + phsize * phnum, phsize)]
    pools = {}
    for s, fs in users.items():
        va = addrs.get(s, int(s[2:], 16))
        seg = next((h for h in segs if h[0] == 1 and h[2] <= va < h[2] + h[4]), None)
        if len(fs) == 1 and s not in claimed and s not in defined and seg:
            off = va - seg[2] + seg[1]
            pools.setdefault(fs[0], []).append((va, off, s, struct.unpack("<I", rom[off:off + 4])[0]))
    for f, pool in pools.items():
        if not all(re.search(rf"\blwc1\s.*%lo\({s}\)", texts[f]) for _, _, s, _ in pool):
            continue
        body = "".join(f"nonmatching {s}\n\ndlabel {s}\n    /* {off:X} {va:08X} */ .word 0x{w:08X}\nenddlabel {s}\n\n"
                       for va, off, s, w in sorted(pool))
        f.write_text(f'.pushsection .rodata.cst4,"aM",@progbits,4\n{body}.popsection\n\n' + texts[f])


def prune_undefined_syms(asm_dir: Path, undef_path: Path):
    """Drop auto 'undefined' symbols that the asm defines.

    Linker-script assignments override object symbols, so a stale entry
    (seen when segment 1 starts right where segment 0 ends) would pin the
    symbol to its absolute vram instead of its segment-relative address.
    """
    if not undef_path.exists():
        return
    defined = set()
    for f in asm_dir.rglob("*.s"):
        defined.update(re.findall(r"^\s*(?:glabel|dlabel|alabel|jlabel)\s+(\w+)", f.read_text(), re.M))
    lines = undef_path.read_text().splitlines()
    kept = [l for l in lines if l.split("=")[0].strip() not in defined]
    undef_path.write_text("\n".join(kept) + ("\n" if kept else ""))


def _no_pointer_guessing(self, word: int) -> bool:
    # PRX relocations identify every real pointer (fed in via reloc_addrs);
    # value-based guessing turns plain data that happens to look like an
    # address into bogus symbol references.
    return False


spimdisasm.mips.sections.MipsSectionBase.SectionBase.checkWordIsASymbolReference = _no_pointer_guessing

splat.platforms.psp.init = _psp_init


def _version_text(c_file: Path) -> str:
    """The C file as the config's firmware version compiles it (FW_VERSION blocks of other versions removed):
    splat decides which functions/data are C-defined or INCLUDE_ASM'ed from this text, and a shared source
    defines names for other versions that this version must still get as asm."""
    text = c_file.read_text(encoding="utf-8")
    m = re.search(r"config/(\d+)\w*/[^/]+\.yaml$", sys.argv[-1])
    if not m or "FW_VERSION" not in text:
        return text
    sys.path.insert(0, str(Path(__file__).parent))
    import fwmodel
    v = int(m[1])
    return "".join(e.text if e.text.endswith("\n") else e.text + "\n" for e in fwmodel.parse(text, [v]) if v in e.vers)


def _patch_c_detection():
    from splat.segtypes.common.c import CommonSegC

    class _P:
        def __init__(self, p):
            self.p = p

        def read_text(self, encoding=None):
            return _version_text(self.p)

    for name in ("get_funcs_defined_in_c", "get_global_asm_funcs", "get_global_asm_rodata_syms"):
        orig = getattr(CommonSegC, name)
        setattr(CommonSegC, name, staticmethod(lambda c_file, _o=orig: _o(_P(Path(c_file)))))


def _patch_claimed_rodata():
    """Rodata symbols listed in a unit's INCLUDE_RODATA are never migrated into a function."""
    from splat.segtypes.common.c import CommonSegC
    from spimdisasm.mips import FuncRodataEntry as fre

    cls = fre.FunctionRodataEntry
    claimed = set()
    orig_split = CommonSegC.split
    orig_update = cls._updateMigrableSymbolsSets

    def split(self, rom_bytes):
        claimed.clear()
        claimed.update(self.global_asm_rodata_syms)
        return orig_split(self, rom_bytes)

    def update(rodataSym, intersection, funcName, migrable, maybe, somewhereElse, already):
        if rodataSym.getNameUnquoted() in claimed:
            return somewhereElse
        return orig_update(rodataSym, intersection, funcName, migrable, maybe, somewhereElse, already)

    cls._updateMigrableSymbolsSets = staticmethod(update)
    CommonSegC.split = split


_patch_c_detection()
_patch_claimed_rodata()

if __name__ == "__main__":
    sys.argv[1:1] = ["split"]
    try:
        splat_main()
    finally:
        if options.opts is not None and getattr(options.opts, "asm_path", None):
            relocs = set()
            for rp in options.opts.reloc_addrs_paths:
                roms = Path(str(rp).replace("reloc_addrs.", "reloc_roms."))
                relocs.update(int(x, 16) for x in roms.read_text().split())
            fix_unsupported(options.opts.asm_path, relocs)
            cst4_asm_floats(options.opts.asm_path, options.opts.src_path)
            fix_ld_script(options.opts.ld_script_path, Path(sys.argv[-1]))
            prune_undefined_syms(options.opts.asm_path, options.opts.undefined_syms_auto_path)
            provide_c_bss_syms(Path(sys.argv[-1]), options.opts.undefined_syms_auto_path)
            # INCLUDE_ASM folders are relative to the version's asm dir (psp-as -I),
            # so one source can serve every firmware version
            for c in Path(options.opts.src_path).glob("*.c"):
                t = c.read_text()
                n = re.sub(r'(INCLUDE_(?:ASM|RODATA)\(")tmp/asm/[^/"]+/[^/"]+/(nonmatchings/)', r"\1\2", t)
                if n != t:
                    c.write_text(n)
