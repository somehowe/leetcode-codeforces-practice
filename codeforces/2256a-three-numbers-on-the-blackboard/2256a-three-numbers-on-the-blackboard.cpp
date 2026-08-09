#include <bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  for (int i = 0; i < t; ++i) {
    vector<int> input(3);
    cin >> input[0] >> input[1] >> input[2];
    sort(input.begin(), input.end());
    input[2] = min(input[2], input[0] + input[1]);
    int right = max(input[2], input[1]);
    cout << right - input[0] << "\n";
  }
  return 0;
}
