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

ll bin_pow(ll b, ll e) {
  ll res = 1;
  while (e) {
    if (e & 1) res = (res * b) % MOD;
    b = (b * b) % MOD;
    e /= 2;
  }
  return res;
}

// p / q as a number mod MOD, how CF asks for probabilities
ll frac(ll p, ll q) { return p % MOD * bin_pow(q, MOD - 2) % MOD; }

// expected throws of an s sided die until every face is seen (coupon collector)
// uses linearity of expectation: s/s + s/(s-1) + ... + s/1
ll all_faces(int s) {
  ll res = 0;
  FOR(i, 1, s) res = (res + frac(s, i)) % MOD;
  return res;
}

// demo
int main() {
  assert(frac(1, 2) * 2 % MOD == 1);
  assert(all_faces(2) == 3);
  assert(all_faces(3) == frac(11, 2));
  cout << "ok" << nl;
}
