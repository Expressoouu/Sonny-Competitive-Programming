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

constexpr ll INF = 1e18;

// divide and conquer dp: split array into k parts, minimise sum of (part sum)^2
// works when the best split point only moves right as i grows. O(k n log n)
struct DNC {
  vi p, prv, cur;
  ll cost(int l, int r) { return (p[r] - p[l]) * (p[r] - p[l]); }
  // fill cur[lo..hi], best split is known to be in [optl, optr]
  void solve(int lo, int hi, int optl, int optr) {
    if (lo > hi) return;
    int mid = (lo + hi) / 2, opt = optl;
    cur[mid] = INF;
    FOR(j, optl, min(mid - 1, optr)) {
      ll v = prv[j] + cost(j, mid);
      if (v < cur[mid]) cur[mid] = v, opt = j;
    }
    solve(lo, mid - 1, optl, opt);
    solve(mid + 1, hi, opt, optr);
  }
  ll run(const vi &a, int k) {
    int n = a.size();
    p.assign(n + 1, 0);
    FOR(i, 0, n - 1) p[i + 1] = p[i] + a[i];
    prv.assign(n + 1, INF), cur = prv;
    prv[0] = 0;
    FOR(it, 1, k) {
      cur.assign(n + 1, INF);
      solve(1, n, 0, n - 1);
      prv = cur;
    }
    return prv[n];
  }
};

// demo
int main() {
  DNC d;
  assert(d.run({1, 2, 3, 4}, 2) == 52);
  assert(d.run({1, 2, 3, 4}, 4) == 30);
  cout << "ok" << nl;
}
