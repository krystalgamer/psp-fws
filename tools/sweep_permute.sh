#!/usr/bin/env bash
# Sweep #4: Batch runner for decomp-permuter over a list of stubborn functions.
#
# Usage:
#   tools/sweep_permute.sh [options]
#
# Options:
#   --list FILE        Input list of `MOD VER FUNC [SRC_VER]` lines
#                      (default: scratch/sweep/permuter_list.txt)
#   --budget SECONDS   Time budget per function in seconds (default: 300)
#   --jobs N           Permuter worker threads per function (default: 2, max 4)
#   --max-funcs N      Stop after N functions (default: all)
#   --reset-state      Clear scratch/sweep/sweep_permute_state.json before running
#
# Output:
#   Writes permuter setup, logs, best candidates, and summary.txt to:
#     scratch/sweep/permuter/<MOD>/<VER>/<FUNC>/
#
# Safety:
#   - Runs with `nice -n 19` and limited parallelism (-j <= 4).
#   - NEVER modifies src/ or config/ and NEVER commits. Results are strictly for
#     later human/agent review against the project fidelity rules.
#   - Resumable and idempotent via scratch/sweep/sweep_permute_state.json.

set -u
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT" || exit 1

PY="$ROOT/.venv/bin/python"
COMMON="$ROOT/tools/sweep_common.py"
SCRATCH="$ROOT/scratch/sweep"
LIST_FILE="$SCRATCH/permuter_list.txt"
STATE="$SCRATCH/sweep_permute_state.json"
OUT_ROOT="$SCRATCH/permuter"
BUDGET=300
JOBS=2
MAX_FUNCS=0
RESET_STATE=0

while [ $# -gt 0 ]; do
    case "$1" in
        --list) LIST_FILE="$2"; shift 2 ;;
        --budget) BUDGET="$2"; shift 2 ;;
        --jobs) JOBS="$2"; shift 2 ;;
        --max-funcs) MAX_FUNCS="$2"; shift 2 ;;
        --reset-state) RESET_STATE=1; shift ;;
        -h|--help)
            sed -n '2,23p' "$0" | sed 's/^# \{0,1\}//'
            exit 0
            ;;
        *) echo "Unknown argument: $1" >&2; exit 2 ;;
    esac
done

[ "$JOBS" -gt 4 ] && JOBS=4
mkdir -p "$OUT_ROOT"

if [ "$RESET_STATE" -eq 1 ]; then
    rm -f "$STATE"
fi

if [ ! -f "$LIST_FILE" ]; then
    echo "List file not found: $LIST_FILE" >&2
    exit 1
fi

export REGRESS_JOBS=2
export MAKE_JOBS=2

DONE=0

while IFS= read -r RAW_LINE || [ -n "$RAW_LINE" ]; do
    LINE="${RAW_LINE%%#*}"
    LINE="$(echo "$LINE" | xargs)"
    [ -z "$LINE" ] && continue

    read -r MOD VER FUNC SRC_VER <<< "$LINE"
    [ -z "${FUNC:-}" ] && continue
    SRC_VER="${SRC_VER:-100}"
    KEY="${MOD}:${VER}:${FUNC}"

    if "$PY" "$COMMON" state-get "$STATE" "$KEY" >/dev/null 2>&1; then
        continue
    fi

    echo "[sweep_permute] $KEY (src=$SRC_VER, budget=${BUDGET}s, -j$JOBS)"
    OUT_DIR="$OUT_ROOT/$MOD/$VER/$FUNC"
    mkdir -p "$OUT_DIR"

    # Ensure target version and source version are built in worktree
    if [ ! -f "tmp/build/$VER/$MOD.elf" ] || [ ! -d "tmp/asm/$VER/$MOD/nonmatchings" ]; then
        nice -n 19 bash tools/regress.sh "$VER:$MOD" > "$OUT_DIR/build.log" 2>&1 || true
    fi
    if [ ! -f "tmp/build/$SRC_VER/$MOD.elf" ]; then
        nice -n 19 bash tools/regress.sh "$SRC_VER:$MOD" >> "$OUT_DIR/build.log" 2>&1 || true
    fi

    # Extract starting C draft from SRC_VER (same name or closest match via match_funcs)
    DRAFT="$OUT_DIR/draft.c"
    SETUP_LOG="$OUT_DIR/setup.log"
    "$PY" - "$MOD" "$VER" "$FUNC" "$SRC_VER" "$DRAFT" > "$SETUP_LOG" 2>&1 <<'PYEOF'
import re, subprocess, sys
from pathlib import Path

mod, ver, func, src_ver, draft_out = sys.argv[1:6]
root = Path.cwd()
sys.path.insert(0, str(root / "tools"))
import fwmodel as FM

# Check if func is actually asm in ver
asms = list((root / f"tmp/asm/{ver}/{mod}/nonmatchings").glob(f"*/{func}.s"))
if not asms:
    print(f"SKIP: {func} is not asm in {ver}:{mod}")
    sys.exit(2)

