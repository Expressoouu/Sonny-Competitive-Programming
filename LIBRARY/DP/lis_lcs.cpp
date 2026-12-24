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

// length of the longest strictly increasing subsequence, O(n log n)
// use upper_bound for non-decreasing
int lis(const vi &a) {
  vi t;  // t[i] = smallest tail of an increasing subsequence of length i + 1
  for (auto x : a) {
    auto it = lower_bound(all(t), x);
    if (it == t.end())
      t.push_back(x);
    else
      *it = x;
  }
  return t.size();
}

// one longest common subsequence, O(n * m)
string lcs(const string &a, const string &b) {
  int n = a.size(), m = b.size();
  vector<vector<int>> dp(n + 1, vector<int>(m + 1));
  ROF(i, n - 1, 0)
  ROF(j, m - 1, 0)
  dp[i][j] = a[i] == b[j] ? dp[i + 1][j + 1] + 1 : max(dp[i + 1][j], dp[i][j + 1]);
  string res;
  for (int i = 0, j = 0; i < n && j < m;) {
    if (a[i] == b[j])
      res += a[i], i++, j++;
    else if (dp[i + 1][j] >= dp[i][j + 1])
      i++;
    else
      j++;
  }
  return res;
}

// demo
int main() {
  assert(lis({10, 9, 2, 5, 3, 7, 101, 18}) == 4);
  assert(lis({2, 2, 2}) == 1);
  assert(lcs("abcde", "ace") == "ace" && lcs("abc", "xyz") == "");
  cout << "ok" << nl;
}
