#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n, m;
    cin >> n >> m;

    vector<vector<long long>> v(m);

    for (int i = 0; i < n; i++) {
      for (auto &e : v) {
        int i;
        cin >> i;

        e.push_back(i);
      }
    }

    for (auto &e : v) {
      sort(e.begin(), e.end(), greater<int>());
    }

    long long o = 0;

    for (int i = 0; i < n; i++) {
      for (auto &e : v) {
        o += e[i] * (n - (1 + 2 * i));
      }
    }

    cout << o << "\n";
  }

  return 0;
}
