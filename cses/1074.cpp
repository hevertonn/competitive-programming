#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  vector<int> vec(n);

  for (auto &x : vec) {
    cin >> x;
  }

  sort(vec.begin(), vec.end());

  int m = vec[vec.size() / 2];

  long long cost = 0;

  for (auto x : vec) {
    cost += abs(m - x);
  }

  cout << cost;

  return 0;
}
