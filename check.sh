#!/usr/bin/env bash
# Rerun every recorded run of the course in the course image and compare the results.
#   ./check.sh                 every folder under labs/ that has a runs.txt
#   ./check.sh labs/class02    one folder
# A folder's runs.txt has one run per line:
#   recorded file | expected exit code | tool | arguments
# The recorded file is looked up in the folder's expected/ (or out/). The comparison is on the
# lines that carry a result: the count of properties, each property's verdict and label, the
# replay line, SymbiYosys's DONE line, the outcome lines of `btor2 verify`, and the names a
# Yosys listing prints. Times and notes are not compared.
# The runs are made on a temporary copy of the folder, so nothing is written into it.
set -uo pipefail
IMAGE="${COURSE_IMAGE:-mununu-fv-course:0.5.12}"
ROOT="$(cd "$(dirname "$0")" && pwd)"
docker image inspect "$IMAGE" >/dev/null 2>&1 || {
  echo "image $IMAGE not found. Build it first: docker build -t mununu-fv-course:0.5.12 $ROOT" >&2; exit 1; }

sig() {  # the result-carrying lines of an output
  grep -E '^verify-auto:|^ +\[(assert|cover|assume|unsupported)\]|^ +label:|replay: |DONE \(|^ +"(outcome|engines|bmc_depth)":|^(fifo|tog)/[a-z_]+$|"registers_flagged"' "$1" \
    | sed -E -e 's/^SBY +[0-9:]+ +//' -e 's#^\[[^]/]*/#[#' -e 's/(replay: [a-z]+ — [^;(]*).*/\1/' -e 's/ +$//'
}

if [[ $# -gt 0 ]]; then DIRS=("$@"); else DIRS=(); for f in "$ROOT"/labs/*/runs.txt; do DIRS+=("$(dirname "$f")"); done; fi
pass=0; fail=0
for dir in "${DIRS[@]}"; do
  [[ -f "$dir/runs.txt" ]] || { echo "no runs.txt in $dir" >&2; exit 1; }
  rec="$dir/expected"; [[ -d "$rec" ]] || rec="$dir/out"
  tmp="$(mktemp -d)"; cp -R "$dir/." "$tmp/"
  while IFS='|' read -r file code tool args; do
    file="$(echo $file)"; code="$(echo $code)"; tool="$(echo $tool)"
    [[ -z "$file" || "$file" == \#* ]] && continue
    # shellcheck disable=SC2086
    docker run --rm -v "$tmp":/work -w /work --entrypoint "$tool" "$IMAGE" $args \
      >"$tmp/.check.out" 2>&1 </dev/null
    got=$?
    if [[ "$got" == "$code" ]] && diff <(sig "$rec/$file") <(sig "$tmp/.check.out") >"$tmp/.check.diff"; then
      pass=$((pass+1)); echo "ok    $(basename "$dir")/$file"
    else
      fail=$((fail+1)); echo "DIFF  $(basename "$dir")/$file  (exit $got, expected $code)"
      sed 's/^/        /' "$tmp/.check.diff" | head -20
      [[ -s "$tmp/.check.diff" ]] || tail -5 "$tmp/.check.out" | sed 's/^/        /'
    fi
  done <"$dir/runs.txt"
  rm -rf "$tmp"
done
echo "$pass run(s) match, $fail differ — image $IMAGE"
[[ $fail -eq 0 ]]
