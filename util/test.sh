#!/usr/bin/env bash
# Compile and run every library snippet. Each demo must print "ok".
cd "$(dirname "$0")/.." || exit 1
bin=$(mktemp -d)
trap 'rm -rf "$bin"' EXIT
total=0 failed=0
for f in $(find LIBRARY -name '*.cpp' | sort); do
  total=$((total + 1))
  if ! g++-16 -std=c++20 -O1 -Wall -I. "$f" -o "$bin/t"; then
    echo "FAIL (compile) $f"
    failed=$((failed + 1))
  elif [ "$("$bin/t" </dev/null)" != ok ]; then
    echo "FAIL (run) $f"
    failed=$((failed + 1))
  fi
done
echo "$((total - failed))/$total passed"
[ "$failed" -eq 0 ]
