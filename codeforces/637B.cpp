#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  vector<string> l(n);

  for (auto &e : l) {
    cin >> e;
  }

  set<string> o;

  for (int i = l.size() - 1; i >= 0; i--) {
    if (!o.contains(l[i])) {
      cout << l[i] << "\n";
      o.insert(l[i]);
    }
  }

  return 0;
}
