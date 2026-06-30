#include <bits/stdc++.h>

using namespace std;

using ll = long long;

bool solve(int x, int y) {
    return (x % y) == 0;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i) {
        int x;
        int y;
        cin >> x >> y;
        if (solve(x, y)) {
            cout << "YES";
        } else {
            cout << "NO";
        }
        cout << "\n";
    }
}