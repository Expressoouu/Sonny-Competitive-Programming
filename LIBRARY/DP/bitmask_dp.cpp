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

constexpr ll INF = 1e18;

// dp on subsets: travelling salesman, cheapest tour from 0 and back, O(2^n * n^2)
ll tsp(const vector<vi> &d) {
  int n = d.size();
  vector<vi> dp(1 << n, vi(n, INF));  // dp[mask][u] = visited mask, standing at u
  dp[1][0] = 0;
  FOR(mask, 1, (1 << n) - 1)
  FOR(u, 0, n - 1) {
    if (dp[mask][u] == INF) continue;
    FOR(v, 0, n - 1) {
      if (mask >> v & 1) continue;
      ll &x = dp[mask | 1 << v][v];
      x = min(x, dp[mask][u] + d[u][v]);
    }
  }
  ll res = INF;
  FOR(u, 0, n - 1) res = min(res, dp[(1 << n) - 1][u] + d[u][0]);
  return res;
}

// demo
int main() {
  assert(tsp({{0, 10, 15, 20}, {10, 0, 35, 25}, {15, 35, 0, 30}, {20, 25, 30, 0}}) == 80);
  cout << "ok" << nl;
}
