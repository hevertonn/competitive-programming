#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n, c;
    cin >> n >> c;

    map<int, int> ppo;

    while (n--) {
      int key;
      cin >> key;

      ppo[key]++;
    }

    int out = 0;

    for (auto &[key, value] : ppo) {
      if (c < value) {
        out += c;
      } else {
        out += value;
      }
    }

    cout << out << "\n";
  }

  return 0;
}
