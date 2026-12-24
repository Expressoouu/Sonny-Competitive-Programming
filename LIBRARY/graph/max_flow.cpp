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

// max flow with edmonds-karp, O(V * E^2). nodes 0..n-1
struct FLOW {
  struct edge {
    int v;
    ll cap;
  };
  vector<edge> e;  // e[i ^ 1] is the reverse of e[i]
  vector<vector<int>> g;
  FLOW(int n) : g(n) {}
  void add(int u, int v, ll cap) {
    g[u].push_back(e.size()), e.push_back({v, cap});
    g[v].push_back(e.size()), e.push_back({u, 0});
  }
  ll max_flow(int s, int t) {
    ll res = 0;
    while (true) {
      // bfs for the shortest augmenting path
      vector<int> from(g.size(), -1);
      queue<int> q;
      q.push(s);
      while (!q.empty() && from[t] == -1) {
        int u = q.front();
        q.pop();
        for (int i : g[u]) {
          int v = e[i].v;
          if (e[i].cap > 0 && from[v] == -1 && v != s) from[v] = i, q.push(v);
        }
      }
      if (from[t] == -1) return res;
      ll f = LLONG_MAX;
      for (int v = t; v != s; v = e[from[v] ^ 1].v) f = min(f, e[from[v]].cap);
      for (int v = t; v != s; v = e[from[v] ^ 1].v) {
        e[from[v]].cap -= f;
        e[from[v] ^ 1].cap += f;
      }
      res += f;
    }
  }
};

// demo
int main() {
  FLOW f(4);
  f.add(0, 1, 3), f.add(0, 2, 2), f.add(1, 2, 5), f.add(1, 3, 2), f.add(2, 3, 3);
  assert(f.max_flow(0, 3) == 5);
  cout << "ok" << nl;
}
