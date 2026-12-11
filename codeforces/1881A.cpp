#include <bits/stdc++.h>
#include <string>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n, m, o = 0;
    cin >> n >> m;

    string x, s;
    cin >> x >> s;

    while (x.find(s) == string::npos && x.length() < m + n - 1) {
      x += x;
      o++;
    }

    if (x.find(s) == string::npos) {
      cout << -1 << "\n";
    } else {
      cout << o << "\n";
    }
  }

  return 0;
}
