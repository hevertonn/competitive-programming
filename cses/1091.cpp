#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define debug(v) cout << #v << " = " << v << endl
#define st first
#define nd second

typedef long long ll;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int n, m;
  cin >> n >> m;

  multiset<int> set;

  while (n--) {
    int in;
    cin >> in;

    set.insert(in);
  }

  while (m--) {
    int in;
    cin >> in;

    if (set.empty()) {
      cout << -1 << endl;
    } else {
      auto lb = set.lower_bound(in);

      if (lb == set.end() || (lb != set.begin() && *lb != in)) {
        lb--;
      }

      if (*lb <= in) {
        cout << *lb << endl;
        set.erase(lb);
      } else {
        cout << -1 << endl;
      }
    }
  }

  return 0;
}
