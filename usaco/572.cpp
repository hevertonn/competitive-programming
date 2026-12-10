#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define debug(v) cout << #v << " = " << v << endl

typedef long long ll;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  freopen("bcount.in", "r", stdin);

  int n, q;
  cin >> n >> q;

  vector<tuple<int, int, int>> v(n + 1);

  for (unsigned int i = 1; i < v.size(); i++) {
    int in;
    cin >> in;

    auto &[f, s, t] = v[i - 1];

    switch (in) {
    case 1:
      v[i] = {f + 1, s, t};
      break;
    case 2:
      v[i] = {f, s + 1, t};
      break;
    case 3:
      v[i] = {f, s, t + 1};
      break;
    }
  }

  freopen("bcount.out", "w", stdout);

  while (q--) {
    int l, r;
    cin >> l >> r;

    auto [f0, s0, t0] = v[l - 1];
    auto [f1, s1, t1] = v[r];

    cout << f1 - f0 << " " << s1 - s0 << " " << t1 - t0 << endl;
  }

  return 0;
}
