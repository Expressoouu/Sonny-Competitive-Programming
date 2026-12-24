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

// persistent segment tree: every update returns a new root, old ones stay
struct PST {
  struct node {
    int l, r;
    ll s;
  };
  int n;
  vector<node> t = {{0, 0, 0}};  // node 0 = empty tree
  PST(int n) : n(n) {}
  // add v at position i (0-indexed), starting from version `root`
  int update(int root, int i, ll v) { return update(root, 0, n - 1, i, v); }
  int update(int u, int lo, int hi, int i, ll v) {
    node nd = t[u];  // copy, t may reallocate
    nd.s += v;
    if (lo != hi) {
      int mid = (lo + hi) / 2;
      if (i <= mid)
        nd.l = update(nd.l, lo, mid, i, v);
      else
        nd.r = update(nd.r, mid + 1, hi, i, v);
    }
    t.push_back(nd);
    return t.size() - 1;
  }
  ll qry(int root, int l, int r) { return qry(root, 0, n - 1, l, r); }
  ll qry(int u, int lo, int hi, int l, int r) {
    if (!u || r < lo || hi < l) return 0;
    if (l <= lo && hi <= r) return t[u].s;
    int mid = (lo + hi) / 2;
    return qry(t[u].l, lo, mid, l, r) + qry(t[u].r, mid + 1, hi, l, r);
  }
};

// demo
int main() {
  PST p(5);
  int v1 = p.update(0, 2, 7);
  int v2 = p.update(v1, 4, 3);
  assert(p.qry(v1, 0, 4) == 7 && p.qry(v2, 0, 4) == 10 && p.qry(v2, 3, 4) == 3);
  cout << "ok" << nl;
}
