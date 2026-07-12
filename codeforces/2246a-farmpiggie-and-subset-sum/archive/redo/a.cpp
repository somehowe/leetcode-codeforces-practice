#include <bits/stdc++.h>

using namespace std;

void solve(int num) {
    for (int i = num; i >= 1; --i) {
        cout << i;
        if (i != 1) {
            cout << " ";
        }
    }
    cout << "\n";
}

int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i) {
        int num;
        cin >> num;
        solve(num);
    }
}