/Users/sonnie/Dev/Sonny-Competitive-Programming/Roadmap.md# Codeforces Candidate Master — Topic Checklist

## Data Structures

- Arrays, prefix sums, difference arrays, 2D prefix sums [partial] (2D prefix sums done via `LIBRARY/misc/prefix_sum_2d.cpp`; plain 1D prefix sum / difference array not in library)
- Sorting, binary search (on answer too)
- Two pointers, sliding window
- Stacks, queues, deques (monotonic stack/queue)
- Sets, maps, hashing (custom hash for CF anti-hack)
- Segment tree (point/range update, range query), lazy propagation [done] (`seg_tree.cpp`, `seg_lazy.cpp`)
- Fenwick tree (BIT), BIT for range update/range query, 2D BIT [partial] (`fenTree.cpp`, `binJmp_fenwickTree.cpp` cover point update/range sum; range-update BIT and 2D BIT missing)
- Sparse table (RMQ) [done] (`sparse_table.cpp`)
- Disjoint Set Union (path compression + union by rank), DSU on tree [partial] (`dsu.cpp` done; DSU on tree missing)
- Trie (including bitwise trie for XOR problems) [partial] (`trie.cpp` done for strings; bitwise trie missing)
- Persistent segment tree (light exposure)
- Ordered set / policy tree (GNU PBDS)

## Graphs

- BFS, DFS, connected components [done] (`bfs.cpp`, `dfs.cpp`)
- Topological sort [done] (`topoSort.cpp`)
- Dijkstra, Bellman-Ford, Floyd-Warshall
- MST: Kruskal, Prim
- Bipartite check [done] (`bipartitie.cpp`)
- Bridges and articulation points
- SCC (Tarjan/Kosaraju)
- LCA (binary lifting), Euler tour on trees [done] (`lca.cpp`, `bin_jmp.cpp`, `eularTour.cpp`)
- Tree DP, rerooting technique
- 0-1 BFS
- Basic flow concepts (Ford-Fulkerson/Edmonds-Karp) — awareness level

## Dynamic Programming

- Knapsack (0/1, unbounded)
- LIS, LCS and variants
- DP on subsets (bitmask DP)
- Digit DP [done] (`digitdp.cpp`)
- DP on trees
- DP with bitmask + broken profile (light exposure)
- Convex hull trick / divide and conquer optimization (light exposure)
- Matrix exponentiation for linear recurrences [done] (`matrix.cpp`)

## Math

- Modular arithmetic, modular inverse (Fermat's little theorem, extended Euclid) [partial] (`binomial.cpp` covers Fermat-based inverse; extended Euclid missing)
- GCD/LCM, extended Euclidean algorithm
- Sieve of Eratosthenes, prime factorization [done] (`seieve.cpp`: sieve, prime list, factorization via `get()`)
- Combinatorics: nCr mod p, Pascal's triangle, permutations [done] (`binomial.cpp`, `pascal.cpp`)
- Basic probability/expected value
- Fast exponentiation [done] (`binpow.cpp`)
- Number theory: Euler's totient, divisor functions [partial] (`harmonic.cpp` covers divisor counting; totient missing)
- Inclusion-exclusion principle

## Strings

- String hashing (polynomial rolling hash)
- KMP algorithm [done] (`KMP.cpp`)
- Z-function
- Trie for strings [done] (`trie.cpp`)
- Manacher's algorithm (light exposure)

## Greedy

- Interval scheduling, interval merging
- Exchange argument style greedy proofs

## Other Core Techniques

- Binary search on answer
- Two-pointer/sliding window optimization
- Coordinate compression [done] (`coordinate_cmp.cpp`)
- Meet in the middle
- Divide and conquer (general paradigm)
- Amortized complexity intuition (for stacks/queues/DSU)
