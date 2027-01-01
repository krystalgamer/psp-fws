#!/usr/bin/env python3
"""void_protos.py MODULE...: callees of MODULE whose prototype here disagrees with the real definition on void / not void.

Looks up every sce*/memcpy/memset callee of src/MODULE in the definitions of the other modules. An undeclared callee
returns int, and even an unused int result keeps $v0 busy behind the call: with -frename-registers that changes the
registers of everything after it ("N off, registers only"). Declaring the callee as its own module defines it often
matches such functions; check that the functions already in C still build byte-identical.
"""
import collections
import glob
import re
import sys

FUNC = r'sce\w+|memset|memcpy'
RET = r'((?:static )?[A-Za-z][\w \*]*?[ \*])'


def definitions(skip):
    found = collections.defaultdict(collections.Counter)
    for path in glob.glob('src/**/*.c*', recursive=True):
        if f'/{skip}/' in path:
            continue
        text = open(path, errors='ignore').read()
        for m in re.finditer(rf'^{RET}({FUNC})\(([^;{{]*)\)\s*\{{', text, re.M):
            found[m[2]][f'{m[1].strip()} ({m[3]})'] += 1
    return found


def main():
    if len(sys.argv) < 2:
        sys.exit(__doc__)
    for mod in sys.argv[1:]:
        code = ''.join(open(f).read() for f in glob.glob(f'src/{mod}/*.c'))
        heads = ''.join(open(f).read() for f in glob.glob(f'src/{mod}/*.h') + ['include/common.h'])
        calls = set(re.findall(rf'\b({FUNC})\(', code))
        own = set(re.findall(rf'^{RET}(\w+)\([^;{{]*\)\s*\{{', code, re.M))
        protos = {m[2]: m[1].strip() for m in re.finditer(rf'^{RET}(\w+)\(.*\);', heads, re.M)}
        defs = definitions(mod)
        for name in sorted(calls - {n for _, n in own}):
            void = [d.startswith('void (') for d in defs[name]]
            here = protos.get(name, 'undeclared')
            if void and (any(void) if here != 'void' else not any(void)):
                print(f'{mod}: {name}: here {here}; defined as {dict(defs[name])}')


if __name__ == '__main__':
    main()
