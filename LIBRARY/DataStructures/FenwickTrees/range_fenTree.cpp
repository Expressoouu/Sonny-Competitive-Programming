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

// fenwick tree with range add + range sum, 1-indexed
struct RANGE_BIT {
  int n;
  vi b1, b2;
  RANGE_BIT(int n) : n(n), b1(n + 1), b2(n + 1) {}
  void upd(vi &b, int i, ll v) {
    for (; i <= n; i += (i & -i)) b[i] += v;
  }
  // add v to every element of [l, r]
  void add(int l, int r, ll v) {
    upd(b1, l, v), upd(b1, r + 1, -v);
    upd(b2, l, v * (l - 1)), upd(b2, r + 1, -v * r);
  }
  ll sum(int i) {
    ll x = 0, y = 0;
    for (int j = i; j > 0; j -= (j & -j)) x += b1[j], y += b2[j];
    return x * i - y;
  }
  ll qry(int l, int r) { return sum(r) - sum(l - 1); }
};

// demo: random ops against a plain array
int main() {
  mt19937 rng(1);
  RANGE_BIT t(20);
  vi a(21);
  FOR(it, 1, 2000) {
    int l = rng() % 20 + 1, r = rng() % 20 + 1;
    if (l > r) swap(l, r);
    ll v = (ll)(rng() % 21) - 10;
    t.add(l, r, v);
    FOR(i, l, r) a[i] += v;
    assert(t.qry(l, r) == accumulate(a.begin() + l, a.begin() + r + 1, 0LL));
    assert(t.qry(1, 20) == accumulate(all(a), 0LL));
  }
  cout << "ok" << nl;
}
