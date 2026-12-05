#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    vector<int> v(3 * n);

    for (auto &x : v) {
      cin >> x;
    }

    sort(v.begin(), v.end(), greater<int>());

    int s = 0;

    for (int i = 1; i < 2 * n; i += 2) {
      s += v[i];
    }

    cout << s << "\n";
  }

  return 0;
}
