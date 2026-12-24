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

struct DSU {
  vector<int> par, sz;
  DSU(int n) {
    par = vector<int>(n + 10);
    sz = vector<int>(n + 10);
    for (int i = 0; i <= n; i++) par[i] = i, sz[i] = 1;
  }
  // finds root of i with path compression
  int get(int i) {
    if (par[i] == i) return i;
    return par[i] = get(par[i]);
  }
  // unites the sets containing a and b, by size
  bool unn(int a, int b) {
    a = get(a), b = get(b);
    if (a == b) return 0;
    if (sz[a] < sz[b]) swap(a, b);
    par[b] = a;
    sz[a] += sz[b];
    return 1;
  }
  // size of the set containing a
  int sze(int a) { return sz[get(a)]; }
};

// demo
int main() {
  DSU d(5);
  assert(d.unn(1, 2) && d.unn(3, 4) && d.unn(2, 4) && !d.unn(1, 3));
  assert(d.get(1) == d.get(4) && d.get(5) != d.get(1));
  assert(d.sze(3) == 4 && d.sze(5) == 1);
  cout << "ok" << nl;
}
