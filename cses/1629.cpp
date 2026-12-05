#include <bits/stdc++.h>
#include <climits>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  vector<pair<int, int>> movies(n);

  for (auto &[end, start] : movies) {
    cin >> start >> end;
  }

  sort(movies.begin(), movies.end());

  int l = INT_MIN, out = 0;

  for (auto &[end, start] : movies) {
    if (start >= l) {
      l = end;
      out++;
    }
  }

  cout << out;

  return 0;
}
