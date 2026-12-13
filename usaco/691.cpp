#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define debug(v) cout << #v << " = " << v << endl

typedef long long ll;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  freopen("hps.in", "r", stdin);
  freopen("hps.out", "w", stdout);

  int n;
  cin >> n;

  vector<char> v(n);
  map<char, int> m;

  for (auto &e : v) {
    cin >> e;
    m[e]++;
  }

  int o = 0;
  map<char, int> m1;

  for (auto &e : v) {
    m1[e]++;
    int sum = max(max(m1['H'], m1['P']), m1['S']) +
              max(max(m['H'] - m1['H'], m['P'] - m1['P']), m['S'] - m1['S']);

    if (sum > o) {
      o = sum;
    }
  }

  cout << o;

  return 0;
}
