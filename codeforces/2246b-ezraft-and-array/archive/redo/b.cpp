#include <bits/stdc++.h>

using namespace std;

void solve(int num) {
    if (num == 1) {
        cout << 1 << "\n";
        return;
    }
    if (num == 2) {
        cout << -1 << "\n";
        return;
    }
    cout << "1 2 3";
    long long sum = 6;
    for (int i = 0; i < num - 3; ++i) {
        cout << " " << sum;
        sum *= 2;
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