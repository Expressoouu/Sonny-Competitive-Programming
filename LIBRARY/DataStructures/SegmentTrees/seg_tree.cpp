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
const ll INF = 1e18 + 10;
struct node {
  ll minimum, cnt;
  node(ll x = INF) {
    //--> default initializer value.
    minimum = x;
    cnt = x != INF;
  }
};

node merge(node& a, node& b) {
  node rt;
  //--> merge logic. here: minimum and how often it occurs
  rt.minimum = min(a.minimum, b.minimum);
  rt.cnt = (a.minimum == rt.minimum ? a.cnt : 0) + (b.minimum == rt.minimum ? b.cnt : 0);
  return rt;
}
struct SEGTREE {
  ll N;
  vector<node> tree;
  SEGTREE(ll n, vi& ar) {
    this->N = n;
    tree = vector<node>(4 * N);
    build(ar, 1, 0, N - 1);
  }
  // builds the tree over ar[l..r]
void build(vi& ar, ll x, ll l, ll r) {
    if (l == r) {
      tree[x] = node(ar[l]);
      return;
    }
    ll m = (l + r) / 2;
    build(ar, x << 1, l, m);
    build(ar, x << 1 | 1, m + 1, r);
    tree[x] = merge(tree[x << 1], tree[x << 1 | 1]);
  }
  // point update: sets index p to value v
  void update(int x, int l, int r, int p, int v) {
    if (p < l || p > r) return;
    if (l == r) {
      tree[x] = node(v);
      return;
    }
    int m = (l + r) / 2;
    if (p <= m)
      update(x << 1, l, m, p, v);
    else
      update(x << 1 | 1, m + 1, r, p, v);
    tree[x] = merge(tree[x << 1], tree[x << 1 | 1]);
  }
  // range query over [lq, rq]
  node query(int x, int l, int r, int lq, int rq) {
    if (rq < l || lq > r) return node();
    if (lq <= l && r <= rq) return tree[x];

    int m = (l + r) / 2;
    node a = query(x << 1, l, m, lq, rq);
    node b = query(x << 1 | 1, m + 1, r, lq, rq);
    return merge(a, b);
  }
};

// demo: random point updates against a plain array
int main() {
  mt19937 rng(1);
  int n = 20;
  vi a(n);
  for (auto& x : a) x = rng() % 5;
  SEGTREE s(n, a);
  FOR(it, 1, 2000) {
    int p = rng() % n, v = rng() % 5;
    s.update(1, 0, n - 1, p, v);
    a[p] = v;
    int l = rng() % n, r = rng() % n;
    if (l > r) swap(l, r);
    node x = s.query(1, 0, n - 1, l, r);
    ll mn = *min_element(a.begin() + l, a.begin() + r + 1);
    assert(x.minimum == mn && x.cnt == count(a.begin() + l, a.begin() + r + 1, mn));
  }
  cout << "ok" << nl;
}
