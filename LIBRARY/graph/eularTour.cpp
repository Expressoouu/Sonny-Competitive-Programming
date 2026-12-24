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

constexpr int MOD = 1e9 + 7;
constexpr ll INF = 1e18;
constexpr int MXN = 3e5 + 10;

int n, e;
vi adj[MXN], e1, e2;

// euler tour: e1 marks first+every re-entry (for LCA), e2 marks first+last visit
void dfs(int u, int p) {
  e1.push_back(u);
  e2.push_back(u);
  for (auto v : adj[u]) {
    if (v != p) {
      dfs(v, u);
      e1.push_back(u);  // --> type 1 .. // uselful for finding LCA
    }
  }
  e2.push_back(u);  // --> type 2 , more usefull
}
// demo: 1-2, 1-3
int main() {
  for (auto [a, b] : vector<pair<int, int>>{{1, 2}, {1, 3}}) {
    adj[a].push_back(b);
    adj[b].push_back(a);
  }
  dfs(1, 0);
  assert((e1 == vi{1, 2, 1, 3, 1}));
  assert((e2 == vi{1, 2, 2, 3, 3, 1}));
  cout << "ok" << nl;
}
