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

  int n;
  cin >> n;

  multiset<int> set;

  while (n--) {
    int in;
    cin >> in;

    auto ub = set.upper_bound(in);

    if (ub != set.end()) {
      set.erase(ub);
    }

    set.insert(in);
  }

  cout << set.size();

  return 0;
}
