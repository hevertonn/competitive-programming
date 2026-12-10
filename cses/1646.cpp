#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define debug(v) cout << #v << " = " << v endl

typedef long long ll;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int n, q;
  cin >> n >> q;

  vector<ll> v(n + 1);

  for (int i = 1; i <= n; i++) {
    cin >> v[i];
    v[i] += v[i - 1];
  }

  while (q--) {
    int l, r;
    cin >> l >> r;

    cout << v[r] - v[l - 1] << endl;
  }

  return 0;
}
