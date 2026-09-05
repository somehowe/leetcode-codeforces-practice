#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll n;
    cin >> n;
    // what if the first and last -1 we see we make it 1 and then the rest 0
    vector<ll> input(n);
    for (ll i = 0; i < n; ++i) {
        cin >> input[i];
    }
    for (int i = 0; i < n; ++i) {
        if (input[i] == 1) {
            break;
        } else if (input[i] == -1) {
            input[i] = 1;
            break;
        }
    }
    for (int i = n - 1; i >= 0; --i) {
        if (input[i] == 1) {
            break;
        } else if (input[i] == -1) {
            input[i] = 1;
            break;
        }
    }
    for (int i = 0; i < n; ++i) {
        if (input[i] == -1) {
            cout << 0 << ' ';
        } else {
            cout << input[i] << ' ';
        }
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
