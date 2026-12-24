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

const ll MOD = 1e9 + 7;
const ll INF = 1e18;

int N, M;
vector<vector<ll>> pre;

// 1-indexed. pre[i][j] = sum of ar[1..i][1..j]
void build(vector<vector<ll>>& ar) {
  pre.assign(N + 1, vector<ll>(M + 1, 0));
  FOR(i, 1, N)
  FOR(j, 1, M) pre[i][j] = ar[i][j] + pre[i - 1][j] + pre[i][j - 1] - pre[i - 1][j - 1];
}

// sum of rectangle [x1,y1] -> [x2,y2] inclusive, 1-indexed
ll qry(int x1, int y1, int x2, int y2) {
  return pre[x2][y2] - pre[x1 - 1][y2] - pre[x2][y1 - 1] + pre[x1 - 1][y1 - 1];
}

// demo: every rectangle against brute force
int main() {
  N = 3, M = 4;
  vector<vector<ll>> ar(N + 1, vector<ll>(M + 1));
  FOR(i, 1, N)
  FOR(j, 1, M) ar[i][j] = i * 10 + j;
  build(ar);
  FOR(x1, 1, N)
  FOR(y1, 1, M)
  FOR(x2, x1, N)
  FOR(y2, y1, M) {
    ll s = 0;
    FOR(i, x1, x2)
    FOR(j, y1, y2) s += ar[i][j];
    assert(qry(x1, y1, x2, y2) == s);
  }
  cout << "ok" << nl;
}
