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

// standard BFS from src, records parent of each visited node
vector<int> bfs(const vector<vector<int>> &graph, int src) {
  vector<int> vis(graph.size()), p(graph.size());
  queue<int> q;
  q.push(src);
  vis[src] = 1;
  while (!q.empty()) {
    int u = q.front();
    q.pop();
    for (auto v : graph[u]) {
      if (!vis[v]) {
        vis[v] = 1;  // mark on push so a node is queued once
        p[v] = u;
        q.push(v);
      }
    }
  }
  return p;
}

// demo: triangle 1-2-3 plus 3-4
int main() {
  vector<vector<int>> graph = {{}, {2, 3}, {1, 3}, {1, 2, 4}, {3}};
  assert((bfs(graph, 1) == vector<int>{0, 0, 1, 1, 3}));
  cout << "ok" << nl;
}
