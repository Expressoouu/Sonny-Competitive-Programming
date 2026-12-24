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

// count subsets with sum x, n up to ~40, O(2^(n/2) * n)
vi subset_sums(const vi &a) {
  vi s = {0};
  for (auto v : a) {
    int m = s.size();
    FOR(i, 0, m - 1) s.push_back(s[i] + v);
  }
  return s;
}

ll count_subsets(const vi &a, ll x) {
  auto half = a.begin() + a.size() / 2;
  vi l = subset_sums(vi(a.begin(), half)), r = subset_sums(vi(half, a.end()));
  sort(all(r));
  ll res = 0;
  for (auto v : l) res += upper_bound(all(r), x - v) - lower_bound(all(r), x - v);
  return res;
}

// demo
int main() {
  assert(count_subsets({1, 2, 3, 4, 5}, 5) == 3);
  assert(count_subsets(vi(30, 1), 15) == 155117520);
  cout << "ok" << nl;
}
