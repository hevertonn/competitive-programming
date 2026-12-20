#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define debug(v) cout << #v << " = " << v << endl
#define st first
#define nd second

typedef long long ll;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int n, x;
  cin >> n >> x;

  vector<pair<ll, int>> v(n + 1);
  v[0] = {0, 0};

  for (int i = 1; i <= n; i++) {
    cin >> v[i].first;

    v[i].first += v[i - 1].first;
    v[i].second = i;
  }

  v.erase(v.begin());
  sort(v.begin(), v.end());

  ll o = 0;

  for (int i = 0; i < n; i++) {
    if (v[i].st == x) {
      o++;
    }

    ll target = v[i].st - x;

    auto lb = lower_bound(v.begin(), v.end(), pair<ll, int>(target, 0));

    if ((*lb).st == target) {
      auto rb =
          upper_bound(v.begin(), v.end(), pair<ll, int>(target, v[i].nd - 1));

      o += rb - lb;
    }
  }

  cout << o;

  return 0;
}
