#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int solve(ll x) {
    int i = 1;
    while (x != 0) {
        i *= 10;
        x /= 10;
    }
    return i + 1;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i) {
        ll x;
        // x is guaranteed to be good
        cin >> x;
        cout << solve(x) << "\n";
    }
}