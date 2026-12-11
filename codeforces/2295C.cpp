#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define debug(v) cout << #v << " = " << v << endl

typedef long long ll;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n, x;
    cin >> n >> x;

    ll prev = 0;
    bool p = true;
    string out = "";

    while (n--) {
      ll in;
      cin >> in;

      if (p) {
        if (in >= prev) {
          out += "-";
          prev = in;
        } else if (in + x >= prev) {
          if (in * x >= prev && in * x < in + x) {
            out += "*";
            prev = in * x;
          } else {
            out += "+";
            prev = in + x;
          }
        } else if (in * x >= prev) {
          out += "*";
          prev = in * x;
        } else {
          p = false;
        }
      }
    }

    if (p) {
      cout << out;
    } else {
      cout << "-1";
    }

    cout << endl;
  }

  return 0;
}
