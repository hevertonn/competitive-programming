#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    long long n, k, x;
    cin >> n >> k >> x;

    long long lb = k * (k + 1) / 2;
    long long ub = n * k - (lb - k);

    if (x >= lb && x <= ub) {
      cout << "YES\n";
    } else {
      cout << "NO\n";
    }
  }

  return 0;
}
