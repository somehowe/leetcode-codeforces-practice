#include <bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  for (int i = 0; i < t; ++i) {
    int n;
    cin >> n;
    string s;
    cin >> s;
    int even = -1;
    int even_pos = 2;
    int odd_pos = 2;
    int odd = -1;
    for (int j = 0; j < n; ++j) {
      // we need it to rotate for each
      if ((j % 2) == 0) {
        // it is the even track
        if (s[j] != '?') {
          if (even == -1) {
            even = (s[j] == '1') ? 0 : 1; // we will need it to be the opposite on the next one
            even_pos = 1;
          } else {
            if (even != s[j] - '0') {
              even_pos = 0;
            }
            even = (s[j] == '1') ? 0 : 1;
          }
        } else {
          if (even != -1) {
            even = (even == 1) ? 0 : 1;
          }
        }
      } else {
        // odd track
        if (s[j] != '?') {
          if (odd == -1) {
            odd = (s[j] == '1') ? 0 : 1;
            odd_pos = 1;
          } else {
            if (odd != s[j] - '0') {
              odd_pos = 0;
            }
            odd = (s[j] == '1') ? 0 : 1;
          }
        } else {
          if (odd != -1) {
            odd = (odd == 1) ? 0 : 1;
          }
        }
      }
    }
    cout << even_pos * odd_pos << "\n";
  }
  return 0;
}
