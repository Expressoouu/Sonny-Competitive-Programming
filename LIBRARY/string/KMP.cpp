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

// builds the KMP failure function: lps[i] = longest proper border of s[0..i),
// lps[0] = -1
vector<int> kmp(const string &s) {
  int n = s.size();
  vector<int> lps(n + 1);
  lps[0] = -1;
  int i = 0, j = -1;
  while (i < n) {
    while (j != -1 && s[j] != s[i]) j = lps[j];
    j++, i++;
    lps[i] = j;
  }
  return lps;
}

// demo
int main() {
  assert((kmp("aabaaab") == vector<int>{-1, 0, 1, 0, 1, 2, 2, 3}));
  cout << "ok" << nl;
}
