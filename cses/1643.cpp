#include <bits/stdc++.h>
#include <limits>
using namespace std;

#define endl "\n"
#define debug(v) cout << #v << " = " << v << endl

typedef long long ll;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  vector<int> v(n);

  for (auto &e : v) {
    cin >> e;
  }

  unsigned int l = 0, r = 0;
  ll sum = 0, max = numeric_limits<ll>::min();

  while ((sum - v[l] > sum && l + 1 < r) || r < v.size()) {
    if ((sum < 0 || sum - v[l] > sum) && l + 1 < r) {
      sum -= v[l];
      l++;
    } else {
      sum += v[r];
      r++;
    }

    if (sum > max) {
      max = sum;
    }
  }

  cout << max;

  return 0;
}
