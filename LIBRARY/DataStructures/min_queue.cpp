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

// queue with O(1) amortized minimum, made of two stacks
// each element moves from `in` to `out` at most once
struct MIN_QUEUE {
  stack<pair<ll, ll>> in, out;  // {value, min of stack up to here}
  void add(stack<pair<ll, ll>> &s, ll x) { s.push({x, s.empty() ? x : min(x, s.top().second)}); }
  void push(ll x) { add(in, x); }
  // queue must not be empty for pop and get_min
  void pop() {
    if (out.empty())
      while (!in.empty()) add(out, in.top().first), in.pop();
    out.pop();
  }
  ll get_min() {
    if (in.empty()) return out.top().second;
    if (out.empty()) return in.top().second;
    return min(in.top().second, out.top().second);
  }
};

// demo: random ops against a deque
int main() {
  mt19937 rng(1);
  MIN_QUEUE q;
  deque<ll> d;
  FOR(it, 1, 2000) {
    if (d.empty() || rng() % 2) {
      ll x = rng() % 100;
      q.push(x), d.push_back(x);
    } else {
      q.pop(), d.pop_front();
    }
    if (!d.empty()) assert(q.get_min() == *min_element(all(d)));
  }
  cout << "ok" << nl;
}
