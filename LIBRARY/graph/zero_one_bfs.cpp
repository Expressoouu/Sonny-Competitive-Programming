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

constexpr int INF = 1e9;

// shortest distances when every weight is 0 or 1, O(V + E)
vector<int> zero_one_bfs(const vector<vector<pair<int, int>>> &graph, int src) {
  vector<int> d(graph.size(), INF);
  deque<int> q = {src};
  d[src] = 0;
  while (!q.empty()) {
    int u = q.front();
    q.pop_front();
    for (auto [v, w] : graph[u]) {
      if (d[u] + w < d[v]) {
        d[v] = d[u] + w;
        if (w)
          q.push_back(v);
        else
          q.push_front(v);  // same level, process first
      }
    }
  }
  return d;
}

// demo
int main() {
  vector<vector<pair<int, int>>> graph = {{{1, 1}, {2, 0}}, {{3, 0}}, {{1, 0}}, {}};
  assert((zero_one_bfs(graph, 0) == vector<int>{0, 0, 0, 0}));
  cout << "ok" << nl;
}
