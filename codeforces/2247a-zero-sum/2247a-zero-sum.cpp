#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int main() {
    ll t;
    cin >> t;
    for (ll i = 0; i < t; ++i) {
        ll n;
        cin >> n;
        ll count_neg = 0;
        ll count_pos = 0;
        for (ll j = 0; j < n; ++j) {
            ll a;
            cin >> a;
            (a < 0) ? count_neg++ : count_pos++;
        }
        // flipping a 1 and -1 wouldn't help us but flipping 1 1 or -1 -1 would
        // change the difference by 4, so we only need to see if difference
        // is divisible by 4
        if ((count_neg - count_pos) % 4 == 0) {
            cout << "YES\n"; 
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}