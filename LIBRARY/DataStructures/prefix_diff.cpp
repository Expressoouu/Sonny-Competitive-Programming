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

// prefix sum: range sum in O(1). qry(l, r) is 0-indexed inclusive
struct PREFIX {
  vi p;
  PREFIX(const vi &a) : p(a.size() + 1) {
    FOR(i, 0, a.size() - 1) p[i + 1] = p[i] + a[i];
  }
  ll qry(int l, int r) { return p[r + 1] - p[l]; }
};

// difference array: many range adds, then read the array once
struct DIFF {
  vi d;
  DIFF(int n) : d(n + 1) {}
  void add(int l, int r, ll v) { d[l] += v, d[r + 1] -= v; }
  vi build() {
    vi a(d.begin(), d.end() - 1);
    FOR(i, 1, (int)a.size() - 1) a[i] += a[i - 1];
    return a;
  }
};

// demo
int main() {
  PREFIX p({1, 2, 3, 4});
  assert(p.qry(1, 2) == 5 && p.qry(0, 3) == 10);
  DIFF d(4);
  d.add(0, 2, 5), d.add(2, 3, 1);
  assert((d.build() == vi{5, 5, 6, 1}));
  cout << "ok" << nl;
}
