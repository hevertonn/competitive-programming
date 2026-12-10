#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define debug(v) cout << #v << " = " << v endl

typedef long long ll;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    string s;
    cin >> s;

    string o;
    char c;
    bool e = true;

    for (char ch : s) {
      if (e) {
        c = ch;
        e = false;
      } else if (c == ch) {
        o += c;
        e = true;
      }
    }

    cout << o << endl;
  }

  return 0;
}
