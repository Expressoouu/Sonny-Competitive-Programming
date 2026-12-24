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

// divide and conquer: count pairs i < j with a[i] > a[j] using merge sort
// sorts a[l, r) and returns its inversions, O(n log n)
ll inversions(vi &a, int l, int r) {
  if (r - l < 2) return 0;
  int m = (l + r) / 2;
  ll res = inversions(a, l, m) + inversions(a, m, r);
  // both halves sorted: for each right value count bigger left values
  for (int i = l, j = m; j < r; j++) {
    while (i < m && a[i] <= a[j]) i++;
    res += m - i;
  }
  inplace_merge(a.begin() + l, a.begin() + m, a.begin() + r);
  return res;
}

// demo: against brute force
int main() {
  mt19937 rng(1);
  FOR(it, 1, 500) {
    vi a(rng() % 30);
    for (auto &x : a) x = rng() % 10;
    ll brute = 0;
    FOR(i, 0, (int)a.size() - 1)
    FOR(j, i + 1, (int)a.size() - 1)
    brute += a[i] > a[j];
    assert(inversions(a, 0, a.size()) == brute);
    assert(is_sorted(all(a)));
  }
  cout << "ok" << nl;
}
