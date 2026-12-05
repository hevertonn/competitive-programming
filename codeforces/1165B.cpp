#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  vector<int> a(t);

  for (int &e : a) {
    cin >> e;
  }

  sort(a.begin(), a.end());

  int p = 1, out = 0;

  for (int e : a) {
    if (e >= p) {
      p++;
      out++;
    }
  }

  cout << out << "\n";

  return 0;
}
