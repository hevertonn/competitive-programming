#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n, o = 0, b;
    cin >> n;
    n--;

    while (n--) {
      cin >> b;
      o -= b;
    }

    cout << o << "\n";
  }

  return 0;
}
