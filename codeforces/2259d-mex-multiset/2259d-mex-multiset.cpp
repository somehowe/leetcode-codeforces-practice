#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    ll zero_count = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] == 0) {
            zero_count++;
            if (zero_count >= 2) {
                break;
            }
        }
    }
    if (!zero_count) {
        // we can just put it all into 1, because then all of them will be 0
        cout << "yes" << "\n";
        for (ll i = 0; i < n; ++i) {
            cout << "A";
        }
        cout << "\n";
    }
    // now it is either 1 or 2
    // thus right side of equality is 2
    else if (zero_count == 2) {
        // we can just use both and put them in seperate categories and be good
        cout << "yes" << "\n";
        bool seen_zero = false;
        for (int i = 0; i < n; ++i) {
            if (a[i] != 0) {
                cout << "A";
            } else if (seen_zero) {
                cout << "B"; 
            } else {
                cout << "C";
                seen_zero = true;
            }
        }
        cout << "\n";
    }

    // only other case is when there is one zero
    // always false because the other 2 will be Mex 0
    else {
        cout << "no" << "\n";
    }
    return;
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
