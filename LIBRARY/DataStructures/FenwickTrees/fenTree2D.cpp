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

// 2D fenwick tree: point add + rectangle sum, 1-indexed
struct BIT2D {
  int n, m;
  vector<vi> t;
  BIT2D(int n, int m) : n(n), m(m), t(n + 1, vi(m + 1)) {}
  void update(int x, int y, ll v) {
    for (int i = x; i <= n; i += (i & -i))
      for (int j = y; j <= m; j += (j & -j)) t[i][j] += v;
  }
  ll sum(int x, int y) {
    ll r = 0;
    for (int i = x; i > 0; i -= (i & -i))
      for (int j = y; j > 0; j -= (j & -j)) r += t[i][j];
    return r;
  }
  // rectangle (x1, y1) to (x2, y2) inclusive
  ll qry(int x1, int y1, int x2, int y2) {
    return sum(x2, y2) - sum(x1 - 1, y2) - sum(x2, y1 - 1) + sum(x1 - 1, y1 - 1);
  }
};

// demo
int main() {
  BIT2D b(3, 3);
  b.update(1, 1, 1), b.update(2, 2, 5), b.update(3, 3, 9);
  assert(b.qry(2, 2, 3, 3) == 14 && b.qry(1, 1, 3, 3) == 15);
  cout << "ok" << nl;
}
