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

// polynomial rolling hash mod 2^61 - 1, random base so it can't be hacked
struct HASH {
  static const uint64_t M = (1ULL << 61) - 1;
  static uint64_t mul(uint64_t a, uint64_t b) { return (__uint128_t)a * b % M; }
  static uint64_t base() {
    static const uint64_t B = mt19937_64(chrono::steady_clock::now().time_since_epoch().count())() % (M - 1000) + 500;
    return B;
  }
  vector<uint64_t> h, pw;
  HASH(const string &s) : h(s.size() + 1), pw(s.size() + 1, 1) {
    FOR(i, 0, (int)s.size() - 1) {
      h[i + 1] = (mul(h[i], base()) + (unsigned char)s[i] + 1) % M;
      pw[i + 1] = mul(pw[i], base());
    }
  }
  // hash of s[l..r], comparable across different strings
  uint64_t get(int l, int r) { return (h[r + 1] + M - mul(h[l], pw[r - l + 1])) % M; }
};

// demo
int main() {
  HASH a("abracadabra"), b("cad");
  assert(a.get(0, 3) == a.get(7, 10));
  assert(a.get(4, 6) == b.get(0, 2));
  assert(a.get(0, 2) != a.get(1, 3));
  cout << "ok" << nl;
}
