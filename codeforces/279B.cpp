#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int n, t;
  cin >> n >> t;

  vector<int> v(n);

  for (auto &e : v) {
    cin >> e;
  }

  int l = 0, r = 0, sum = 0, c = 0, o = 0;

  while (r != v.size()) {
    if (sum + v[r] <= t) {
      sum += v[r], r++, c++;
    } else {
      sum -= v[l], l++, c--;
    }

    if (c > o) {
      o = c;
    }
  }

  cout << o;

  return 0;
}
