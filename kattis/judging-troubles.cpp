#include <bits/stdc++.h>
using namespace std;

#define REP(i, a, b) for (int i = a; i < b; i++)

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  map<string, int> rA, rB;

  string in;

  REP(i, 0, n) {
    cin >> in;

    rA[in]++;
  }

  REP(i, 0, n) {
    cin >> in;

    rB[in]++;
  }

  int out = 0;

  for (auto &[key, value] : rA) {
    out += min(value, rB[key]);
  }

  cout << out;

  return 0;
}
