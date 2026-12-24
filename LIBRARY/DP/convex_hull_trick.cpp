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

// convex hull trick for minimum of m*x + b
// add lines with strictly decreasing slope, query any x
struct CHT {
  vector<pair<ll, ll>> h;  // {m, b}
  // is the middle line l2 never the minimum
  bool bad(pair<ll, ll> l1, pair<ll, ll> l2, pair<ll, ll> l3) {
    return (__int128)(l3.second - l1.second) * (l1.first - l2.first) <=
           (__int128)(l2.second - l1.second) * (l1.first - l3.first);
  }
  void add(ll m, ll b) {
    while (h.size() > 1 && bad(h[h.size() - 2], h.back(), {m, b})) h.pop_back();
    h.push_back({m, b});
  }
  ll qry(ll x) {
    auto f = [&](int i) { return h[i].first * x + h[i].second; };
    int lo = 0, hi = h.size() - 1;
    while (lo < hi) {
      int mid = (lo + hi) / 2;
      if (f(mid) <= f(mid + 1))
        hi = mid;
      else
        lo = mid + 1;
    }
    return f(lo);
  }
};

// demo: against brute force
int main() {
  CHT c;
  vector<pair<ll, ll>> lines;
  mt19937 rng(1);
  ROF(m, 20, -20) {
    ll b = (ll)(rng() % 201) - 100;
    c.add(m, b);
    lines.push_back({m, b});
    FOR(x, -30, 30) {
      ll best = LLONG_MAX;
      for (auto [p, q] : lines) best = min(best, p * x + q);
      assert(c.qry(x) == best);
    }
  }
  cout << "ok" << nl;
}
