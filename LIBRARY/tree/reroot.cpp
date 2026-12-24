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

// rerooting: sum of distances from every node to all others, O(n). nodes 1..n
struct REROOT {
  int n;
  vector<vector<int>> g;
  vi sub, ans;
  REROOT(int n) : n(n), g(n + 1), sub(n + 1), ans(n + 1) {}
  void add(int u, int v) {
    g[u].push_back(v);
    g[v].push_back(u);
  }
  // first pass: subtree sizes, and the answer for the root
  void down(int u, int p, int dep) {
    sub[u] = 1;
    ans[1] += dep;
    for (auto v : g[u]) {
      if (v == p) continue;
      down(v, u, dep + 1);
      sub[u] += sub[v];
    }
  }
  // second pass: move the root from u to child v
  void up(int u, int p) {
    for (auto v : g[u]) {
      if (v == p) continue;
      ans[v] = ans[u] - sub[v] + (n - sub[v]);
      up(v, u);
    }
  }
  void run() {
    down(1, 0, 0);
    up(1, 0);
  }
};

// demo: path 1-2-3
int main() {
  REROOT r(3);
  r.add(1, 2), r.add(2, 3);
  r.run();
  assert((r.ans == vi{0, 3, 2, 3}));
  cout << "ok" << nl;
}
