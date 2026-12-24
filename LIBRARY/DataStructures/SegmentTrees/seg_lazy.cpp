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

const int MXN = 2e5 + 10;
struct node {
  ll n, lzy;
  node(ll n = 0LL) {
    this->n = n;
    this->lzy = 0LL;
  }
};

vi ar(MXN);
node tr[4 * MXN];

// pushes pending lazy update down to children
void push(int x, int l, int r) {
  if (tr[x].lzy) {
    tr[x].n += tr[x].lzy * (r - l + 1);
    if (l != r) {
      tr[x << 1].lzy += tr[x].lzy;
      tr[x << 1 | 1].lzy += tr[x].lzy;
    }
    tr[x].lzy = 0LL;
  }
}
// combines two child nodes into their parent
node merge(node& a, node& b) { return node(a.n + b.n); }
// builds the tree over ar[l..r]
void build(int x, int l, int r) {
  if (l == r) {
    tr[x] = node(ar[l]);
    return;
  }
  int m = (l + r) >> 1;
  build(x << 1, l, m);
  build(x << 1 | 1, m + 1, r);
  tr[x] = merge(tr[x << 1], tr[x << 1 | 1]);
}
// range update: adds v lazily over [lq, rq]
void update(int x, int l, int r, int lq, int rq, ll v) {
  push(x, l, r);
  if (rq < l || lq > r) return;
  if (lq <= l && r <= rq) {
    tr[x].lzy = v;
    push(x, l, r);
    return;
  }
  int m = (l + r) >> 1;
  update(x << 1, l, m, lq, rq, v);
  update(x << 1 | 1, m + 1, r, lq, rq, v);
  tr[x] = merge(tr[x << 1], tr[x << 1 | 1]);
}
// range query over [lq, rq]
node qry(int x, int l, int r, int lq, int rq) {
  push(x, l, r);
  if (rq < l || lq > r) return node();
  if (lq <= l && r <= rq) return tr[x];
  int m = (l + r) >> 1;
  node a = qry(x << 1, l, m, lq, rq);
  node b = qry(x << 1 | 1, m + 1, r, lq, rq);
  return merge(a, b);
}

// demo: random range adds against a plain array
int main() {
  mt19937 rng(1);
  int n = 20;
  vi a(n);
  FOR(i, 0, n - 1) a[i] = ar[i] = rng() % 10;
  build(1, 0, n - 1);
  FOR(it, 1, 2000) {
    int l = rng() % n, r = rng() % n, v = rng() % 10;
    if (l > r) swap(l, r);
    update(1, 0, n - 1, l, r, v);
    FOR(i, l, r) a[i] += v;
    l = rng() % n, r = rng() % n;
    if (l > r) swap(l, r);
    assert(qry(1, 0, n - 1, l, r).n == accumulate(a.begin() + l, a.begin() + r + 1, 0LL));
  }
  // sums past the int range
  update(1, 0, n - 1, 0, n - 1, 1000000000);
  assert(qry(1, 0, n - 1, 0, n - 1).n == accumulate(all(a), 0LL) + n * 1000000000LL);
  cout << "ok" << nl;
}
