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

struct node {
  node *child[26];
  int prefix = 0, leaf = 0;
  vector<string> wend;
  node() {
    for (int i = 0; i < 26; i++) {
      prefix = 0;
      child[i] = NULL;
    }
  }
};

struct Trie {
  node *t;
  Trie() { t = new node(); }
  // inserts string s into the trie; prefix = number of words through a node
  void insert(string s) {
    node *curr = t;
    for (auto c : s) {
      int x = c - 'a';
      if (curr->child[x] == NULL) {
        curr->child[x] = new node();
      }
      curr = curr->child[x];
      curr->prefix++;
    }
    curr->wend.push_back(s);
    curr->leaf = 1;
  }
  // removes one copy of string s; does nothing if s was never inserted
  void remove(string &s) {
    node *curr = t;
    for (auto c : s) {
      curr = curr->child[c - 'a'];
      if (curr == NULL) return;
    }
    if (curr->wend.empty()) return;
    curr->wend.pop_back();
    curr->leaf = !curr->wend.empty();
    curr = t;
    for (auto c : s) {
      curr = curr->child[c - 'a'];
      curr->prefix--;
    }
  }
  // checks whether s is a prefix of any stored word
  bool search(string &s) {
    node *curr = t;
    for (auto c : s) {
      curr = curr->child[c - 'a'];
      if (curr == NULL || curr->prefix == 0) return 0;
    }
    return 1;
  }
};
// demo
int main() {
  Trie t;
  t.insert("siddhant");
  t.insert("sid");
  string sid = "sid", sidd = "sidd", full = "siddhant", nope = "si";
  assert(t.search(sidd));
  t.remove(nope);  // not a stored word
  t.remove(full);
  assert(!t.search(sidd) && t.search(sid));
  t.remove(sid);
  assert(!t.search(sid));
  cout << "ok" << endl;
}
