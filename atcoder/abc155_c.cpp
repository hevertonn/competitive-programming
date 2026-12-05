#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  map<string, int> f;

  while (n--) {
    string s;
    cin >> s;

    f[s]++;
  }

  for (auto p : f) {
    cout << p.first << ": " << p.second << endl;
  }

  return 0;
}
