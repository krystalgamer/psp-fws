#!/usr/bin/env bash
# Sweep #2: Run existing carry tools (carry_cpp_tu.py + carry_near.py) across modules x pre-2.00 versions.
#
# Usage:
#   tools/sweep_carry.sh [options] [MOD ...]
#
# Options:
#   --max-modules N    Stop after processing N modules (default: all)
#   --no-recompile     Skip the second carry_cpp_tu.py --recompile pass
#   --skip-cpp         Skip carry_cpp_tu.py
#   --skip-near        Skip carry_near.py (plain-C modules)
#   --dry-run          Preview candidates without modifying files
#   --reset-state      Clear scratch/sweep/sweep_carry_state.json before running
#   --no-commit        Verify changes but leave them uncommitted
#
# Safety & Fidelity:
#   - Runs with `nice -n 19` and REGRESS_JOBS=2 MAKE_JOBS=2 (<=4 jobs total).
#   - Only keeps changes after TRULY clean-split regress of EVERY version of MOD,
#     all 10 fidelity guards <= /home/billy/psp-fws/tmp/ht/*_baseline, and strictly
#     positive matched-function gain (tools/progress.py). Otherwise reverts MOD.
#   - One commit per module (`sweep: <MOD>: ...`) with required trailers.
#   - Resumable and idempotent via scratch/sweep/sweep_carry_state.json.

set -u
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT" || exit 1

PY="$ROOT/.venv/bin/python"
COMMON="$ROOT/tools/sweep_common.py"
SCRATCH="$ROOT/scratch/sweep"
STATE="$SCRATCH/sweep_carry_state.json"
LOGDIR="$SCRATCH/logs"
mkdir -p "$LOGDIR"

MAX_MODULES=0
DO_RECOMPILE=1
DO_CPP=1
DO_NEAR=1
DRY_RUN=0
RESET_STATE=0
NO_COMMIT=0
MODS=()

while [ $# -gt 0 ]; do
    case "$1" in
        --max-modules) MAX_MODULES="$2"; shift 2 ;;
        --no-recompile) DO_RECOMPILE=0; shift ;;
        --skip-cpp) DO_CPP=0; shift ;;
        --skip-near) DO_NEAR=0; shift ;;
        --dry-run) DRY_RUN=1; shift ;;
        --reset-state) RESET_STATE=1; shift ;;
        --no-commit) NO_COMMIT=1; shift ;;
        -h|--help)
            sed -n '2,23p' "$0" | sed 's/^# \{0,1\}//'
            exit 0
            ;;
        *) MODS+=("$1"); shift ;;
    esac
done

if [ "$RESET_STATE" -eq 1 ]; then
    rm -f "$STATE"
fi

