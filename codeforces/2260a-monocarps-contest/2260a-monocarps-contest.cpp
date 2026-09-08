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
        vector<int> zeros(n);
        int zero_count = 0;
        for (int i = 0; i < n; ++i) {
            cin >> zeros[i];
            if (zeros[i] == 0) zero_count++;
        }
        if (zero_count < 2) {
            cout << -1 << "\n";
            continue;
        }
        // always possible if 2 zeros
        // basically how far is 0 from the edge
        int first_zero = -1;
        int last_zero = 0;
        for (int i = 0; i < n; ++i) {
            if (zeros[i] == 0) {
                first_zero = i;
                break;
            }
        }
        for (int i = n - 1; i >= 0; --i) {
            if (zeros[i] == 0) {
                last_zero = i;
                break;
            }
        }
        if (first_zero == 0) {
            if (last_zero == n - 1) {
                cout << 0;
            } else {
                cout << 1;
            }
        } else {
            if (last_zero == n - 1) {
                cout << 1;
            } else {
                cout << 2;
            }
        }
        cout << "\n";
    } 
    return 0;
}