#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ll t;
    cin >> t;
    for (ll i = 0; i < t; ++i) {
        ll n, k, m;
        cin >> n >> k >> m;
        if (k > m) {
            // by the pigeonhole principle like if we have prefix sums then
            // they will add up and must have the same remainder 
            // so we will choose that or like get 
            cout << "NO\n";
            return 0;
        }
        cout << "YES\n";
        for (int i = 0; i < k - 1; ++i) {
            cout << 1 << " ";
        }
        cout << m - k + 1 << "\n"
    }
}