EXPLICIT_MODS=1
if [ ${#MODS[@]} -eq 0 ]; then
    EXPLICIT_MODS=0
    mapfile -t MODS < <("$PY" "$COMMON" list-modules --names-only)
fi

export REGRESS_JOBS=2
export MAKE_JOBS=2

DONE=0
TOTAL_GAIN=0

for MOD in "${MODS[@]}"; do
    if [ "$EXPLICIT_MODS" -eq 0 ] && [ "$DRY_RUN" -eq 0 ]; then
        if "$PY" "$COMMON" state-get "$STATE" "$MOD" >/dev/null 2>&1; then
            continue
        fi
    fi

    echo "[sweep_carry] $MOD"
    if ! "$PY" "$COMMON" ensure-built "$MOD" >/dev/null 2>&1; then
        echo "  $MOD: initial pre-2.00 build failed — skipping"
        [ "$DRY_RUN" -eq 0 ] && "$PY" "$COMMON" state-set "$STATE" "$MOD" '{"status":"build_failed","gain":0}'
        continue
    fi

    BEFORE_JSON=$("$PY" "$COMMON" count-matched "$MOD")
    BEFORE_C=$("$PY" -c 'import json,sys; print(json.loads(sys.argv[1])["total_c"])' "$BEFORE_JSON")
    BEFORE_GUARDS="$LOGDIR/guards_before_${MOD}.json"
    [ "$DRY_RUN" -eq 0 ] && "$PY" "$COMMON" measure-guards > "$BEFORE_GUARDS"

    MOD_LOG="$LOGDIR/carry_${MOD}.log"
    : > "$MOD_LOG"

    if [ "$DO_CPP" -eq 1 ]; then
        for V in 102 103 150 151 152; do
            [ -f "config/$V/$MOD.yaml" ] || continue
            SRCS=(100)
            [ "$V" = "103" ] && [ -f "config/102/$MOD.yaml" ] && SRCS+=(102)
            [ "$V" = "151" ] && [ -f "config/150/$MOD.yaml" ] && SRCS+=(150)
            [ "$V" = "152" ] && [ -f "config/150/$MOD.yaml" ] && SRCS+=(150)
            [ "$V" = "152" ] && [ -f "config/151/$MOD.yaml" ] && SRCS+=(151)
            for S in "${SRCS[@]}"; do
                if [ "$DRY_RUN" -eq 1 ]; then
                    nice -n 19 "$PY" tools/carry_cpp_tu.py "$MOD" "$V" --src "$S" --all --widen-existing --verify-md5 --dry-run >> "$MOD_LOG" 2>&1 || true
                else
                    nice -n 19 "$PY" tools/carry_cpp_tu.py "$MOD" "$V" --src "$S" --all --widen-existing --verify-md5 --apply >> "$MOD_LOG" 2>&1 || true
                    if [ "$DO_RECOMPILE" -eq 1 ]; then
                        nice -n 19 "$PY" tools/carry_cpp_tu.py "$MOD" "$V" --src "$S" --all --widen-existing --recompile --verify-md5 --apply >> "$MOD_LOG" 2>&1 || true
                    fi
                fi
            done
        done
    fi

    if [ "$DO_NEAR" -eq 1 ]; then
        if ! grep -ql '/\* lang: c++ \*/' src/"$MOD"/*.c 2>/dev/null; then
            if [ "$DRY_RUN" -eq 1 ]; then
                nice -n 19 "$PY" tools/carry_near.py "$MOD" --vers 100,102,103,150,151,152 --within --dry-run >> "$MOD_LOG" 2>&1 || true
            else
                nice -n 19 "$PY" tools/carry_near.py "$MOD" --vers 100,102,103,150,151,152 --within >> "$MOD_LOG" 2>&1 || true
            fi
        fi
    fi

    if [ "$DRY_RUN" -eq 1 ]; then
        echo "  [dry-run] $MOD: log written to $MOD_LOG"
        DONE=$((DONE + 1))
        [ "$MAX_MODULES" -gt 0 ] && [ "$DONE" -ge "$MAX_MODULES" ] && break
        continue
    fi

    if ! "$PY" "$COMMON" has-changes "$MOD"; then
        echo "  $MOD: no changes"
        "$PY" "$COMMON" state-set "$STATE" "$MOD" '{"status":"no_change","gain":0}'
        DONE=$((DONE + 1))
        [ "$MAX_MODULES" -gt 0 ] && [ "$DONE" -ge "$MAX_MODULES" ] && break
        continue
    fi

    echo "  $MOD: verifying with full clean-split regress across all versions..."
    if ! "$PY" "$COMMON" regress "$MOD" >> "$MOD_LOG" 2>&1; then
        echo "  $MOD: REGRESS FAILED — reverting (see $MOD_LOG)"
        "$PY" "$COMMON" revert "$MOD"
        "$PY" "$COMMON" state-set "$STATE" "$MOD" '{"status":"reverted_regress","gain":0}'
        DONE=$((DONE + 1))
        [ "$MAX_MODULES" -gt 0 ] && [ "$DONE" -ge "$MAX_MODULES" ] && break
        continue
    fi

    GUARD_OUT=$("$PY" "$COMMON" check-guards --before "$BEFORE_GUARDS" 2>&1)
    if [ $? -ne 0 ]; then
        echo "  $MOD: GUARD FAILED — reverting"
        echo "$GUARD_OUT" | grep -E 'FAIL|ERROR' | sed 's/^/    /'
        "$PY" "$COMMON" revert "$MOD"
        "$PY" "$COMMON" state-set "$STATE" "$MOD" '{"status":"reverted_guards","gain":0}'
        DONE=$((DONE + 1))
        [ "$MAX_MODULES" -gt 0 ] && [ "$DONE" -ge "$MAX_MODULES" ] && break
        continue
    fi

    AFTER_JSON=$("$PY" "$COMMON" count-matched "$MOD")
    AFTER_C=$("$PY" -c 'import json,sys; print(json.loads(sys.argv[1])["total_c"])' "$AFTER_JSON")
    GAIN=$((AFTER_C - BEFORE_C))

    if [ "$GAIN" -le 0 ]; then
        echo "  $MOD: no matched-function gain ($BEFORE_C -> $AFTER_C) — reverting"
        "$PY" "$COMMON" revert "$MOD"
        "$PY" "$COMMON" state-set "$STATE" "$MOD" '{"status":"reverted_nogain","gain":0}'
    else
        TOTAL_GAIN=$((TOTAL_GAIN + GAIN))
        if [ "$NO_COMMIT" -eq 1 ]; then
            echo "  $MOD: VERIFIED (+$GAIN, --no-commit)"
            "$PY" "$COMMON" state-set "$STATE" "$MOD" "{\"status\":\"verified\",\"gain\":$GAIN}"
        else
            HASH=$("$PY" "$COMMON" commit "$MOD" "carry pre-2.00 functions (+$GAIN)")
            if [ $? -eq 0 ]; then
                echo "  $MOD: COMMITTED $HASH (+$GAIN)"
                "$PY" "$COMMON" state-set "$STATE" "$MOD" "{\"status\":\"ok\",\"gain\":$GAIN,\"commit\":\"$HASH\"}"
            else
                echo "  $MOD: commit failed ($HASH) — reverting"
                "$PY" "$COMMON" revert "$MOD"
                "$PY" "$COMMON" state-set "$STATE" "$MOD" '{"status":"commit_failed","gain":0}'
            fi
        fi
    fi

    DONE=$((DONE + 1))
    [ "$MAX_MODULES" -gt 0 ] && [ "$DONE" -ge "$MAX_MODULES" ] && break
done

echo "[sweep_carry] finished $DONE modules, total gain +$TOTAL_GAIN"
