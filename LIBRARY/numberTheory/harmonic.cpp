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

constexpr ll MOD = 1e9 + 7;
constexpr ll INF = 1e18;
constexpr ll N = 1e6 + 9;

// counts divisors of every number up to N in O(N log N)
vector<ll> harmonic() {
  vector<ll> a(N);
  for (int i = 1; i < N; i++) {
    for (int j = i; j < N; j += i) {
      a[j]++;
    }
  }
  return a;
}

// demo
int main() {
  auto a = harmonic();
  assert(a[1] == 1 && a[12] == 6 && a[97] == 2 && a[1000000] == 49);
  cout << "ok" << nl;
}
