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

constexpr int mod = 1e9 + 7;
constexpr ll inf = 1e18;
constexpr int MXN = 3e5 + 10;

int n, e;
vi adj[MXN], dis;

// standard DFS, records distance/depth of each node from the root
void dfs(int u, int p, int cnt) {
  dis[u] = cnt;
  for (auto v : adj[u]) {
    if (v == p) continue;
    dfs(v, u, cnt + 1);
  }
}
// demo: 1-2, 1-3, 3-4
int main() {
  for (auto [a, b] : vector<pair<int, int>>{{1, 2}, {1, 3}, {3, 4}}) {
    adj[a].push_back(b);
    adj[b].push_back(a);
  }
  dis.resize(5);
  dfs(1, 0, 0);
  assert((dis == vi{0, 0, 1, 1, 2}));
  cout << "ok" << nl;
}
