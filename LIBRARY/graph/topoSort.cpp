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

// topological order of a DAG with nodes 1..n
vector<int> topo_sort(const vector<vector<int>> &graph) {
  int n = graph.size() - 1;
  vector<bool> vis(n + 1);
  vector<int> top;

  // DFS that appends nodes to top in post-order
  auto dfs = [&](auto &&dfs, int u) -> void {
    vis[u] = 1;
    for (auto v : graph[u]) {
      if (!vis[v]) dfs(dfs, v);
    }
    top.push_back(u);
  };
  FOR(i, 1, n) {
    if (!vis[i]) dfs(dfs, i);
  }
  reverse(all(top));
  return top;
}

// demo: every edge must go left to right
int main() {
  // the edge 1->2, 2->3 plus 1->3 and 4->1
  vector<vector<int>> graph = {{}, {2, 3}, {3}, {}, {1}};
  vector<int> top = topo_sort(graph), pos(5);
  assert(top.size() == 4);
  FOR(i, 0, 3) pos[top[i]] = i;
  FOR(u, 1, 4)
  for (auto v : graph[u]) assert(pos[u] < pos[v]);
  cout << "ok" << nl;
}
