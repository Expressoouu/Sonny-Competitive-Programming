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

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;

// set with order_of_key(x) = how many are < x, find_by_order(k) = k-th (0-indexed)
// for a multiset store {value, index} pairs
template <class T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

// demo
int main() {
  ordered_set<int> s;
  for (int x : {5, 1, 9, 3}) s.insert(x);
  assert(s.order_of_key(5) == 2 && *s.find_by_order(3) == 9);
  s.erase(1);
  assert(*s.find_by_order(0) == 3);
  cout << "ok" << nl;
}
