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

  int n, t;
  cin >> n >> t;

  vector<int> v(n);
  ll min = pow(10, 9), max = 1;

  for (auto &e : v) {
    cin >> e;

    if (e < min) {
      min = e;
    }

    if (e > max) {
      max = e;
    }
  }

  ll l = (t + n - 1) / n * min, r = (t + n - 1) / n * max + 1;

  while (l != r) {
    ll m = (r - l) / 2 + l;

    ll s = 0;

    for (auto &e : v) {
      s += m / e;
    }

    if (s >= t) {
      r = m;
    } else {
      l = m + 1;
    }
  }

  cout << r;

  return 0;
}
