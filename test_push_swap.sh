#!/usr/bin/env bash
set -u

BIN="${1:-./a.out}"
CHECKER="../../../../Downloads/./checker_linux"

if [ ! -x "$BIN" ]; then
	echo "Binary not found or not executable: $BIN"
	exit 1
fi

if [ ! -x "$CHECKER" ]; then
	echo "Checker not found or not executable: $CHECKER"
	exit 1
fi

run_case() {
	local label="$1"
	local flag="$2"
	local arg="$3"
	local ops res count

	if [ -n "$flag" ]; then
		ops=$("$BIN" "$flag" $arg 2>/dev/null)
	else
		ops=$("$BIN" $arg 2>/dev/null)
	fi
	res=$(printf '%s\n' "$ops" | "$CHECKER" $arg)
	count=$(printf '%s\n' "$ops" | sed '/^$/d' | wc -l | tr -d ' ')
	printf "%-24s | %-3s | ops: %5s\n" "$label" "$res" "$count"
}

echo "=== Edge cases ==="
run_case "sorted 5" "--simple" "1 2 3 4 5"
run_case "reverse 5" "--simple" "5 4 3 2 1"
run_case "2 1 simple" "--simple" "2 1"
run_case "2 1 3 simple" "--simple" "2 1 3"
run_case "negatives 6" "--medium" "-10 42 0 -3 100 -1"
run_case "sample 5 medium" "--medium" "4 67 3 87 23"

echo ""
echo "=== Random 100 ==="
for t in 1 2 3 4 5; do
	ARG=$(shuf -i 0-9999 -n 100 | tr '\n' ' ')
	run_case "100 medium #$t" "--medium" "$ARG"
	run_case "100 adaptive #$t" "--adaptive" "$ARG"
done

echo ""
echo "=== Random 500 ==="
for t in 1 2 3; do
	ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' ')
	run_case "500 medium #$t" "--medium" "$ARG"
	run_case "500 adaptive #$t" "--adaptive" "$ARG"
done

echo ""
echo "=== Bench stderr check (500) ==="
ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' ')
ERR_FILE=$(mktemp)
OUT_RES=$("$BIN" --adaptive --bench $ARG 2>"$ERR_FILE" | "$CHECKER" $ARG)
echo "checker: $OUT_RES"
cat "$ERR_FILE"
rm -f "$ERR_FILE"