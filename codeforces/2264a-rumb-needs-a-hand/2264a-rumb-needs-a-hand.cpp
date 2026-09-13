#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        // are they in their right spot, if not they should be in decreasing 
        // order
        bool possible = true;
        int high = 101;
        for (int i = 0; i < n; ++i) {
            int input;
            cin >> input;
            if (i + 1 == input) {
                // then we are in the right order and we are good
                continue;
            }
            if (input >= high) {
                possible = false;
            } else {
                high = input;
            }
        }
        if (possible) {
            cout << "yes\n"; 
        } else {
            cout << "no\n";
        }
    }
}