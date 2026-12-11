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

    vector<pair<int, int>> v(n);
    int grt = 0;

    for (int i = 0; i < n; i++) {
      int in;
      cin >> in;

      if (in > grt)
        grt = in;

      v[i] = {in, i + 1};
    }

    pair<int, int> f = v[0];

    sort(v.begin(), v.end());

    if (f.first != grt) {
      v.push_back(f);
    }

    ll o = 0;

    for (int i = v.size() - 1; i > 0; i--) {
      o += abs(v[i].second - v[i - 1].second);
    }

    cout << o << endl;
  }

  return 0;
}
