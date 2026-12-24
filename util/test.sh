#!/usr/bin/env bash
# Compile and run every library snippet. Each demo must print "ok".
cd "$(dirname "$0")/.." || exit 1
bin=$(mktemp -d)
trap 'rm -rf "$bin"' EXIT

# colours and the progress bar only make sense in a terminal
if [ -t 1 ]; then
  red=$'\e[31m' green=$'\e[32m' dim=$'\e[2m' bold=$'\e[1m' off=$'\e[0m' clr=$'\r\e[K'
else
  red='' green='' dim='' bold='' off='' clr=''
fi

# progress <done> <total> <file being tested>
progress() {
  [ -t 1 ] || return 0
  local width=30 full bar
  full=$(($1 * width / $2))
  bar=$(printf '%*s' "$full" '' | tr ' ' '#')$(printf '%*s' $((width - full)) '' | tr ' ' '-')
  printf '%s[%s] %d/%d %s%s%s' "$clr" "$bar" "$1" "$2" "$dim" "${3##*/}" "$off"
}

# check <file>: compile and run one snippet, report "start" and then the result
check() {
  local f=$1 name=${1//\//_} why='' out
  echo "start|$f"
  if ! g++-16 -std=c++20 -O1 -Wall -I. "$f" -o "$bin/$name" 2>"$bin/$name.log"; then
    why='compile error'
  elif ! out=$("$bin/$name" </dev/null 2>"$bin/$name.log"); then
    why='crashed'
  elif [ "$out" != ok ]; then
    why='wrong output'
    echo "$out" >"$bin/$name.log"
  fi
  echo "done|$f|$why"
}
export -f check
export bin

files=$(find LIBRARY -name '*.cpp' | sort)
total=$(echo "$files" | wc -l | tr -d ' ')
count=0 failed=()
jobs=${JOBS:-$(sysctl -n hw.ncpu 2>/dev/null || nproc)}

# results print in the order files finish, not alphabetically
while IFS='|' read -r state f why; do
  if [ "$state" = start ]; then
    progress "$count" "$total" "$f"
    continue
  fi
  count=$((count + 1))
  if [ -z "$why" ]; then
    printf '%s%sPASS%s %s\n' "$clr" "$green" "$off" "$f"
  else
    failed+=("$f")
    printf '%s%sFAIL%s %s %s(%s)%s\n' "$clr" "$red" "$off" "$f" "$red" "$why" "$off"
  fi
  # compiler warnings and errors, or what the program printed
  log="$bin/${f//\//_}.log"
  [ -s "$log" ] && head -15 "$log" | sed 's/^/     /'
  progress "$count" "$total" "$f"
done < <(echo "$files" | xargs -P "$jobs" -I{} bash -c 'check "$1"' _ {})
printf '%s' "$clr"

passed=$((total - ${#failed[@]}))
if [ ${#failed[@]} -eq 0 ]; then
  printf '\n%s%s%d/%d passed%s\n' "$bold" "$green" "$passed" "$total" "$off"
else
  printf '\n%s%s%d/%d passed, %d failed:%s\n' "$bold" "$red" "$passed" "$total" "${#failed[@]}" "$off"
  printf '  %s\n' "${failed[@]}"
  exit 1
fi
