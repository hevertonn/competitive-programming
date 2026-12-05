#include <bits/stdc++.h>
using namespace std;

#define REP(i, a, b) for (int i = a; i < b; i++)

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;

  while (cin >> n) {
    set<int> s;

    int a;
    cin >> a;

    REP(i, 0, n - 1) {
      int b;
      cin >> b;

      int absolute = abs(a - b);

      if (absolute >= n) {
        break;
      }

      s.insert(absolute);
      a = b;
    }

    if (s.size() == n - 1 && !s.contains(0)) {
      cout << "Jolly\n";
    } else {
      cout << "Not jolly\n";
    }
  }

  return 0;
}
