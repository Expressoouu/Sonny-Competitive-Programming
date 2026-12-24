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

// exchange argument: order jobs {time, weight} to minimise sum of weight * finish time
// swapping neighbours a, b helps only if b.time * a.weight < a.time * b.weight
ll min_weighted_finish(vector<pair<ll, ll>> a) {
  sort(all(a), [](auto &x, auto &y) { return x.first * y.second < y.first * x.second; });
  ll t = 0, res = 0;
  for (auto [len, w] : a) t += len, res += t * w;
  return res;
}

// demo: against every permutation
int main() {
  mt19937 rng(1);
  FOR(it, 1, 300) {
    vector<pair<ll, ll>> a(5);
    for (auto &[len, w] : a) len = rng() % 9 + 1, w = rng() % 9 + 1;
    vector<int> p = {0, 1, 2, 3, 4};
    ll best = LLONG_MAX;
    do {
      ll t = 0, res = 0;
      for (int i : p) t += a[i].first, res += t * a[i].second;
      best = min(best, res);
    } while (next_permutation(all(p)));
    assert(min_weighted_finish(a) == best);
  }
  cout << "ok" << nl;
}
