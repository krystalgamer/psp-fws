#!/bin/bash
# Content-addressed compile cache for the C/C++ compiler step.
# usage: <preprocessed source on stdin> | tools/cc_cache.sh OUT.s COMPILER [ARGS...]
# Key = sha256(cache format, compiler size+mtime, compiler + args, preprocessed source).
# A hit copies the stored assembly (and replays the compiler's stderr), so a "clean" build
# reuses identical compiles across rebuilds, versions and worktrees. A bad entry can only
# cause a MISMATCH, never a false OK, because every build is sha1-checked against the baserom.
# Env: NO_CC_CACHE=1 bypasses the cache; CC_CACHE_DIR overrides the location.
out=$1; shift
if [ -n "$NO_CC_CACHE" ] || [ -z "$CC_CACHE_DIR" ]; then
    exec "$@" -o "$out"
fi
src=$(mktemp) err=$(mktemp)
trap 'rm -f "$src" "$err"' EXIT
cat > "$src"
key=$( { printf '%s\0' cc_cache-v1 "$(stat -L -c '%s %Y' "$1")" "$@"; cat "$src"; } | sha256sum)
key=${key%% *}
d=$CC_CACHE_DIR/${key:0:2}
if [ -f "$d/$key.s" ]; then
    cp "$d/$key.s" "$out" || exit 1
    [ -s "$d/$key.err" ] && cat "$d/$key.err" >&2
    touch "$d/$key.s" "$d/$key.err" 2>/dev/null
    exit 0
fi
"$@" -o "$out" < "$src" 2> "$err"
rc=$?
cat "$err" >&2
if [ $rc -eq 0 ] && [ -f "$out" ]; then
    mkdir -p "$d"
    # write via temp + rename so concurrent builds never see a partial entry
    cp "$err" "$d/$key.err.$$" && mv -f "$d/$key.err.$$" "$d/$key.err"
    cp "$out" "$d/$key.s.$$" && mv -f "$d/$key.s.$$" "$d/$key.s"
fi
exit $rc
