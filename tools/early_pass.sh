#!/usr/bin/env bash
# Deep pass for one module of a firmware version we have the compiler for:
# which settings reproduce each m2c draft (auto_decomp --stats-only), per-version
# cflags from that (tools/version_flags.py), then auto_decomp; every version sharing the
# source must still match, else the module is restored.
# Usage: tools/early_pass.sh VER MODULE [MAX_SIZE]
cd "$(dirname "$0")/.."
v=$1; m=$2; max=${3:-0x800}
S=$(grep -oP "^\s*src_path:\s*\K\S+" config/$v/$m.yaml)
log=tmp/early/$v.$m.log; mkdir -p tmp/early
snap=tmp/early/snap.$v.$m; rm -rf "$snap"; cp -r "$S" "$snap"
count() { .venv/bin/python - "$v" "$m" "$1" <<'P'
import re, sys
sys.path.insert(0, "tools")
import fwmodel as FM, srcdir
v, m, mode = sys.argv[1], sys.argv[2], sys.argv[3]
vs = srcdir.sharing_versions(v, m)
fv = sorted({int(re.match(r"\d+", x)[0]) for x in vs})
texts = [f.read_text() for f in srcdir.src_dir(v, m).glob("*.c")]
def c(x):
    n = int(re.match(r"\d+", x)[0])
    return sum(1 for t in texts for e in FM.parse(t, fv) if n in e.vers and e.kind == "cfunc")
print(c(v) if mode == "one" else " ".join(f"{x}={c(x)}" for x in vs))
P
}
before=$(count one); before_all=$(count all)
{ tools/regress.sh "$v:$m" \
  && .venv/bin/python tools/auto_decomp.py "$v" "$m" --max-size "$max" --no-cache --stats-only --jobs "${EARLY_JOBS:-4}" \
  && cp "tmp/auto_stats/${v}_$m.json" "tmp/auto_stats/${v}_$m.full.json" \
  && .venv/bin/python tools/version_flags.py "$v" "$m" --apply \
  && .venv/bin/python tools/auto_decomp.py "$v" "$m" --max-size "$max" --jobs "${EARLY_JOBS:-4}" --fast; } >"$log" 2>&1
# never fewer C functions in any sharing version (a re-run can demote C bodies that m2c redrafts worse)
after_all=$(count all)
dropped=$(.venv/bin/python -c 'import sys
b = dict(x.split("=") for x in sys.argv[1].split()); a = dict(x.split("=") for x in sys.argv[2].split())
print(" ".join(f"{k}:{b[k]}->{a.get(k, 0)}" for k in b if int(a.get(k, 0)) < int(b[k])))' "$before_all" "$after_all")
if [ -n "$dropped" ]; then
    echo "C functions dropped ($dropped): restoring" >>"$log"
fi
if [ -z "$dropped" ] && tools/regress.sh --shared "$v:$m" >>"$log" 2>&1; then
    echo "$v:$m: OK C $before -> $(count one)"
else
    [ -n "$dropped" ] && echo "$v:$m: C would drop ($dropped)"
    rm -rf "$S"; cp -r "$snap" "$S"
    tools/regress.sh --shared "$v:$m" >>"$log" 2>&1 && echo "$v:$m: restored (C $before)" || echo "$v:$m: BROKEN"
fi
rm -rf "$snap"
