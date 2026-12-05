#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n, c = 0, co = 0;
    cin >> n;

    string s;
    cin >> s;

    for (int i = 0; i < n; i++) {
      if (s.at(i) == '.') {
        c++;
        co++;
      } else {
        co = 0;
      }

      if (co == 3) {
        c = -1;
        break;
      }
    }

    if (c == -1) {
      cout << 2 << "\n";
    } else {
      cout << c << "\n";
    }
  }

  return 0;
}
