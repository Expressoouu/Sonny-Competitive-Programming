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

// 0/1 knapsack: each item once, iterate capacity downwards
ll knapsack01(const vector<pair<int, ll>> &items, int W) {  // {weight, value}
  vi dp(W + 1);
  for (auto [w, v] : items) ROF(c, W, w) dp[c] = max(dp[c], dp[c - w] + v);
  return dp[W];
}

// unbounded knapsack: items repeat, iterate capacity upwards
ll knapsack_unbounded(const vector<pair<int, ll>> &items, int W) {
  vi dp(W + 1);
  for (auto [w, v] : items) FOR(c, w, W) dp[c] = max(dp[c], dp[c - w] + v);
  return dp[W];
}

// demo
int main() {
  vector<pair<int, ll>> items = {{2, 3}, {3, 4}, {4, 5}};
  assert(knapsack01(items, 5) == 7);
  assert(knapsack_unbounded(items, 6) == 9);
  cout << "ok" << nl;
}
