#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n, m;
  cin >> n >> m;

  vector<int> a(n);

  for (int &e : a) {
    cin >> e;
  }

  sort(a.begin(), a.end(), greater<>());

  int out = 0;

  while (m > 0) {
    m -= a[out++];
  }

  cout << out;

  return 0;
}
