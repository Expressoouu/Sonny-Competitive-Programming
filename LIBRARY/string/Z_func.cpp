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

// z[i] = length of the longest substring at i that is also a prefix, O(n)
vector<int> z_func(const string &s) {
  int n = s.size();
  vector<int> z(n);
  // [l, r) is the rightmost prefix match found so far
  for (int i = 1, l = 0, r = 0; i < n; i++) {
    if (i < r) z[i] = min(r - i, z[i - l]);
    while (i + z[i] < n && s[z[i]] == s[i + z[i]]) z[i]++;
    if (i + z[i] > r) l = i, r = i + z[i];
  }
  return z;
}

// demo
int main() {
  assert((z_func("aabxaab") == vector<int>{0, 1, 0, 0, 3, 1, 0}));
  cout << "ok" << nl;
}
