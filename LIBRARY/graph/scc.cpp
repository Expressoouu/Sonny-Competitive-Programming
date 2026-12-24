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

// strongly connected components (tarjan), nodes 1..n
// comp ids come out in reverse topological order: edge u->v has comp[u] >= comp[v]
struct SCC {
  int n, timer = 0, cnt = 0;
  vector<vector<int>> g;
  vector<int> tin, low, comp, st;
  SCC(int n) : n(n), g(n + 1), tin(n + 1), low(n + 1), comp(n + 1) {}
  void add(int u, int v) { g[u].push_back(v); }
  void dfs(int u) {
    tin[u] = low[u] = ++timer;
    st.push_back(u);
    for (auto v : g[u]) {
      if (!tin[v]) {
        dfs(v);
        low[u] = min(low[u], low[v]);
      } else if (!comp[v]) {  // still on the stack
        low[u] = min(low[u], tin[v]);
      }
    }
    if (low[u] != tin[u]) return;
    cnt++;
    while (true) {
      int v = st.back();
      st.pop_back();
      comp[v] = cnt;
      if (v == u) break;
    }
  }
  void run() {
    FOR(i, 1, n)
    if (!tin[i]) dfs(i);
  }
};

// demo: cycle 1-2-3 pointing into cycle 4-5
int main() {
  SCC s(5);
  s.add(1, 2), s.add(2, 3), s.add(3, 1), s.add(3, 4), s.add(4, 5), s.add(5, 4);
  s.run();
  assert(s.cnt == 2);
  assert(s.comp[1] == s.comp[3] && s.comp[4] == s.comp[5] && s.comp[1] > s.comp[4]);
  cout << "ok" << nl;
}
