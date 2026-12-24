<p align="center">
  <img src="assets/banner.svg" alt="Competitive Programming: a breadth-first search finding a shortest path on a grid" width="100%">
</p>

<p align="center">
  <img src="https://img.shields.io/badge/C%2B%2B-20-00599C?logo=cplusplus&logoColor=white" alt="C++20">
  <img src="https://img.shields.io/badge/compiler-GCC-A42E2B?logo=gnu&logoColor=white" alt="GCC">
  <a href="LIBRARY/README.md"><img src="https://img.shields.io/badge/snippets-68-3fb950" alt="68 snippets"></a>
  <a href="Roadmap.md"><img src="https://img.shields.io/badge/topics-roadmap-1f6feb" alt="Roadmap"></a>
</p>

My C++ solutions, plus a library of algorithms and data structures I reuse in contests.

## What's inside

| Folder | Contents |
|---|---|
| [`LIBRARY/`](LIBRARY/README.md) | 68 self-contained snippets: graphs, trees, data structures, DP, number theory, strings |
| [`Contests/`](Contests) | Codeforces contest solutions |
| [`CSES/`](CSES) | CSES Problem Set solutions |
| [`util/`](util) | Problem template and helper scripts |

[`Roadmap.md`](Roadmap.md) maps each topic I studied to its implementation.

## Testing

Every snippet has a small demo that checks itself with `assert`. One command compiles and runs them all in parallel:

```bash
util/test.sh
```

## Running a solution

Needs GCC with C++20, run from the repo root:

```bash
g++-16 -std=c++20 -O2 -I. path/to/solution.cpp -o sol && ./sol
```
