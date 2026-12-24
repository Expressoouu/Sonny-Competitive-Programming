#include "bits/stdc++.h"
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
// length of the longest path in a tree with nodes 1..n
int diameter() {
  dis.assign(n + 1, 0);
  dfs(1, 0, 0);
  // farthest node from an arbitrary root is one endpoint of the diameter
  int mp = max_element(all(dis)) - dis.begin();
  // farthest node from that endpoint gives the diameter length
  dfs(mp, 0, 0);
  return *max_element(all(dis));
}

// demo: path 4-2-1-3-5
int main() {
  n = 5;
  for (auto [a, b] : vector<pair<int, int>>{{1, 2}, {1, 3}, {2, 4}, {3, 5}}) {
    adj[a].push_back(b);
    adj[b].push_back(a);
  }
  assert(diameter() == 4);
  cout << "ok" << nl;
}
