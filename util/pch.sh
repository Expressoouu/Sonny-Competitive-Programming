#!/usr/bin/env bash
# Rebuild the GCC precompiled header. The flags must match the FOC build
# (-std, -O2, -DLOCAL, ...) or GCC silently ignores the .gch. Re-run after a Homebrew gcc upgrade.
set -euo pipefail
cd "$(dirname "$0")/.."
g++-16 -x c++-header bits/stdc++.h -std=gnu++20 -O2 -Wall -Wextra -Wshadow -DLOCAL -I "$PWD" -o bits/stdc++.h.gch
echo "built bits/stdc++.h.gch"
