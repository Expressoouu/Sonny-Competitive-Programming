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

struct DSU {
  vector<int> par, siz;
  DSU(int n) : par(n + 1), siz(n + 1, 1) { iota(all(par), 0); }
  int get(int i) { return par[i] == i ? i : par[i] = get(par[i]); }
  bool unn(int a, int b) {
    a = get(a), b = get(b);
    if (a == b) return 0;
    if (siz[a] < siz[b]) swap(a, b);
    par[b] = a;
    siz[a] += siz[b];
    return 1;
  }
};

struct edge {
  int u, v;
  ll w;
};

// weight of the minimum spanning tree, nodes 1..n. -1e18 if disconnected
ll kruskal(int n, vector<edge> edges) {
  sort(all(edges), [](const edge &a, const edge &b) { return a.w < b.w; });
  DSU d(n);
  ll res = 0;
  int used = 0;
  for (auto [u, v, w] : edges)
    if (d.unn(u, v)) res += w, used++;
  return used == n - 1 ? res : (ll)-1e18;
}

// demo
int main() {
  assert(kruskal(4, {{1, 2, 1}, {2, 3, 2}, {1, 3, 3}, {3, 4, 4}}) == 7);
  assert(kruskal(3, {{1, 2, 1}}) == (ll)-1e18);
  cout << "ok" << nl;
}
