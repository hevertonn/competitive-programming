#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define debug(v) cout << #v << " = " << v << endl

typedef long long ll;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    set<int> v;
    vector<int> v0 = {1, 3, 4, 6, 7, 9, 10, 12, 13, 15};

    while (n--) {
      int in;
      cin >> in;

      v.insert(in);
    }

    int out = -1;

    for (auto e : v0) {
      if (v.contains(e)) {
        out = e;
        break;
      }
    }

    cout << out << endl;
  }

  return 0;
}
