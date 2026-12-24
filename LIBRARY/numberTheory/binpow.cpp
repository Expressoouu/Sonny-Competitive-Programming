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

constexpr ll MOD = 998244353;
constexpr ll INF = 1e18;

// computes b^e mod MOD via binary exponentiation
ll bin_pow(ll b, ll e) {
  ll res = 1;
  while (e) {
    if (e & 1) res = (res * b) % MOD;
    b = (b * b) % MOD;
    e /= 2;
  }
  return res;
}

// demo
int main() {
  assert(bin_pow(2, 10) == 1024 && bin_pow(7, 0) == 1);
  assert(bin_pow(3, MOD - 1) == 1);  // fermat
  cout << "ok" << nl;
}
