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
constexpr ll INF = 1e18;

struct BINO {
  ll N;
  vector<ll> fact, inv;
  BINO(ll n) {
    N = n;
    fact = vector<ll>(N + 10);
    inv = vector<ll>(N + 10);
    fact[0] = fact[1] = inv[0] = inv[1] = 1;
    FOR(i, 2, N) fact[i] = (fact[i - 1] * i) % MOD;
    FOR(i, 2, N) inv[i] = bin_pow(fact[i], MOD - 2);
  }
  // modular exponentiation, used to get modular inverses via fermat's little theorem
  ll bin_pow(ll b, ll e) {
    ll res = 1;
    while (e) {
      if (e & 1) res = (res * b) % MOD;
      b = (b * b) % MOD;
      e /= 2;
    }
    return res % MOD;
  }
  // k factorial mod MOD
  ll fac(ll k) { return fact[k] % MOD; }
  // permutations of r items from n mod MOD
  ll nPR(ll n, ll r) { return (fact[n] * inv[n - r]) % MOD; }
  // combinations of r items from n mod MOD
  ll nCR(ll n, ll r) { return (((fact[n] * inv[n - r]) % MOD) * inv[r]) % MOD; }
};

// demo
int main() {
  BINO b(100);
  assert(b.nCR(5, 2) == 10 && b.nPR(5, 2) == 20 && b.fac(5) == 120);
  FOR(n, 1, 100)
  FOR(r, 1, n - 1) assert(b.nCR(n, r) == (b.nCR(n - 1, r) + b.nCR(n - 1, r - 1)) % MOD);
  cout << "ok" << nl;
}
