#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n;
    string in;

    cin >> n >> in;

    set<char> s;
    int b = 0;

    for (int i = 0; i < n; i++) {
      if (s.contains(in[i])) {
        b++;
      } else {
        b += 2;
        s.insert(in[i]);
      }
    }

    cout << b << "\n";
  }

  return 0;
}
