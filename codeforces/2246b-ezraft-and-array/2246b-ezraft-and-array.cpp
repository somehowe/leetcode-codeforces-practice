#include <bits/stdc++.h>

using namespace std;

void solve(int n) {
    // we need to have integers in our array
    if (n == 1) {
        cout << "1\n";
        return;
    } else if (n == 2) {
        cout << "-1\n"; // impossible
        return;
    }
    cout << "1 2 3";
    long long sum = 6;
    for (int i = 0; i < n - 3; i++) {
        cout << " " << sum;
        sum *= 2;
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