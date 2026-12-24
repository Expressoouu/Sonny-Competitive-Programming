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
vector<int> ar;
vector<int> bt;

// when updating : we move up in the series so there is the +.
void update(int i, int v) {
  for (; i <= N; i += (i & -i)) bt[i] += v;
}

// when sum : we sum till it gets down so there is the -.
int qry(int l, int r) {
  auto sm = [&](int i) -> int {
    int rt = 0;
    for (; i > 0; i -= (i & -i)) rt += bt[i];
    return rt;
  };
  return sm(r) - sm(l - 1);
}
// demo: against a plain array
int main() {
  vi a = {5, 2, 8, 1, 9, 3, 7};
  N = a.size();
  bt.assign(N + 1, 0);
  FOR(i, 1, N) update(i, a[i - 1]);
  update(3, 4);
  a[2] += 4;
  FOR(l, 1, N)
  FOR(r, l, N) assert(qry(l, r) == accumulate(a.begin() + l - 1, a.begin() + r, 0LL));
  cout << "ok" << nl;
}
