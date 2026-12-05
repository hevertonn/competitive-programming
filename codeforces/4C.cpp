#include <bits/stdc++.h>
#include <ios>
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  map<string, int> db;

  while (n--) {
    string un;
    cin >> un;

    if (db[un] == 0) {
      cout << "OK" << "\n";
    } else {
      cout << un << db[un] << "\n";
    }

    db[un]++;
  }

  return 0;
}
