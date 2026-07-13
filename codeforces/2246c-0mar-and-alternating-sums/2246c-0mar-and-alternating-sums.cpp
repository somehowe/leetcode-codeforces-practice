#include <bits/stdc++.h>

using namespace std;

using ll = long long;

ll MOD = 1e9 + 7;

ll solve(vector<ll> arr) {
    ll distinct = 1;
    ll n = arr.size();
    ll off_by_1 = 0;
    for (int i = 1; i < n; ++i) {
        if (arr[i] != arr[i - 1]) {
            if (arr[i] == arr[i - 1] + 1) {
                off_by_1++;
            }
            distinct++;
        }
    }
    ll power = n - distinct;
    int ans = 1;
    for (int i = 0; i < power; ++i) {
        ans *= 2;
        ans %= MOD;
    }
    return (arr[0] == -1) ? ((off_by_1 + 1) * ans) % MOD : ans;   
}

int main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i) {
        int n;
        cin >> n;
        vector<long long> arr(n);
        for (int j = 0; j < n; ++j) {
            cin >> arr[j];
        }
        cout << solve(arr) << "\n";
    }
    return 0;
}