#include <bits/stdc++.h>

using namespace std;

void solve(int n) {
    // always do n down to 1
    for (int i = n; i >= 1; --i) {
        cout << i;
        if (i != 1) {
            cout << " ";
        }
    }
    cout << "\n";
}

int main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i) {
        int n;
        cin >> n;
        solve(n);
    }
    return 0;
}