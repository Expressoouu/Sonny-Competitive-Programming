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

// sorting with a custom order + the binary search helpers on a sorted array
// count of values in [lo, hi] of a sorted array
int count_range(const vi &a, ll lo, ll hi) { return upper_bound(all(a), hi) - lower_bound(all(a), lo); }

// demo: second ascending breaks ties of first descending
int main() {
  vector<pair<int, int>> p = {{1, 2}, {3, 5}, {3, 1}};
  sort(all(p), [](auto &x, auto &y) { return x.first != y.first ? x.first > y.first : x.second < y.second; });
  assert((p == vector<pair<int, int>>{{3, 1}, {3, 5}, {1, 2}}));
  vi a = {1, 2, 2, 4, 7};
  assert(count_range(a, 2, 4) == 3 && count_range(a, 5, 6) == 0);
  cout << "ok" << nl;
}
