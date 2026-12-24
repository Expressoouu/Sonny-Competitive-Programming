# Competitive Programming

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
