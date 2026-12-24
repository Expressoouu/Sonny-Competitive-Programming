#include <bits/stdc++.h>
using namespace std;

// defines
using ll = long long;
using vi = std::vector<ll>;
// macros
#define nl "\n"
#define sz(a) (ll) a.size();
#define all(a) begin(a), end(a)
#define FOR(i, a, b) for (int i = a; i <= (int)b; i++)
#define ROF(i, a, b) for (int i = a; i >= (int)b; i--)

// " Is man one of God’s blunders or is God one of man’s blunder?? "

const ll MOD = 1e9 + 7;
const ll INF = 1e18;

// computes A^b via binary exponentiation on matrices
vector<vector<ll>> MatrixExpo(vector<vector<ll>> A, ll b) {
  ll N = A.size();
  auto mult = [&](const vector<vector<ll>> &u,
                  const vector<vector<ll>> &v) -> vector<vector<ll>> {
    vector<vector<ll>> ans(N, vector<ll>(N, 0));
    FOR(i, 0, N - 1)
    FOR(k, 0, N - 1) FOR(j, 0, N - 1) ans[i][j] = (ans[i][j] + u[i][k] * v[k][j]) % MOD;
    return ans;
  };
  vector<vector<ll>> I(N, vector<ll>(N, 0));
  FOR(i, 0, N - 1) I[i][i] = 1;
  while (b) {
    if (b & 1) I = mult(I, A);
    b >>= 1;
    A = mult(A, A);
  }
  return I;
}
int32_t main() {
  cout.tie(0);
  cin.tie(0);
  ios::sync_with_stdio(false);
  // demo: [[1,1],[1,0]]^n = [[F(n+1),F(n)],[F(n),F(n-1)]]
  assert(MatrixExpo({{1, 1}, {1, 0}}, 10)[0][1] == 55);
  assert(MatrixExpo({{1, 1}, {1, 0}}, 0)[0][0] == 1);
  cout << MatrixExpo({{1, 1}, {1, 0}}, 1000000000000000000LL)[0][1] << nl;
}
