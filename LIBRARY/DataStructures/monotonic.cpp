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

// index of the next strictly greater element to the right, n if none
vector<int> next_greater(const vi &a) {
  int n = a.size();
  vector<int> res(n, n), st;  // st keeps indices with decreasing values
  FOR(i, 0, n - 1) {
    while (!st.empty() && a[st.back()] < a[i]) res[st.back()] = i, st.pop_back();
    st.push_back(i);
  }
  return res;
}

// max of every window of size k
vi window_max(const vi &a, int k) {
  deque<int> q;  // front holds the current max
  vi res;
  FOR(i, 0, (int)a.size() - 1) {
    while (!q.empty() && a[q.back()] <= a[i]) q.pop_back();
    q.push_back(i);
    if (q.front() <= i - k) q.pop_front();
    if (i >= k - 1) res.push_back(a[q.front()]);
  }
  return res;
}

// demo
int main() {
  assert((next_greater({2, 1, 3, 2}) == vector<int>{2, 2, 4, 4}));
  assert((window_max({1, 3, -1, -3, 5, 3}, 3) == vi{3, 3, 5, 5}));
  cout << "ok" << nl;
}
