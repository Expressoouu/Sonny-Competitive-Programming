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

// 2-colors the graph, returns false if a conflict (odd cycle) is found
bool bipartite(const vector<vector<int>> &graph) {
  vector<int> vis(graph.size(), -1);
  auto dfs = [&](auto &&dfs, int u, int c) -> bool {
    if (vis[u] != -1)
      return vis[u] == c;
    vis[u] = c;
    bool ans = 1;
    for (auto v : graph[u]) {
      ans &= dfs(dfs, v, 1 - c);
    }
    return ans;
  };
  FOR(i, 1, (int)graph.size() - 1) {
    if (vis[i] == -1 && !dfs(dfs, i, 1)) return false;
  }
  return true;
}

// demo: a square is bipartite, a triangle is not
int main() {
  assert(bipartite({{}, {2, 4}, {1, 3}, {2, 4}, {3, 1}}));
  assert(!bipartite({{}, {2, 3}, {1, 3}, {1, 2}}));
  cout << "ok" << nl;
}
