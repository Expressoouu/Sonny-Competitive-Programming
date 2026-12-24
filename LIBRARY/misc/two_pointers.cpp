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

// sliding window: longest subarray with sum <= s, values must be >= 0
int longest_at_most(const vi &a, ll s) {
  ll sum = 0;
  int best = 0;
  for (int l = 0, r = 0; r < (int)a.size(); r++) {
    sum += a[r];
    while (l <= r && sum > s) sum -= a[l++];
    best = max(best, r - l + 1);
  }
  return best;
}

// two pointers on a sorted array: is there a pair with sum x
bool pair_sum(const vi &a, ll x) {
  for (int l = 0, r = (int)a.size() - 1; l < r;) {
    ll s = a[l] + a[r];
    if (s == x) return true;
    s < x ? l++ : r--;
  }
  return false;
}

// demo
int main() {
  assert(longest_at_most({2, 1, 3, 1, 1, 1}, 5) == 3);
  assert(longest_at_most({9}, 5) == 0);
  assert(pair_sum({1, 3, 4, 8}, 7) && !pair_sum({1, 3, 4, 8}, 6));
  cout << "ok" << nl;
}
