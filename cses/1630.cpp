#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  vector<pair<int, int>> tasks(n);

  for (auto &[d, dl] : tasks) {
    cin >> d >> dl;
  }

  sort(tasks.begin(), tasks.end());

  int time = 0, out = 0;

  for (auto &[d, dl] : tasks) {
    time += d;
    out += dl - time;
  }

  cout << out;

  return 0;
}
