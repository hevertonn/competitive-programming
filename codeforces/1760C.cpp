#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    vector<int> s(n);
    int grtA = 0, grtB = 0;

    for (int &e : s) {
      cin >> e;

      if (e > grtA) {
        if (grtA > grtB) {
          grtB = grtA;
        }

        grtA = e;
      } else if (e > grtB) {
        grtB = e;
      }
    }

    for (int e : s) {
      if (e != grtA) {
        cout << e - grtA << " ";
      } else {
        cout << e - grtB << " ";
      }
    }

    cout << "\n";
  }

  return 0;
}
