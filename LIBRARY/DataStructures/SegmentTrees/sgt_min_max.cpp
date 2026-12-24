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

constexpr int MOD = 1e9 + 7;
constexpr ll INF = 1e18;
constexpr int MXN = 3e5 + 10;

int n, q;
vi a(MXN);
// struct for segment Tree.
struct node {
  ll cs, psm, ssm, mss;
  node(ll x = 0) {
    cs = x;
    // psm = ssm = mss = x;
    psm = max(0LL, x);
    ssm = max(0LL, x);
    mss = max(0LL, x);
  }
} tr[4 * MXN];

// function to merge a Tree
node merge(node &a, node &b) {
  node rt;
  rt.cs = a.cs + b.cs;
  rt.psm = max(a.psm, a.cs + b.psm);
  rt.ssm = max(b.ssm, b.cs + a.ssm);
  rt.mss = max({a.mss, b.mss, a.ssm + b.psm});
  return rt;
}
// CRUD functions in segment Tree
// builds the tree over a[l..r]
void build(int x, int l, int r) {
  if (l == r) {
    tr[x] = node(a[l]);
    return;
  }
  int m = (l + r) / 2;
  build(x << 1, l, m);
  build(x << 1 | 1, m + 1, r);
  tr[x] = merge(tr[x << 1], tr[x << 1 | 1]);
}
// point update: sets index p to value v
void update(int x, int l, int r, int p, int v) {
  if (p < l || p > r) return;
  if (l == r) {
    tr[x] = node(v);
    a[l] = v;
    return;
  }
  int m = (l + r) / 2;
  if (p <= m)
    update(x << 1, l, m, p, v);
  else
    update(x << 1 | 1, m + 1, r, p, v);
  tr[x] = merge(tr[x << 1], tr[x << 1 | 1]);
}
// range query over [lq, rq], returns merged node (max subarray sum info)
node query(int x, int l, int r, int lq, int rq) {
  if (rq < l || lq > r) return node(0);
  if (lq <= l && r <= rq) return tr[x];

  int m = (l + r) / 2;
  node a = query(x << 1, l, m, lq, rq);
  node b = query(x << 1 | 1, m + 1, r, lq, rq);
  return merge(a, b);
}
// demo: max subarray sum (empty allowed) against brute force
int main() {
  mt19937 rng(1);
  n = 15;
  FOR(i, 0, n - 1) a[i] = (ll)(rng() % 21) - 10;
  build(1, 0, n - 1);
  FOR(it, 1, 1000) {
    int p = rng() % n, v = (int)(rng() % 21) - 10;
    update(1, 0, n - 1, p, v);
    int l = rng() % n, r = rng() % n;
    if (l > r) swap(l, r);
    ll best = 0;
    FOR(i, l, r) {
      ll s = 0;
      FOR(j, i, r) s += a[j], best = max(best, s);
    }
    assert(query(1, 0, n - 1, l, r).mss == best);
  }
  cout << "ok" << nl;
}
