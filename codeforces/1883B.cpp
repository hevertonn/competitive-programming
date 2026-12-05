#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    map<char, int> frequency;

    for (int i = 0; i < n; i++) {
      frequency[s.at(i)]++;
    }

    int odd = 0;

    for (pair<char, int> p : frequency) {
      if (p.second % 2 != 0) {
        odd++;
      }
    }

    if (k >= odd || odd - k == 1) {
      cout << "YES\n";
    } else {
      cout << "NO\n";
    }
  }

  return 0;
}
