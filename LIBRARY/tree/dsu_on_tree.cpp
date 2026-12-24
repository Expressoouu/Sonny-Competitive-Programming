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

// dsu on tree (small to large), O(n log^2 n)
// here: number of distinct colours in every subtree. nodes 1..n
struct SACK {
  vector<vector<int>> g;
  vector<int> col, ans;
  SACK(int n) : g(n + 1), col(n + 1), ans(n + 1) {}
  void add(int u, int v) {
    g[u].push_back(v);
    g[v].push_back(u);
  }
  set<int> dfs(int u, int p) {
    set<int> s = {col[u]};
    for (auto v : g[u]) {
      if (v == p) continue;
      set<int> t = dfs(v, u);
      if (t.size() > s.size()) swap(s, t);  // always pour small into big
      s.insert(all(t));
    }
    ans[u] = s.size();
    return s;
  }
};

// demo
int main() {
  SACK s(4);
  s.add(1, 2), s.add(1, 3), s.add(3, 4);
  s.col = {0, 1, 2, 2, 1};
  s.dfs(1, 0);
  assert((s.ans == vector<int>{0, 2, 1, 2, 1}));
  cout << "ok" << nl;
}
