#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n, k;
    cin >> n >> k;

    string ans = "NO\n";

    while (n--) {
      int buff;
      cin >> buff;
      if (buff == k) {
        ans = "YES\n";
      }
    }

    cout << ans;
  }

  return 0;
}
