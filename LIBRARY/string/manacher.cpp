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

// p[i] = palindrome length centred at position i of "#a#b#c#", O(n)
// even i = between letters, odd i = on letter i / 2
vector<int> manacher(const string &s) {
  string t = "#";
  for (char c : s) t += c, t += '#';
  int n = t.size();
  vector<int> p(n);
  for (int i = 0, l = 0, r = -1; i < n; i++) {
    if (i < r) p[i] = min(p[l + r - i], r - i);
    while (i - p[i] - 1 >= 0 && i + p[i] + 1 < n && t[i - p[i] - 1] == t[i + p[i] + 1]) p[i]++;
    if (i + p[i] > r) l = i - p[i], r = i + p[i];
  }
  return p;
}

// demo: longest palindrome against brute force
int main() {
  for (string s : {"", "a", "abba", "babad", "forgeeksskeegfor", "aaaaa"}) {
    int n = s.size(), brute = 0;
    FOR(i, 0, n - 1)
    FOR(j, i, n - 1) {
      string x = s.substr(i, j - i + 1);
      if (x == string(x.rbegin(), x.rend())) brute = max(brute, j - i + 1);
    }
    auto p = manacher(s);
    assert(*max_element(all(p)) == brute);
  }
  cout << "ok" << nl;
}
