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

const int LOG = 25;
const int MAX_N = 1e5 + 10;

int n, q;
int ar[MAX_N];
int spt[LOG][MAX_N];

// range min query [l, r] in O(1)
int qry(int l, int r) {
  int lr = (r - l + 1);
  int p = 0;
  while (1 << (p + 1) <= lr) p++;
  return min(spt[p][l], spt[p][r - (1 << p) + 1]);
}
// fills the table from ar[0..n)
void build() {
  for (int i = 0; i < n; i++) spt[0][i] = ar[i];

  // preprocessing of O(n*log(MAX_N))
  for (int p = 1; p < LOG; p++) {
    for (int j = 0; j + (1 << p) - 1 < n; j++) {
      spt[p][j] = min(spt[p - 1][j], spt[p - 1][j + (1 << (p - 1))]);
    }
  }
}

// demo: every range against brute force
int main() {
  n = 30;
  mt19937 rng(1);
  for (int i = 0; i < n; i++) ar[i] = rng() % 100;
  build();
  FOR(l, 0, n - 1)
  FOR(r, l, n - 1) assert(qry(l, r) == *min_element(ar + l, ar + r + 1));
  cout << "ok" << nl;
}
