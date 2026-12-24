# Competitive Programming

## Setup (IDE + Contest Workflow)

### 1) Compiler and tools (macOS)

Install GCC (Homebrew):

```bash
brew install gcc
```

Check compiler:

```bash
g++ --version
```

### 2) IDE setup (Sublime Text)

- Open this folder in Sublime Text.
- Install _**FastOlympicCoding**_ Extension for Sublime text.
- Open the settins for **FastOlympicCoding** and this `run setting`

  ```
  	"run_settings": [
  	{
  		"name": "C++",
  		"extensions": ["cpp"],
  		"compile_cmd": "g++-15 -Wall -O2 -std=c++23 '{source_file}' -o {file_name}",
  		"run_cmd": "./\"{file_name}\" {args} -debug",

  		"lint_compile_cmd": "g++ -std=gnu++11 '{source_file}' -I '{source_file_dir}'"
  	},

  	{
  		"name": "Python",
  		"extensions": ["py"],
  		"compile_cmd": null,
  		"run_cmd": "python '{source_file}'"
  	},

  	{
  		"name": "Java",
  		"extensions": ["java"],
  		"compile_cmd": "javac -J-Dfile.encoding=utf8 -d \"{source_file_dir}\" \"{source_file}\"",
  		"run_cmd": "java -classpath \"{source_file_dir}\" \"{file_name}\""
  	}
  ],
  ```

- Keep terminal at repo root for quick compile/run commands.

### 3) Fast local run commands

Debug/local testing build:

```bash
g++ -std=c++20 -O2 -I. main.cpp -o main
./main < input.txt
```

Submission-style build:

```bash
g++ -std=c++20 -O2 -DONLINE_JUDGE -I. main.cpp -o main
./main < input.txt
```

### 4) Contest/problem-solving flow

1. Start from `main.cpp` template.
2. Put problem logic inside `solve(...)`.
3. Keep `debug(...)` while testing locally.
4. Compile with `-DONLINE_JUDGE` before final submit.
5. Reuse snippets from `LIBRARY/` as needed.

## LIBRARY Folder

Most files are snippet templates with small local `main()` demos. In contest use, copy the needed struct/functions into your solution file.

### DataStructures/FenwickTrees

- `LIBRARY/DataStructures/FenwickTrees/fenTree.cpp`: Basic Fenwick Tree (BIT), point update + range sum query (`qry(l, r)`). [done]
- `LIBRARY/DataStructures/FenwickTrees/binJmp_fenwickTree.cpp`: Fenwick Tree + binary lifting style lower bound (`lw_bound(x)`) for prefix sums. [done]
- `LIBRARY/DataStructures/FenwickTrees/range_fenTree.cpp`: Fenwick Tree with range add + range sum. [done]
- `LIBRARY/DataStructures/FenwickTrees/fenTree2D.cpp`: 2D Fenwick Tree: point add + rectangle sum. [done]

### DataStructures/SegmentTrees

- `LIBRARY/DataStructures/SegmentTrees/seg_tree.cpp`: Generic segment tree skeleton with `node`, `merge`, build/update/query (intended to customize). [done]
- `LIBRARY/DataStructures/SegmentTrees/seg_lazy.cpp`: Lazy segment tree template for range updates + range sum style query. [done]
- `LIBRARY/DataStructures/SegmentTrees/merge_sort_tree.cpp`: Merge-sort tree style structure using `multiset` at nodes; supports query for smallest value `>= x` in a range. [done]
- `LIBRARY/DataStructures/SegmentTrees/sgt_min_max.cpp`: Segment tree for maximum subarray sum (`cs`, `psm`, `ssm`, `mss`) with point update. [done]
- `LIBRARY/DataStructures/SegmentTrees/seg_lazy`: Compiled Mach-O executable artifact (not source template).
- `LIBRARY/DataStructures/SegmentTrees/persistent_seg_tree.cpp`: Persistent segment tree: point add, range sum on any version. [done]

### DataStructures

