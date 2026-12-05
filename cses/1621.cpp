#include <bits/stdc++.h>
#include <ios>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  set<int> x;

  while (n--) {
    int in;
    cin >> in;

    x.insert(in);
  }

  cout << x.size();

  return 0;
}
