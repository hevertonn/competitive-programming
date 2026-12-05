#include <bits/stdc++.h>
using namespace std;

#define REP(i, a, b) for (int i = a; i < b; i++)

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  REP(i, 0, n) {
    int g;
    cin >> g;

    set<int> s;

    while (g--) {
      int in;
      cin >> in;

      if (!s.contains(in)) {
        s.insert(in);
      } else {
        s.erase(in);
      }
    }

    cout << "Case #" << i + 1 << ": " << *s.begin() << "\n";
  }

  return 0;
}