- `LIBRARY/DataStructures/prefix_diff.cpp`: 1D prefix sum and difference array. [done]
- `LIBRARY/DataStructures/monotonic.cpp`: Monotonic stack (next greater) and deque (sliding window max). [done]
- `LIBRARY/DataStructures/custom_hash.cpp`: Anti-hack hash for `unordered_map`. [done]
- `LIBRARY/DataStructures/xor_trie.cpp`: Bitwise trie for max XOR, with erase. [done]
- `LIBRARY/DataStructures/min_queue.cpp`: Queue with amortized O(1) minimum. [done]
- `LIBRARY/DataStructures/ordered_set.cpp`: PBDS order statistics set. [done]

### DP

- `LIBRARY/DP/digitdp.cpp`: Digit DP to count numbers in range with exactly `k` occurrences of digit `d`. [done]
- `LIBRARY/DP/knapsack.cpp`: 0/1 and unbounded knapsack. [done]
- `LIBRARY/DP/lis_lcs.cpp`: LIS length in O(n log n), one LCS string. [done]
- `LIBRARY/DP/bitmask_dp.cpp`: Subset DP (travelling salesman). [done]
- `LIBRARY/DP/broken_profile.cpp`: Broken profile DP (domino tilings). [done]
- `LIBRARY/DP/convex_hull_trick.cpp`: Convex hull trick for minimum, slopes added in decreasing order. [done]
- `LIBRARY/DP/dnc_dp.cpp`: Divide and conquer DP optimization. [done]

### graph

- `LIBRARY/graph/bfs.cpp`: BFS traversal from node `1`, with parent tracking. [done]
- `LIBRARY/graph/dfs.cpp`: DFS depth/distance fill from a root in a tree/graph. [done]
- `LIBRARY/graph/dsu.cpp`: Disjoint Set Union (Union-Find) with path compression + union by size. [done]
- `LIBRARY/graph/bipartitie.cpp`: Bipartite check using DFS and 2-coloring. [done]
- `LIBRARY/graph/diameter.cpp`: Tree diameter using two DFS passes. [done]
- `LIBRARY/graph/topoSort.cpp`: DFS postorder topological sort pattern. [done]
- `LIBRARY/graph/eularTour.cpp`: Euler tour generation (`e1` and `e2` forms). [done]
- `LIBRARY/graph/coordinate_cmp.cpp`: Coordinate compression via sorted copy + map. [done]
- `LIBRARY/graph/dijkstra.cpp`: Dijkstra shortest paths. [done]
- `LIBRARY/graph/bellman_ford.cpp`: Bellman-Ford with negative cycle detection. [done]
- `LIBRARY/graph/floyd_warshall.cpp`: All pairs shortest paths. [done]
- `LIBRARY/graph/zero_one_bfs.cpp`: 0-1 BFS. [done]
- `LIBRARY/graph/kruskal.cpp`: MST with Kruskal + DSU. [done]
- `LIBRARY/graph/prim.cpp`: MST with Prim. [done]
- `LIBRARY/graph/bridges.cpp`: Bridges and articulation points. [done]
- `LIBRARY/graph/scc.cpp`: Strongly connected components (Tarjan). [done]
- `LIBRARY/graph/max_flow.cpp`: Edmonds-Karp max flow. [done]

### numberTheory

- `LIBRARY/numberTheory/binpow.cpp`: Binary exponentiation (`b^e mod MOD`). [done]
- `LIBRARY/numberTheory/binomial.cpp`: Factorial/inverse precompute for `nCr`, `nPr` under modulo. [done]
- `LIBRARY/numberTheory/harmonic.cpp`: Harmonic-style divisor counting (`count divisors for each number up to N`). [done]
- `LIBRARY/numberTheory/seieve.cpp`: Prime sieve with prime list and factorization via `get(x)`. [done]
- `LIBRARY/numberTheory/ext_gcd.cpp`: Extended Euclid, modular inverse, LCM. [done]
- `LIBRARY/numberTheory/totient.cpp`: Euler's totient, single value and sieve. [done]
- `LIBRARY/numberTheory/inclusion_exclusion.cpp`: Count numbers divisible by any of a set. [done]
- `LIBRARY/numberTheory/expected_value.cpp`: Fractions mod p, linearity of expectation example. [done]

### string

