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

struct SIEVE {
  vector<ll> sieve;
  vector<ll> primes;
  // sieve of eratosthenes up to N, collects all primes
  SIEVE(ll N) {
    sieve = vector<ll>(N + 10);
    sieve[1] = 1;
    for (ll i = 2; i <= N; i++) {
      if (!sieve[i]) {
        sieve[i] = i;  // sieve[x] = smallest prime factor of x
        primes.push_back(i);
        for (ll j = i * i; j <= N; j += i)
          if (!sieve[j]) sieve[j] = i;
      }
    }
  }
  // returns the set of distinct prime factors of x (1 <= x <= N)
  set<ll> get(ll x) {
    set<ll> r;
    while (x != 1) {
      r.insert(sieve[x]);
      x /= sieve[x];
    }
    return r;
  }
};

// demo
int32_t main() {
  SIEVE s(100);
  assert(s.primes.size() == 25);
  assert((s.get(60) == set<ll>{2, 3, 5}));
  assert((s.get(97) == set<ll>{97}) && s.get(1).empty());
  cout << "ok" << nl;
}
