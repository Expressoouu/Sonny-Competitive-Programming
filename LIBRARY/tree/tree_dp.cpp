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

// tree dp: max weight independent set (no two adjacent nodes)
// returns {best without u, best with u}
pair<ll, ll> mis(const vector<vector<int>> &tree, const vi &val, int u, int p) {
  ll skip = 0, take = val[u];
  for (auto v : tree[u]) {
    if (v == p) continue;
    auto [s, t] = mis(tree, val, v, u);
    skip += max(s, t);
    take += s;
  }
  return {skip, take};
}

// demo: path 1-2-3
int main() {
  vector<vector<int>> tree = {{}, {2}, {1, 3}, {2}};
  auto [s, t] = mis(tree, {0, 4, 5, 4}, 1, 0);
  assert(max(s, t) == 8);
  cout << "ok" << nl;
}
