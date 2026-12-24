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

// phi(n) = count of numbers in [1, n] coprime with n, O(sqrt n)
ll phi(ll n) {
  ll res = n;
  for (ll p = 2; p * p <= n; p++) {
    if (n % p) continue;
    while (n % p == 0) n /= p;
    res -= res / p;
  }
  if (n > 1) res -= res / n;
  return res;
}

// phi for every number up to n
vector<int> phi_sieve(int n) {
  vector<int> f(n + 1);
  iota(all(f), 0);
  FOR(p, 2, n) {
    if (f[p] != p) continue;  // not prime
    for (int j = p; j <= n; j += p) f[j] -= f[j] / p;
  }
  return f;
}

// demo
int main() {
  auto f = phi_sieve(500);
  FOR(n, 1, 500) {
    int brute = 0;
    FOR(i, 1, n) brute += __gcd(i, n) == 1;
    assert(phi(n) == brute && f[n] == brute);
  }
  cout << "ok" << nl;
}