# Find C body in src_ver (prefer exact name, else match_funcs)
all_v = sorted({int(re.match(r"^\d+", p.parent.name).group(0)) for p in (root / "config").glob(f"*/{mod}.yaml") if re.match(r"^\d+", p.parent.name)})
src_vi = int(re.match(r"^\d+", src_ver).group(0))

def find_c_body(name):
    for cp in sorted((root / f"src/{mod}").glob("*.c")):
        for e in FM.parse(cp.read_text(), all_v):
            if e.kind == "cfunc" and e.name == name and src_vi in e.vers:
                return e.text
    return None

src_name = func
body = find_c_body(src_name)
if body is None:
    try:
        import match_funcs as MF
        cands = MF.candidates(ver, src_ver, mod, func, 3, False)
        for r, cand_name in cands:
            b = find_c_body(cand_name)
            if b is not None:
                src_name = cand_name
                body = b
                print(f"Matched {func} <- {src_ver}:{src_name} (score {r:.2f})")
                break
    except Exception as ex:
        print(f"match_funcs failed: {ex}")

if body is None:
    print(f"NO_DRAFT: could not find C body for {func} in {src_ver}:{mod}")
    sys.exit(3)

# Rename definition to target func name if different
if src_name != func:
    body = re.sub(rf"\b{re.escape(src_name)}\b(?=\s*\()", func, body, count=1)

Path(draft_out).write_text(body)
print(f"Wrote draft from {src_ver}:{src_name}")
PYEOF
    RC=$?
    if [ "$RC" -ne 0 ]; then
        echo "  $KEY: setup skipped/failed (rc=$RC, see $SETUP_LOG)"
        "$PY" "$COMMON" state-set "$STATE" "$KEY" "{\"status\":\"setup_failed\",\"rc\":$RC}"
        DONE=$((DONE + 1))
        [ "$MAX_FUNCS" -gt 0 ] && [ "$DONE" -ge "$MAX_FUNCS" ] && break
        continue
    fi

    # Build permuter directory via hand_try.py --perm
    nice -n 19 "$PY" tools/hand_try.py "$VER" "$MOD" "$DRAFT" --perm >> "$SETUP_LOG" 2>&1 || true
    PERM_SRC="$ROOT/tmp/perm/$MOD/$FUNC"
    if [ ! -f "$PERM_SRC/base.c" ] || [ ! -f "$PERM_SRC/target.o" ]; then
        echo "  $KEY: hand_try --perm did not create permuter dir (see $SETUP_LOG)"
        "$PY" "$COMMON" state-set "$STATE" "$KEY" '{"status":"perm_dir_failed"}'
        DONE=$((DONE + 1))
        [ "$MAX_FUNCS" -gt 0 ] && [ "$DONE" -ge "$MAX_FUNCS" ] && break
        continue
    fi

    cp -f "$PERM_SRC/base.c" "$PERM_SRC/target.o" "$PERM_SRC/compile.sh" "$PERM_SRC/settings.toml" "$OUT_DIR/"
    [ -f "$PERM_SRC/target.s" ] && cp -f "$PERM_SRC/target.s" "$OUT_DIR/"
    chmod +x "$OUT_DIR/compile.sh"

    # Run decomp-permuter with timeout and nice -n 19
    PERM_LOG="$OUT_DIR/permuter.log"
    nice -n 19 timeout "$BUDGET" "$PY" tmp/permuter/permuter.py "$OUT_DIR" \
        -j "$JOBS" --stop-on-zero --best-only --quiet > "$PERM_LOG" 2>&1
    PRC=$?

    # Extract base score from log and best score from output-<SCORE>-* dirs (works with --quiet)
    BASE_SCORE=$(grep -m1 -oP 'base score = \K\d+' "$PERM_LOG" 2>/dev/null || echo "unknown")
    BEST_SCORE=$(ls -d "$OUT_DIR"/output-*-* 2>/dev/null | sed -n 's|.*/output-\([0-9][0-9]*\)-.*|\1|p' | sort -n | head -n1)
    [ -z "$BEST_SCORE" ] && BEST_SCORE="$BASE_SCORE"
    STATUS="timeout"
    if [ "$BEST_SCORE" = "0" ]; then
        STATUS="zero_match"
    elif [ "$PRC" -eq 0 ]; then
        STATUS="done"
    fi

    cat > "$OUT_DIR/summary.txt" <<EOF
function: $KEY
src_ver: $SRC_VER
budget_sec: $BUDGET
exit_code: $PRC
status: $STATUS
base_score: $BASE_SCORE
best_score: $BEST_SCORE
EOF
    echo "  $KEY: $STATUS (base=$BASE_SCORE -> best=$BEST_SCORE)"
    "$PY" "$COMMON" state-set "$STATE" "$KEY" "{\"status\":\"$STATUS\",\"base_score\":\"$BASE_SCORE\",\"best_score\":\"$BEST_SCORE\"}"

    DONE=$((DONE + 1))
    [ "$MAX_FUNCS" -gt 0 ] && [ "$DONE" -ge "$MAX_FUNCS" ] && break
done < "$LIST_FILE"

echo "[sweep_permute] finished $DONE functions"
