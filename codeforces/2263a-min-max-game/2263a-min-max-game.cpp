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
        int c1 = 0;
        for (int i = 0; i < n; ++i) {
            int temp;
            cin >> temp;
            if (temp) c1++;
        }
        cout << ((c1 >= n - c1) ? "Bessie" : "Elsie") << "\n";
    }
}