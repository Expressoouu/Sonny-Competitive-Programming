#include <bits/stdc++.h>
using namespace std;

// defines
using ll = long long;
using vi = std::vector<ll>;
using vvi = std::vector<vi>;
using pii = std::pair<ll, ll>;

// macros
#define nl "\n"
#define F first
#define S second
#define sz(a) ((ll)(a).size())
#define all(a) begin(a), end(a)
#define TRA(it, a) for (auto &it : a)
#define FOR(i, a, b) for (int i = a; i <= (int)b; i++)
#define ROF(i, a, b) for (int i = a; i >= (int)b; i--)
#define _lalalalala_ \
  cout.tie(0);       \
  cin.tie(0);        \
  ios::sync_with_stdio(false);

// Debug - template import
#ifndef ONLINE_JUDGE
#include "bits/bug.hpp"
#else
#define debug(...)
#define debugArr(...)
#endif

// I/O overloads
template <typename T1, typename T2>
ostream &operator<<(ostream &ostream, const pair<T1, T2> &p)
{
  return (ostream << p.first << " " << p.second);
}
template <typename T>
istream &operator>>(istream &istream, vector<T> &v)
{
  for (auto &it : v)
    cin >> it;
  return istream;
}
template <typename T1, typename T2>
istream &operator>>(istream &istream, pair<T1, T2> &p)
{
  return (istream >> p.first >> p.second);
}
template <class T, class = decltype(begin(declval<T>())),
          class = enable_if_t<!is_same<T, string>::value>>
ostream &operator<<(ostream &os, const T &c)
{
  for (auto &it : c)
    os << it << " ";
  return os;
}
template <typename T>
void print(T &&t) { cout << t << "\n"; }
template <typename T, typename... Args>
void print(T &&t, Args &&...args)
{
  cout << t << " ";
  print(forward<Args>(args)...);
}

// consts
constexpr ll INF = 2e18;
constexpr ll MOD = 1e9 + 7;
constexpr long double EPS = 1e-16;

void solve(ll tc)
{
  ll N;
  cin >> N;
  if (N == 1)
  {
    cout << 1;
    return;
  }
  else if (N <= 3)
  {
    cout << "NO SOLUTION";
    return;
  }
  else
  {
    for (int i = N - 1 - (N & 1); i >= 1; i -= 2)
    {
      cout << i << " ";
    }
    cout << N << " ";
    for (int i = 2; i <= N - 1; i += 2)
      cout << i << " ";
  }
}

int main()
{
  _lalalalala_ ll t = 1;
  // cin >> t;
  FOR(i, 1, t) { solve(t); }
}
