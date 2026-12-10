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

    vector<int> v(n);

    for (auto &e : v) {
      cin >> e;
    }

    int l = 0, r = v.size() - 1;

    for (unsigned int i = 0; i < v.size(); i++) {
      if (i % 2 == 0) {
        cout << v[l];
        l++;
      } else {
        cout << v[r];
        r--;
      }

      cout << " ";
    }

    cout << "\n";
  }

  return 0;
}
