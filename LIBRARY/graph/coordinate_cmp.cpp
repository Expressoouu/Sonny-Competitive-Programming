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

// coordinate compression: maps each value to its rank among sorted values
// equal values get the same rank, ranks can skip numbers when there are repeats
vector<int> compress(vector<int> a) {
  vector<int> b = a;
  sort(all(b));
  map<int, int> m;
  FOR(i, 0, (int)a.size() - 1) m[b[i]] = i;
  for (auto &x : a) x = m[x];
  return a;
}

// demo
int main() {
  assert((compress({50, -3, 1000, 7}) == vector<int>{2, 0, 3, 1}));
  assert((compress({5, 5, 1}) == vector<int>{2, 2, 0}));
  cout << "ok" << nl;
}
