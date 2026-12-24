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

const int N = 1e5 + 5;
int n, q, a[N];
multiset<int> seg[4 * N + 5];

// builds merge-sort tree: each node holds a sorted multiset of its range
void build(int x, int lt, int rt) {
  if (lt == rt) {
    seg[x].insert(a[lt]);
    return;
  }
  int mid = (lt + rt) / 2;
  build(x * 2, lt, mid);
  build(x * 2 + 1, mid + 1, rt);
  for (int i = lt; i <= rt; i++) seg[x].insert(a[i]);
}
// point update: replaces value at index p with v in every covering node
void update(int x, int lt, int rt, int p, int v) {
  seg[x].erase(seg[x].find(a[p]));  // erase one copy, not every duplicate
  seg[x].insert(v);
  if (lt == rt) {
    a[p] = v;  // the leaf is last, so ancestors still saw the old value
    return;
  }
  int mid = (lt + rt) / 2;
  if (p <= mid)
    update(x * 2, lt, mid, p, v);
  else
    update(x * 2 + 1, mid + 1, rt, p, v);
}
// smallest value >= x within range [lx, rx]
int query(int node, int l, int r, int lx, int rx, int x) {
  if (l > rx || r < lx) return INT_MAX;
  if (l >= lx && r <= rx) {
    auto it = seg[node].lower_bound(x);
    if (it == seg[node].end()) return INT_MAX;
    return *it;
  }
  int mid = (l + r) / 2;
  return min(query(node * 2, l, mid, lx, rx, x),
             query(node * 2 + 1, mid + 1, r, lx, rx, x));
}
// demo
int32_t main() {
  n = 4;
  int vals[] = {5, 5, 2, 9};
  copy(vals, vals + n, a);
  build(1, 0, n - 1);
  update(1, 0, n - 1, 0, 7);  // 7 5 2 9
  assert(query(1, 0, n - 1, 0, 1, 5) == 5);
  update(1, 0, n - 1, 0, 1);  // 1 5 2 9
  assert(query(1, 0, n - 1, 0, 3, 6) == 9);
  assert(query(1, 0, n - 1, 0, 0, 2) == INT_MAX);
  cout << "ok" << nl;
}
