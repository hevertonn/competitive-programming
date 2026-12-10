#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int n, x;
  cin >> n >> x;

  vector<long long> v0(n), v1;

  for (auto &e : v0) {
    cin >> e;
  }

  v1 = v0;

  sort(v0.begin(), v0.end());

  int l = 0, r = v0.size() - 1;

  while (l < r && v0[l] + v0[r] != x) {
    if (v0[l] + v0[r] < x) {
      l++;
    } else {
      r--;
    }
  }

  if (l != r && v0[l] + v0[r] == x) {
    for (int i = 0; i < n; i++) {
      if (v0[l] == v1[i] && l != -1) {
        cout << i + 1;
        l = -1;
        cout << " ";
      } else if (v0[r] == v1[i] && r != -1) {
        cout << i + 1;
        r = -1;
        cout << " ";
      }
    }
  } else {
    cout << "IMPOSSIBLE";
  }

  return 0;
}
