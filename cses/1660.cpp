#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int n, x;
  cin >> n >> x;

  vector<long long> v(n);

  for (auto &e : v) {
    cin >> e;
  }

  int l = 0, r = 0, o = 0;
  long long sum = 0;

  while (r != v.size() || sum >= x) {
    if (sum < x) {
      sum += v[r];
      r++;
    }
    if (sum > x) {
      sum -= v[l];
      l++;
    }
    if (sum == x) {
      sum -= v[l];
      l++;
      o++;
    }
  }

  cout << o;

  return 0;
}
