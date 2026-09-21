#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int solved = 10;

        for (int i = 0; i < 3; ++i) {
            int input;
            cin >> input;
            solved = min(solved, input);

        }
        cout << n - solved << "\n";
    }
}