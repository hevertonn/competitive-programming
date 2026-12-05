#include <bits/stdc++.h>
using namespace std;

#define loop(i, a, b) for (int i = a; i < b; i++)

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n, out = 0;
  cin >> n;

  vector<int> cs(n, 0), rs(n, 0);

  loop(i, 0, n) {
    loop(j, 0, n) {
      int in;
      cin >> in;

      cs[j] += in;
      rs[i] += in;
    }
  }

  loop(i, 0, n) {
    loop(j, 0, n) {
      if (cs[j] > rs[i]) {
        out++;
      }
    }
  }

  cout << out << "\n";

  return 0;
}
