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

// returns gcd(a, b) and sets x, y so that a*x + b*y = gcd
ll ext_gcd(ll a, ll b, ll &x, ll &y) {
  if (!b) {
    x = 1, y = 0;
    return a;
  }
  ll g = ext_gcd(b, a % b, y, x);
  y -= a / b * x;
  return g;
}

// inverse of a mod m (m need not be prime), -1 if it does not exist
ll mod_inv(ll a, ll m) {
  ll x, y;
  if (ext_gcd((a % m + m) % m, m, x, y) != 1) return -1;
  return (x % m + m) % m;
}

ll lcm_ll(ll a, ll b) { return a / __gcd(a, b) * b; }  // divide first, no overflow

// demo
int main() {
  ll x, y;
  assert(ext_gcd(240, 46, x, y) == 2 && 240 * x + 46 * y == 2);
  assert(mod_inv(3, 11) == 4 && mod_inv(2, 4) == -1);
  assert(lcm_ll(4, 6) == 12);
  cout << "ok" << nl;
}
