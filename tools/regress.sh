#!/usr/bin/env bash
# Re-split and rebuild the given VERSION:MODULE pairs from scratch and report.
# Usage: tools/regress.sh [--shared] 360:mcctrl 340:mcore ...
# REGRESS_JOBS versions at a time (default 4), each built with make -j$MAKE_JOBS (default 4).
cd "$(dirname "$0")/.."
# --shared: also rebuild every other version built from the same source dir
if [ "$1" = "--shared" ]; then
    shift
    set -- $(.venv/bin/python -c 'import sys; sys.path.insert(0, "tools"); from srcdir import sharing_versions
out = []
for vm in sys.argv[1:]:
    v, m = vm.split(":")
    out += [vm] + [f"{x}:{m}" for x in sharing_versions(v, m) if x != v]
print(" ".join(dict.fromkeys(out)))' "$@")
fi
one() {
    vm=$1; v=${vm%%:*}; m=${vm##*:}
    S=$(grep -oP "^\s*src_path:\s*\K\S+" config/$v/$m.yaml 2>/dev/null || echo src/$m)
    [ -f tmp/baserom/$v/$m.prx ] || .venv/bin/python tools/extract_baserom.py "$v" "$m" >/dev/null || { echo "$vm: EXTRACT FAILED"; return 1; }
    rm -rf tmp/asm/$v/$m tmp/build/$v/tmp/asm/$v/$m tmp/build/$v/$S
    log=$(mktemp)
    if ! make split VERSION=$v MODULE=$m >"$log" 2>&1; then
        err=$(grep -m1 -E 'undefined reference|multiple definition|cannot find|No such file|(^|[: ])([Ee]rror|ERROR):' "$log" || tail -n1 "$log")
        echo "$vm: SPLIT FAILED: $err"; rm -f "$log"; return 1
    fi
    rm -f "$log"
    out=$(make -j"${MAKE_JOBS:-4}" VERSION=$v MODULE=$m 2>&1)
    if grep -q ": OK" <<<"$out"; then
        echo "$vm: OK"
    else
        err=$(grep -m1 -E 'MISMATCH|undefined reference|multiple definition|cannot find|No such file|(^|[: ])([Ee]rror|ERROR):' <<<"$out" || tail -n1 <<<"$out")
        echo "$vm: FAIL $err"
        return 1
    fi
}
export -f one
printf '%s\n' "$@" | xargs -P "${REGRESS_JOBS:-4}" -I{} bash -c 'one {}'
# TU headers: a C file lacking compiler[..] lines its sibling TUs have (stderr: callers parse stdout)
rc=$?
python3 tools/check_headers.py $(printf '%s\n' "$@" | sed 's/.*://' | sort -u) >&2 || true
# C definitions no version compiles (e.g. inserted in a block the target version does not build): warning only
python3 tools/check_dead_c.py $(printf '%s\n' "$@" | sed 's/.*://' | sort -u) 2>/dev/null | sed 's/^/WARNING: dead C: /' >&2 || true
# C-style C++ in C++ units (vptr stores, raw mangled calls, C ctors/dtors): warning only
python3 tools/check_cxx_style.py --summary $(printf '%s\n' "$@" | sed 's/.*://' | sort -u) 2>/dev/null | sed 's/^/WARNING: c++ style: /' >&2 || true
exit $rc
