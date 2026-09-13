#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int MOD = 998244353;

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        // the number of valid trees will be (n - 1)!
        vector<ll> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        sort(a.begin(), a.end(), greater<int>());
        vector<ll> dp(n);
        dp[0] = 0;
        ll fact = 1;
        ll total = a[0];
        for (ll i = 1; i < n; ++i) {
            dp[i] = (i * dp[i - 1] + ((((total * fact - fact * ((i * a[i]) % MOD))) % MOD) + MOD) % MOD) % MOD;
            fact = (fact * i) % MOD;
            total = (total + a[i]) % MOD;
        }
        cout << dp[n - 1] << "\n";
    }
}