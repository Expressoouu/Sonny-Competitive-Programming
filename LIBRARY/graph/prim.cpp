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

// weight of the minimum spanning tree, nodes 1..n. -1e18 if disconnected
ll prim(const vector<vector<pair<int, ll>>> &graph) {
  int n = graph.size() - 1;
  vector<int> vis(n + 1);
  priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> pq;
  pq.push({0, 1});
  ll res = 0;
  int used = 0;
  while (!pq.empty()) {
    auto [w, u] = pq.top();
    pq.pop();
    if (vis[u]) continue;
    vis[u] = 1;
    res += w, used++;
    for (auto [v, c] : graph[u])
      if (!vis[v]) pq.push({c, v});
  }
  return used == n ? res : (ll)-1e18;
}

// demo
int main() {
  vector<vector<pair<int, ll>>> graph(5);
  for (auto [u, v, w] : vector<array<int, 3>>{{1, 2, 1}, {2, 3, 2}, {1, 3, 3}, {3, 4, 4}}) {
    graph[u].push_back({v, w});
    graph[v].push_back({u, w});
  }
  assert(prim(graph) == 7);
  cout << "ok" << nl;
}