- `LIBRARY/string/KMP.cpp`: KMP prefix/LPS array construction. [done]
- `LIBRARY/string/trie.cpp`: Lowercase trie with insert/search/remove support. [done]
- `LIBRARY/string/hashing.cpp`: Polynomial rolling hash (mod 2^61 - 1). [done]
- `LIBRARY/string/Z_func.cpp`: Z-function. [done]
- `LIBRARY/string/manacher.cpp`: Manacher, palindrome length at every centre. [done]

### tree

- `LIBRARY/tree/bin_jmp.cpp`: Binary lifting / kth ancestor queries. [done]
- `LIBRARY/tree/lca.cpp`: LCA + distance query using binary lifting. [done]
- `LIBRARY/tree/tree_dp.cpp`: Tree DP (max weight independent set). [done]
- `LIBRARY/tree/reroot.cpp`: Rerooting (sum of distances). [done]
- `LIBRARY/tree/dsu_on_tree.cpp`: Small to large merging (distinct colours per subtree). [done]

### misc

- `LIBRARY/misc/matrix.cpp`: Matrix exponentiation (NxN, mod MOD) with Fibonacci demo. [done]
- `LIBRARY/misc/pascal.cpp`: Pascal triangle precompute for combinations table. [done]
- `LIBRARY/misc/sparse_table.cpp`: Sparse table for static RMQ (minimum query). [done]
- `LIBRARY/misc/prefix_sum_2d.cpp`: 2D prefix sum build + O(1) rectangle sum query (`qry(x1, y1, x2, y2)`). [done]
- `LIBRARY/misc/binary_search_answer.cpp`: Binary search on the answer. [done]
- `LIBRARY/misc/two_pointers.cpp`: Sliding window and two pointers. [done]
- `LIBRARY/misc/intervals.cpp`: Interval scheduling and merging. [done]
- `LIBRARY/misc/meet_in_middle.cpp`: Meet in the middle subset count. [done]
- `LIBRARY/misc/sort_search.cpp`: Custom sort order and counting with lower/upper bound. [done]
- `LIBRARY/misc/exchange_greedy.cpp`: Exchange argument greedy (weighted job order). [done]
- `LIBRARY/misc/divide_conquer.cpp`: Merge sort inversion count. [done]

## `main.cpp` Template Explanation

Your template in `main.cpp` is structured as:

1. **Header and namespace**
   - Includes local `bits/stdc++.h` and uses `std` namespace.

2. **Type aliases and macros**
   - Aliases like `ll`, `vi`, `vvi`, `pii`.
   - Utility macros like `FOR`, `ROF`, `all`, `F/S`, `nl`, and fast-I/O macro `_lalalalala_`.

3. **Debug integration**
   - If `ONLINE_JUDGE` is **not** defined, it includes `bits/bug.hpp` and enables `debug(...)`.
   - If `ONLINE_JUDGE` is defined, debug macros become empty (zero output overhead).

4. **I/O helpers**
   - Overloaded stream operators for pairs/vectors/generic iterable containers.
   - Variadic `print(...)` helper for quick output.

5. **Constants**
   - `INF`, `MOD`, `EPS` are globally available.

6. **Solve pattern**
   - `solve(ll tc)` currently reads `N`, then array `A`, and calls `debug(A)`.
   - `main()` reads test count `t` and runs the loop for each testcase.

## `bits/` and Precompiled Header (PCH)

### `bits/stdc++.h`

- Local copy of the standard competitive-programming umbrella header (many STL/C headers in one include).
- Used by your template as `#include "bits/stdc++.h"`.

### `bits/bug.hpp`

- Advanced debug printer utilities (containers, pairs/tuples, stacks/queues, etc.).
- Wrapped by `ONLINE_JUDGE` checks so debug output can be compiled out for submission.
- Uses C++20 features (`concept`/`requires`), so compile with C++20.

### Precompiling `bits/stdc++.h`

From repository root:

```bash
g++ -std=c++20 -x c++-header bits/stdc++.h -o bits/stdc++.h.gch
```

Then compile normally (compiler will pick `.gch` automatically when available):

```bash
g++ -std=c++20 -O2 -I. main.cpp -o main
```

For online-judge style build (debug disabled):

```bash
g++ -std=c++20 -O2 -DONLINE_JUDGE -I. main.cpp -o main
```

If you update `bits/stdc++.h`, regenerate `bits/stdc++.h.gch`.
