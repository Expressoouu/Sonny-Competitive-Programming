# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## What this repo is

A personal competitive-programming workspace (C++ solutions + a reusable snippet library). There is no build system, test suite, or linter; each `.cpp` file is a standalone program compiled directly with `g++`.

## Compiling and running

Compiler is Homebrew GCC (`g++-15`/`g++-16`, not Apple clang). Always pass `-I.` from the repo root so the local `bits/stdc++.h` and `bits/bug.hpp` resolve.

```bash
# local/debug build (debug(...) prints to stderr)
g++-15 -std=c++20 -O2 -Wall -I. "Contests/X.cpp" -o X && ./X < input.txt

# submission-style build (debug(...) compiled out)
g++-15 -std=c++20 -O2 -DONLINE_JUDGE -I. "Contests/X.cpp" -o X
```

`bits/bug.hpp` uses C++20 concepts, so C++20 or newer is required. `*.gch` is gitignored; regenerate the precompiled header with `util/pch.sh` after editing `bits/stdc++.h`, changing the compile flags, or upgrading Homebrew gcc (GCC ignores a `.gch` built with different `-std`/`-O`/`-D` flags).

## Layout

- `.template.cpp` — the canonical new-problem template (`util/template.cpp` and `util/main.cpp`/`CSES/main.cpp` are older copies). Structure: aliases (`ll`, `vi`, `vvi`, `pii`), macros (`FOR`/`ROF` inclusive bounds, `all`, `nl`, fast-IO macro `_lalalalala_`), pair/vector/container `<<`/`>>` overloads, variadic `print(...)`, then `solve(ll tc)` called in a per-testcase loop in `main`. Note the template reads `t` from input; remove `cin >> t` for single-case problems.
- `Contests/` — solved problems (Codeforces rounds, CSES, etc.). Loose `.cpp` files at the repo root are meant to be swept here by `util/cleanup.sh`.
- `CSES/` — CSES problem set solutions (`intro/`).
- `LIBRARY/` — snippet library organized by topic (`DataStructures`, `graph`, `tree`, `numberTheory`, `string`, `DP`, `misc`). Files are copy-paste snippets, each with a small demo `main()`; they are not headers meant to be `#include`d. `README.md` has a per-file catalog with completion status (e.g. `misc/matrix.cpp` is unfinished). `LIBRARY/STL.md` is an STL cheat sheet. `Roadmap.md` is a Codeforces topic checklist that cross-references library files.
- `bits/` — local `stdc++.h` and `bug.hpp` (the `debug(...)` macro implementation, wrapped in `#ifndef ONLINE_JUDGE` in the template).
- `util/` — helper scripts. `cleanup.sh` **deletes everything in `trash/`, moves root `.cpp` files into `Contests/`, then commits and pushes** — don't run it casually. `CopySubmission.py` is a Codeforces scraper with a placeholder cookie.
- `.cph/`, `.problem/`, `.output/`, `.vscode/` — editor/tooling state (CPH, FastOlympicCoding, VS Code); mostly gitignored.

## Conventions

- `sz(a)` in the template macro includes a trailing `;` (`#define sz(a) (ll) a.size();`) — be careful using it inside expressions.
- When adding a library snippet, also add its entry to the README catalog (and the Roadmap if it covers a listed topic).
