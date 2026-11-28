#!/usr/bin/env python3
"""Partial preprocessor for porting upstream C sources (newlib, libgcc, ...) into a module TU.

    tools/port_src.py FILE.c [-DNAME[=VALUE] ...] [-UNAME ...] [--newlib] [-o OUT]

Resolves the file's #if/#ifdef/#elif/#else blocks for the given configuration
(macros the file itself #defines are tracked), drops #include lines, and keeps
everything else as written: the file's own #defines, comments (licence notices)
and code. --newlib presets the PSP newlib configuration (little-endian MIPS,
IEEE_8087, _MB_CAPABLE, ...; use -U to drop one) and ANSI-fies the _DEFUN/_AND/
_CONST/_PTR/_VOID macros. Nothing is compiled; the output is a starting point.
(From the rinit worker's tmp/agents/rinit/libs/port_src.py.)
"""
import argparse
import re
import sys
from pathlib import Path

NEWLIB = {'LONG_MAX': 2147483647, '__GNUC__': 3, '__GNUC_MINOR__': 3, '__mips__': 1, '__MIPSEL__': 1,
          '__psp__': 1, 'INT_MAX': 2147483647, '_HAVE_STDC': 1, '__STDC__': 1, 'IEEE_8087': 1,
          '__IEEE_LITTLE_ENDIAN': 1, 'FLOATING_POINT': 1, 'INTERNAL_NEWLIB': 1,
          '_MB_CAPABLE': 1, 'MB_LEN_MAX': 8}
BASE = {'__GNUC__': 3, '__GNUC_MINOR__': 3, '__mips__': 1, '__MIPSEL__': 1, '__psp__': 1, '__STDC__': 1}


def ev(expr, DEFS):
    e = re.sub(r'/\*.*?\*/', '', expr)
    e = re.sub(r'defined\s*\(\s*(\w+)\s*\)', lambda m: ' 1 ' if m[1] in DEFS else ' 0 ', e)
    e = re.sub(r'defined\s+(\w+)', lambda m: ' 1 ' if m[1] in DEFS else ' 0 ', e)
    e = re.sub(r'(\d+)[UL]+\b', r'\1', e)
    def val(name, depth=0):
        v = DEFS.get(name, 0)
        if isinstance(v, str):
            if depth < 5 and re.fullmatch(r'[A-Za-z_]\w*', v.strip()):
                return val(v.strip(), depth + 1)
            v = v.strip('()')
            return v if re.fullmatch(r'-?\d+', v) else '0'
        return str(v)
    e = re.sub(r'[A-Za-z_]\w*', lambda m: val(m[0]), e)
    e = e.replace('&&', ' and ').replace('||', ' or ')
    e = re.sub(r'!(?!=)', ' not ', e)
    return bool(eval(e))



def port(text, DEFS, newlib):
    lines = text.split('\n')
    out, stack = [], []
    i = 0
    in_comment = False
    while i < len(lines):
        l = lines[i]
        if in_comment:
            if all(a for a, _ in stack):
                out.append(l)
            i += 1
            s = l[l.index('*/') + 2:] if '*/' in l else None
            if s is not None:
                in_comment = re.sub(r'/\*.*?\*/', '', s).count('/*') > 0
            continue
        while l.rstrip().endswith('\\') and l.lstrip().startswith('#') and not re.match(r'\s*#\s*define', l):
            i += 1
            l = l.rstrip()[:-1] + ' ' + lines[i].strip()
        i += 1
        if l.lstrip().startswith('#') and not re.match(r'\s*#\s*define', l):
            while l.count('/*') > l.count('*/'):
                l = l + ' ' + lines[i]; i += 1
            if not re.match(r'\s*#\s*(define|include)', l):
                l = re.sub(r'/\*.*?\*/', '', l)
        m = re.match(r'\s*#\s*(\w+)\s*(.*)', l)
        active = all(a for a, _ in stack)
        if m and m[1] in ('if', 'ifdef', 'ifndef'):
            c = ev(m[2], DEFS) if m[1] == 'if' else ((m[2].split()[0] in DEFS) == (m[1] == 'ifdef'))
            stack.append((c, c))
            continue
        if m and m[1] == 'elif':
            a, taken = stack.pop()
            c = (not taken) and ev(m[2], DEFS)
            stack.append((c, taken or c))
            continue
        if m and m[1] == 'else':
            a, taken = stack.pop()
            stack.append((not taken, True))
            continue
        if m and m[1] == 'endif':
            stack.pop()
            continue
        if not active:
            continue
        code = re.sub(r'/\*.*?\*/', '', re.sub(r'"(?:\\.|[^"\\])*"', '""', l))
        if '/*' in code:
            in_comment = True
        if m and m[1] == 'include':
            continue
        if m and m[1] == 'define':
            mm = re.match(r'(\w+)(\(?)\s*(.*)', m[2])
            if mm and not mm[2]:
                v = mm[3].strip()
                DEFS[mm[1]] = int(v) if v.isdigit() else (v or 1)
            elif mm:
                DEFS[mm[1]] = 'fn'
            out.append(l)
            while l.rstrip().endswith('\\'):
                l = lines[i]; i += 1
                out.append(l)
            continue
        if m and m[1] == 'undef':
            DEFS.pop(m[2].split()[0], None)
        out.append(l)
    t = '\n'.join(out)
    if not newlib:
        return re.sub(r'\n{3,}', '\n\n', t).strip() + '\n'
    t = re.sub(r'/\*\s*\n(?:FUNCTION|INDEX)\b.*?\*/\n', '', t, flags=re.S)


    def defun(m):
        params = [p.strip() for p in m[3].split('_AND')]
        return f'{m[1]}({", ".join(params)})'


    t = re.sub(r'_DEFUN\s*\(\s*(\w+)\s*,\s*\(([^)]*)\)\s*,\s*(.*?)\)\s*\n(?=\s*\{)', lambda m: defun(m) + '\n', t, flags=re.S)
    t = re.sub(r'_DEFUN_VOID\s*\(\s*(\w+)\s*\)', r'\1(void)', t)
    t = re.sub(r'\b_CONST\b', 'const', t)
    t = re.sub(r'\b_PTR\b', 'void *', t)
    t = re.sub(r'\b_VOID\b', 'void', t)
    t = re.sub(r'\b_AND\b', ',', t)
    t = re.sub(r'\n{3,}', '\n\n', t)
    return t.strip() + '\n'


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("file", type=Path)
    ap.add_argument("--newlib", action="store_true")
    ap.add_argument("-o", type=Path)
    a, rest = ap.parse_known_args()
    defs = dict(NEWLIB if a.newlib else BASE)
    for x in rest:
        if x.startswith("-D"):
            k, _, v = x[2:].partition("=")
            defs[k] = int(v) if v.lstrip("-").isdigit() else (v or 1)
        elif x.startswith("-U"):
            defs.pop(x[2:], None)
        else:
            sys.exit(f"unknown argument {x}")
    out = port(a.file.read_text(errors="replace"), defs, a.newlib)
    if a.o:
        a.o.write_text(out)
    else:
        sys.stdout.write(out)


if __name__ == "__main__":
    main()
