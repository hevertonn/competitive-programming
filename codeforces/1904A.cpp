#include <bits/stdc++.h>
using namespace std;

typedef pair<int, int> pr;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int a, b, o = 0;
    cin >> a >> b;

    set<pr> cmb = {pr(a, b), pr(a, -b), pr(-a, b), pr(-a, -b),
                   pr(b, a), pr(b, -a), pr(-b, a), pr(-b, -a)};

    pr king;
    pr queen;
    cin >> king.first >> king.second;
    cin >> queen.first >> queen.second;

    for (pr stepA : cmb) {
      for (pr stepB : cmb) {
        pr pos(king.first + stepA.first + stepB.first,
               king.second + stepA.second + stepB.second);

        if (pos == queen) {
          o++;
        }
      }
    }

    cout << o << "\n";
  }

  return 0;
}
