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

const int MXN = 2e5 + 10;
const ll INF = 1e18 + 10;
const int MOD = 1e9 + 7;

const int LOG = 20;  // 2^20 > MXN; must stay below 31 for 1 << l
int n, dp[LOG][MXN], dep[MXN];
vector<int> adj[MXN];

// DFS to set initial parent (dp[0][u]) and depth of each node
void dfs(int u = 1, int p = 0, int d = 0) {
  dep[u] = d;
  dp[0][u] = p;
  for (auto v : adj[u]) {
    if (v == p) continue;
    dfs(v, u, d + 1);
  }
}
// binary lifts node a up by k levels
int lift(int a, int k) {
  for (int l = 0; l < LOG; l++) {
    if (k & (1 << l)) a = dp[l][a];
  }
  return a;
}
// lowest common ancestor of n1 and n2 via binary lifting
int lca(int n1, int n2) {
  n1 = lift(n1, dep[n1] - min(dep[n1], dep[n2]));
  n2 = lift(n2, dep[n2] - min(dep[n1], dep[n2]));
  if (n1 == n2) return n1;

  for (int l = LOG - 1; l >= 0; l--) {
    if (dp[l][n1] != dp[l][n2]) {
      n1 = dp[l][n1];
      n2 = dp[l][n2];
    }
  }
  return dp[0][n1];
}
// distance between n1 and n2 via their LCA
int dis(int n1, int n2) {
  return dep[n1] + dep[n2] -
         2 * dep[lca(n1, n2)];  // -> pretty much self explainatory.
}
// demo: tree 1-2, 1-3, 2-4, 2-5
signed main() {
  n = 5;
  for (auto [a, b] : {pair{1, 2}, {1, 3}, {2, 4}, {2, 5}}) {
    adj[a].push_back(b);
    adj[b].push_back(a);
  }
  dfs();
  for (int l = 1; l < LOG; l++) {
    for (int j = 1; j <= n; j++) {
      dp[l][j] = dp[l - 1][dp[l - 1][j]];
    }
  }
  assert(lca(4, 5) == 2 && lca(4, 3) == 1 && lca(2, 4) == 2);
  assert(dis(4, 3) == 3 && dis(5, 5) == 0);
  cout << "ok" << nl;
}
