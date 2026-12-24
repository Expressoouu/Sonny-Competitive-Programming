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

// count numbers in [1, n] divisible by at least one of p, O(2^k * k)
ll count_divisible(ll n, const vi &p) {
  int k = p.size();
  ll res = 0;
  FOR(mask, 1, (1 << k) - 1) {
    ll l = 1;
    FOR(i, 0, k - 1) {
      if (!(mask >> i & 1)) continue;
      ll step = p[i] / __gcd(l, p[i]);
      if (l > n / step) {  // lcm already past n
        l = n + 1;
        break;
      }
      l *= step;
    }
    // odd sized subsets add, even sized subtract
    res += (__builtin_popcount(mask) & 1 ? 1 : -1) * (n / l);
  }
  return res;
}

// demo
int main() {
  vi p = {4, 6, 7};
  int brute = 0;
  FOR(i, 1, 1000) brute += i % 4 == 0 || i % 6 == 0 || i % 7 == 0;
  assert(count_divisible(1000, p) == brute);
  cout << "ok" << nl;
}
