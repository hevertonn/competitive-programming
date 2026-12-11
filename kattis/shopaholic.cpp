#include <algorithm>
#include <bits/stdc++.h>
#include <functional>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  vector<int> prices;

  while (n--) {
    int in;
    cin >> in;

    prices.push_back(in);
  }

  sort(prices.begin(), prices.end(), greater<int>());

  long long maxDisc = 0;

  for (int i = 1; i <= prices.size(); i++) {
    if (i % 3 == 0) {
      maxDisc += prices[i - 1];
    }
  }

  cout << maxDisc;

  return 0;
}
