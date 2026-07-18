#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ll t;
    cin >> t;
    for (ll i = 0; i < t; ++i) {
        ll n;
        cin >> n;
        vector<ll> a(n);
        vector<ll> b(n);
        for (ll j = 0; j < n; ++j) {
            cin >> a[j];
        }
        for (ll j = 0; j < n; ++j) {
            cin >> b[j];
        }
        // how many are actually mismatched
        // we don't have to include 0's but we could if we need to if they 
        // are also mismatched
        ll mismatch = 0;
        ll mismatch1 = 0;
        ll zero_match = 0;
        ll one_match = 0;
        for (ll j = 0; j < n; ++j) {
            if (a[j] != b[j]) {
                mismatch++;
                if (a[j] == 1) {
                    // important to know because then we can change it
                    mismatch1++;
                }
            }
            if (a[j] == 0 && b[j] == 0) {
                zero_match = 1;
            }
            if (a[j] == 1 && b[j] == 1) {
                one_match = 1;
            }
        }   
        if (mismatch == 0) {
            cout << 0 << "\n";
        }
        else if ((mismatch1 % 2) == 1) {
            // then we could just flip all of these
            cout << 1 << "\n";
        }
        // now we have to determine if it is impossible
        // Now mismatch1 we know is even, if it 0 and there are still mismatches
        // then we can't do anything about those
        // because we can only do stuff when there are odd number of 1's
        // and we know that there are still mismatches
        // we could also borrow from another number to help us but then we would
        // need on the next step to have an odd number of mismatches
        // having a one_match is a necessary part of switching it
        else if (mismatch1 == 0 && (!zero_match || !one_match)) {
            cout << -1 << "\n";
        }
        // the only other case is that we have even number of mismatches that 
        // are not 0 and we can resolve these one at a time like in groups:
        else {
            cout << 2 << "\n";
        }
    }
    return 0;
}