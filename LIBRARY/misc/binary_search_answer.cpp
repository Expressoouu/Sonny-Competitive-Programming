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

// smallest x in [lo, hi] with ok(x) true, hi + 1 if none
// ok must be false ... false true ... true
template <class F>
ll first_true(ll lo, ll hi, F ok) {
  hi++;
  while (lo < hi) {
    ll mid = lo + (hi - lo) / 2;
    if (ok(mid))
      hi = mid;
    else
      lo = mid + 1;
  }
  return lo;
}

// demo: minimum time for the machines to make t items
int main() {
  vi k = {3, 2, 5};
  ll t = 7;
  ll res = first_true(1, 1000, [&](ll x) {
    ll made = 0;
    for (auto m : k) made += x / m;
    return made >= t;
  });
  assert(res == 8);
  assert(first_true(1, 5, [](ll) { return false; }) == 6);
  cout << "ok" << nl;
}
