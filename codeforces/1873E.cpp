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

  int t;
  cin >> t;

  while (t--) {
    int n, x;
    cin >> n >> x;

    vector<int> v(n);

    for (auto &e : v) {
      cin >> e;
    }

    int max = *max_element(v.begin(), v.end());

    ll l = 1, r = x / n + max + 1, o = 0;

    while (l <= r) {
      ll m = l + (r - l) / 2;

      ll s = 0;

      for (auto &e : v) {
        if (e < m) {
          s += m - e;
        }
      }

      if (s <= x) {
        l = m + 1;
        o = m;
      } else {
        r = m - 1;
      }
    }

    cout << o << endl;
  }

  return 0;
}
