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

constexpr ll INF = 1e18;

// all pairs shortest paths in O(n^3). d[i][j] = edge weight or INF, d[i][i] = 0
// a negative cycle exists if some d[i][i] < 0 afterwards
void floyd_warshall(vector<vi> &d) {
  int n = d.size();
  FOR(k, 0, n - 1)
  FOR(i, 0, n - 1)
  FOR(j, 0, n - 1)
  if (d[i][k] < INF && d[k][j] < INF) d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
}

// demo: path 0->1->2
int main() {
  vector<vi> d = {{0, 4, INF}, {INF, 0, -2}, {INF, INF, 0}};
  floyd_warshall(d);
  assert(d[0][2] == 2 && d[2][0] == INF);
  cout << "ok" << nl;
}
