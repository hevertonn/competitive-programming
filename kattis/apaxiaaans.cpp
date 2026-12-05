#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  string in, out;
  cin >> in;

  out = in.at(0);

  for (char c : in) {
    if (c != out.at(out.length() - 1)) {
      out += c;
    }
  }

  cout << out;

  return 0;
}
