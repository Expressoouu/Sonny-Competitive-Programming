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

// binary trie over 30 bit numbers, for max xor queries
struct XOR_TRIE {
  static const int B = 30;
  vector<array<int, 2>> t = {{0, 0}};
  vector<int> cnt = {0};  // numbers passing through each node
  // d = 1 to insert, d = -1 to erase an inserted number
  void add(int x, int d = 1) {
    int u = 0;
    ROF(b, B - 1, 0) {
      int c = x >> b & 1;
      if (!t[u][c]) {
        t[u][c] = t.size();
        t.push_back({0, 0});
        cnt.push_back(0);
      }
      u = t[u][c];
      cnt[u] += d;
    }
  }
  // max of x ^ y over stored y, trie must not be empty
  int max_xor(int x) {
    int u = 0, res = 0;
    ROF(b, B - 1, 0) {
      int c = x >> b & 1;
      int want = t[u][!c];
      if (want && cnt[want])
        res |= 1 << b, u = want;
      else
        u = t[u][c];
    }
    return res;
  }
};

// demo
int main() {
  XOR_TRIE t;
  t.add(3), t.add(10), t.add(5);
  assert(t.max_xor(5) == 15);
  t.add(10, -1);
  assert(t.max_xor(5) == 6);
  cout << "ok" << nl;
}
