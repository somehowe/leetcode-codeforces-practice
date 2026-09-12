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
        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        // so having 0 means it is included and anything greater is excluded
        vector<int> diff(n, 0);
        for (int i = 1; i <= n; ++i) {
            int lo = i * a[i - 1];
            int hi = i * (a[i - 1] + 1);
            // we can't have this range since if we divide by x then we would
            // have y be a value in this range and then y / x would be a1
            // and then a1 would no longer be the mex
            if (lo < n) diff[lo]++;
            if (hi < n) diff[hi]--;
        }
        // now we need to count how many values we are including
        int count = !diff[0];
        for (int i = 1; i < n; ++i) {
            diff[i] += diff[i - 1];
            if (diff[i] == 0) count++;
        }
        cout << count << "\n";
        for (int i = 0; i < n; ++i) {
            if (diff[i] == 0) {
                cout << i << " ";
            }
        }
        cout << "\n";
    }
}