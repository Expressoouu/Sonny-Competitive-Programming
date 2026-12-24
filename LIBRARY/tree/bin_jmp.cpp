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
int n, dp[LOG][MXN];
vector<int> adj[MXN];

// using dfs to set dp[0][i] initial parents
void dfs(int u = 1, int p = 0) {
  dp[0][u] = p;
  for (int v : adj[u]) {
    if (v == p) continue;
    dfs(v, u);
  }
}

// using DP to create a sparse table structure, nodes 1..n
void build() {
  dfs();
  for (int l = 1; l < LOG; l++) {
    for (int j = 1; j <= n; j++) {
      dp[l][j] = dp[l - 1][dp[l - 1][j]];
    }
  }
}

// k-th ancestor of node, 0 if it does not exist
int kth(int node, int k) {
  // using the set bits to jump from nodes to nodes
  for (int i = 0; i < LOG; i++) {
    if (k & (1 << i)) node = dp[i][node];
  }
  return node;
}

// demo: path 1-2-3-4-5
int main() {
  n = 5;
  FOR(i, 1, n - 1) {
    adj[i].push_back(i + 1);
    adj[i + 1].push_back(i);
  }
  build();
  assert(kth(5, 0) == 5 && kth(5, 3) == 2 && kth(5, 4) == 1 && kth(5, 5) == 0);
  cout << "ok" << nl;
}
