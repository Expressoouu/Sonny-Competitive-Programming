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

int N;
vector<int> ar, bit;

// range sum query [l, r], 1-indexed
int qry(int l, int r) {
  auto sum = [&](int i) -> int {
    int rt = 0;
    for (; i > 0; i -= (i & -i)) {
      rt += bit[i];
    }
    return rt;
  };
  return sum(r) - sum(l - 1);
}
// point update: adds v at index i
void update(int i, int v) {
  for (; i <= N; i += (i & -i)) {
    bit[i] += v;
  }
}
// binary jump to find smallest index whose prefix sum >= x (values must be >= 0)
// returns N + 1 if the total is less than x
int lw_bound(int x) {
  int cp = 0, csum = 0;
  for (int i = __lg(N); i >= 0; i--) {
    if (cp + (1 << i) <= N && bit[cp + (1 << i)] + csum < x) {
      cp = cp + (1 << i);
      csum += bit[cp];
    }
  }
  return ++cp;
}

// demo
int main() {
  N = 5;
  bit.assign(N + 1, 0);
  int vals[] = {2, 0, 3, 1, 4};
  for (int i = 1; i <= N; i++) update(i, vals[i - 1]);
  assert(qry(1, N) == 10 && qry(2, 4) == 4);
  assert(lw_bound(1) == 1 && lw_bound(3) == 3 && lw_bound(10) == 5 && lw_bound(100) == N + 1);
  cout << "ok" << endl;
}
