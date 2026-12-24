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

// pascal triangle
vector<vector<ll>> nCR;
// precomputes nCR[n][r] for n, r up to k via pascal's rule
void pre() {
  ll k = 1e3;
  nCR = vector<vector<ll>>(k + 10, vector<ll>(k + 10));
  nCR[0][0] = 1LL;
  FOR(n, 1, k) {
    nCR[n][0] = nCR[n][n] = 1LL;
    FOR(r, 1, k) { (nCR[n][r] = nCR[n - 1][r] + nCR[n - 1][r - 1]) %= MOD; }
  }
}

// demo
int main() {
  pre();
  assert(nCR[5][2] == 10 && nCR[10][0] == 1 && nCR[10][10] == 1 && nCR[3][5] == 0);
  cout << "ok" << nl;
}
