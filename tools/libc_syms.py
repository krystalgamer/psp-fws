#!/usr/bin/env python3
"""tools/libc_syms.py MOD FUNC=STD ...: a module's local libc copy (memcpy, memset, strlen, ...) gets the
standard symbol in the versions where it is C: symbol_addrs/func_starts FUNC -> STD, and its prototype
gets `LIBSYM_STD` (= __asm__("STD") in those versions). Existing callers keep calling FUNC (a plain call);
new C may call STD(), which gcc treats as the builtin (argument order, constant-size expansion) and which
resolves to the same function. Find candidates by opcode similarity to sysclib's functions
(tmp/scratch-style scan: match_funcs.opkeys + difflib). Run tools/regress.sh afterwards."""
import os, sys, re, json
os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)), ".."))
sys.path.insert(0, 'tools')
import structify, match_funcs as MF
from pathlib import Path
mod = sys.argv[1]
specs = [a.split('=') for a in sys.argv[2:]]
store = json.loads(Path(f'src/{mod}/{mod}_decls.json').read_text())
store.setdefault('types', {})
vers = sorted(p.parent.name for p in Path('config').glob(f'*/{mod}.yaml') if p.parent.name.isdigit())
for fn, std in specs:
    done = []
    for v in vers:
        files = [Path(f'config/{v}/symbol_addrs.{mod}.txt'), Path(f'config/{v}/func_starts.{mod}.txt')]
        txt = {f: f.read_text() for f in files if f.exists()}
        if any(re.search(rf'^{std} *=', t, re.M) for t in txt.values()):
            continue
        hit = [f for f, t in txt.items() if re.search(rf'^{fn} *=', t, re.M)]
        if not hit:
            continue
        try:
            m, fr = MF._module(v, mod)
            if fn not in fr or fr[fn][2]:
                MF._CACHE.clear(); continue
        except Exception:
            continue
        MF._CACHE.clear()
        for f in hit:
            f.write_text(re.sub(rf'^{fn}( *=)', rf'{std}\1', txt[f], flags=re.M))
        done.append(v)
    if not done:
        print(f'{fn}: no version'); continue
    cond = ' || '.join(f'FW_VERSION == {v}' for v in done)
    lbl = f'LIBSYM_{std}'
    store['types'][f'0_libsym_{std}'] = f'#if {cond}\n#define {lbl} __asm__("{std}")\n#else\n#define {lbl}\n#endif'
    pat = re.compile(rf'(\b{fn}\([^;{{]*\))\s*;')
    for sec in ('funcs', 'types'):
        for k, val in store[sec].items():
            if k.startswith('0_libsym'): continue
            store[sec][k] = pat.sub(rf'\1 {lbl};', val)
    if not any(pat.search(v2) for sec in ('funcs','types') for v2 in store[sec].values()):
        for cf in Path(f'src/{mod}').glob('*.c'):
            mm = re.search(rf'^([A-Za-z][^\n;#=]*\b{fn}\([^;{{]*\))\s*\{{', cf.read_text(), re.M)
            if mm:
                store['funcs'][fn] = mm[1] + f' {lbl};'
                break
        else:
            print(f'{fn}: no prototype/definition found!')
    print(f'{fn} -> {std}: {done}')
structify.write_decls(mod, store)
