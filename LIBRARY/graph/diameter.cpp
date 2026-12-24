#include "bits/stdc++.h"
using namespace std;

// defines
using ll = long long;
using vi = std::vector<ll>;
// macros
#define nl "\n"
#define sz(a) (ll) a.size();
#define all(a) begin(a), end(a)
#define FOR(i, a, b) for (int i = a; i <= (int)b; i++)
#define ROF(i, a, b) for (int i = a; i >= (int)b; i--)

// " Is man one of God’s blunders or is God one of man’s blunder?? "

int n, e;
const int MXN = 2e5 + 10;
vi adj[MXN], dis;

// standard DFS, records distance/depth of each node from the root
void dfs(int u, int p, int cnt) {
  dis[u] = cnt;
  for (auto v : adj[u]) {
    if (v == p)
      continue;
    dfs(v, u, cnt + 1);
  }
}
int32_t main() {
  cin.tie(0);
  cout.tie(0)->sync_with_stdio(0);
  cin >> n;
  dis.resize(n + 1);
  FOR(i, 1, n - 1) {
    int a, b;
    cin >> a >> b;
    adj[a].push_back(b);
    adj[b].push_back(a);
  }
  dfs(1, 0, 0);
  // farthest node from an arbitrary root is one endpoint of the diameter
  int mp = max_element(all(dis)) - dis.begin();
  dis.resize(n + 1, -1);
  // farthest node from that endpoint gives the diameter length
  dfs(mp, 0, 0);
  cout << *max_element(all(dis)) << nl;
}
