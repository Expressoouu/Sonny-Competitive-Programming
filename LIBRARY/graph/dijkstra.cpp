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

constexpr ll INF = 1e18;

// shortest distances from src, weights must be >= 0. graph[u] = {v, w}
vi dijkstra(const vector<vector<pair<int, ll>>> &graph, int src) {
  vi d(graph.size(), INF);
  priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> pq;
  d[src] = 0;
  pq.push({0, src});
  while (!pq.empty()) {
    auto [du, u] = pq.top();
    pq.pop();
    if (du > d[u]) continue;  // stale entry
    for (auto [v, w] : graph[u]) {
      if (du + w < d[v]) {
        d[v] = du + w;
        pq.push({d[v], v});
      }
    }
  }
  return d;
}

// demo: 1->3 is cheaper through 2, node 4 unreachable
int main() {
  vector<vector<pair<int, ll>>> graph = {{}, {{2, 1}, {3, 5}}, {{3, 2}}, {}, {}};
  assert((dijkstra(graph, 1) == vi{INF, 0, 1, 3, INF}));
  cout << "ok" << nl;
}
