#include <bits/stdc++.h>
using namespace std;

// defines
using ll = long long;
using vi = std::vector<ll>;
// macros
#define nl "\n"
#define sz(a) ((ll)(a).size())
#define all(a) begin(a), end(a)
#define FOR(i, a, b) for (int i = a; i <= (int)b; i++)
#define ROF(i, a, b) for (int i = a; i >= (int)b; i--)

// " Is man one of God’s blunders or is God one of man’s blunder?? "

// bridges and articulation points of an undirected graph, nodes 1..n
struct BRIDGES {
  int n, timer = 0;
  vector<vector<pair<int, int>>> g;  // {v, edge id}
  vector<int> tin, low, cut;         // cut[u] = 1 if articulation point
  vector<pair<int, int>> bridges;
  int m = 0;
  BRIDGES(int n) : n(n), g(n + 1), tin(n + 1), low(n + 1), cut(n + 1) {}
  void add(int u, int v) {
    g[u].push_back({v, m});
    g[v].push_back({u, m++});
  }
  // low[u] = earliest entry time reachable using one back edge
  void dfs(int u, int pe) {
    tin[u] = low[u] = ++timer;
    int child = 0;
    for (auto [v, id] : g[u]) {
      if (id == pe) continue;  // by edge id, so parallel edges work
      if (tin[v]) {
        low[u] = min(low[u], tin[v]);
        continue;
      }
      dfs(v, id);
      child++;
      low[u] = min(low[u], low[v]);
      if (low[v] > tin[u]) bridges.push_back({u, v});
      if (pe != -1 && low[v] >= tin[u]) cut[u] = 1;
    }
    if (pe == -1 && child > 1) cut[u] = 1;
  }
  void run() {
    FOR(i, 1, n)
    if (!tin[i]) dfs(i, -1);
  }
};

// demo: triangle 1-2-3 with tail 3-4
int main() {
  BRIDGES b(4);
  b.add(1, 2), b.add(2, 3), b.add(3, 1), b.add(3, 4);
  b.run();
  assert((b.bridges == vector<pair<int, int>>{{3, 4}}));
  assert((b.cut == vector<int>{0, 0, 0, 1, 0}));
  cout << "ok" << nl;
}
