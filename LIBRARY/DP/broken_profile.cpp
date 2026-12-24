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

constexpr ll MOD = 1e9 + 7;

// broken profile dp: ways to tile an n x m grid with dominoes, O(n * m * 2^n)
// keep n as the smaller side
ll tilings(int n, int m) {
  vi dp(1 << n);
  dp[0] = 1;
  FOR(c, 0, m - 1)
  FOR(r, 0, n - 1) {
    vi nxt(1 << n);
    FOR(mask, 0, (1 << n) - 1) {
      if (!dp[mask]) continue;
      auto add = [&](int to) { nxt[to] = (nxt[to] + dp[mask]) % MOD; };
      if (mask >> r & 1) {
        add(mask ^ 1 << r);  // cell already filled
        continue;
      }
      add(mask | 1 << r);  // horizontal, fills the next column
      if (r + 1 < n && !(mask >> (r + 1) & 1)) add(mask | 1 << (r + 1));  // vertical
    }
    dp = nxt;
  }
  return dp[0];
}

// demo
int main() {
  assert(tilings(2, 3) == 3 && tilings(4, 4) == 36 && tilings(8, 8) == 12988816);
  assert(tilings(3, 3) == 0);
  cout << "ok" << nl;
}
