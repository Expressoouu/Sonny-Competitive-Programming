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

struct edge {
  int u, v;
  ll w;
};

// shortest distances from src with negative weights, nodes 1..n
// returns false if a negative cycle is reachable from src
bool bellman_ford(int n, const vector<edge> &edges, int src, vi &d) {
  d.assign(n + 1, INF);
  d[src] = 0;
  FOR(it, 1, n) {
    bool changed = false;
    for (auto [u, v, w] : edges) {
      if (d[u] < INF && d[u] + w < d[v]) {
        d[v] = d[u] + w;
        changed = true;
      }
    }
    if (!changed) return true;
  }
  return false;  // still relaxing after n rounds
}

// demo
int main() {
  vi d;
  assert(bellman_ford(3, {{1, 2, 4}, {1, 3, 5}, {3, 2, -3}}, 1, d));
  assert((d == vi{INF, 0, 2, 5}));
  assert(!bellman_ford(2, {{1, 2, 1}, {2, 1, -2}}, 1, d));
  cout << "ok" << nl;
}
