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

// intervals are closed [l, r]

// most intervals with no two touching: take the one that ends first
int max_disjoint(vector<pair<ll, ll>> a) {
  sort(all(a), [](auto &x, auto &y) { return x.second < y.second; });
  int res = 0;
  ll last = LLONG_MIN;
  for (auto [l, r] : a)
    if (l > last) res++, last = r;
  return res;
}

// merge overlapping or touching intervals
vector<pair<ll, ll>> merge_intervals(vector<pair<ll, ll>> a) {
  sort(all(a));
  vector<pair<ll, ll>> res;
  for (auto [l, r] : a) {
    if (!res.empty() && l <= res.back().second)
      res.back().second = max(res.back().second, r);
    else
      res.push_back({l, r});
  }
  return res;
}

// demo
int main() {
  vector<pair<ll, ll>> a = {{1, 3}, {2, 4}, {5, 7}, {6, 9}, {10, 10}};
  assert(max_disjoint(a) == 3);
  assert((merge_intervals(a) == vector<pair<ll, ll>>{{1, 4}, {5, 9}, {10, 10}}));
  cout << "ok" << nl;
}
