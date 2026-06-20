#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int MOD = pow(10, 9) + 7;

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

// we can use another array
void solve(vector<int> arr) {
    // order matters so we should read from left to right
    vector<ll> dp = {0, 0, 0};
    // 0: How many 1's we have seen 
    // 1: How many 1, 2..'s we have seen
    //   This will be 2 * curr (because we could keep with out current path
    //   or go down and explore our new one) + 1's (because this also creates
    //   one new way we can go down)
    // 2: number of 1, 2.., 3's we have seen
    //   This will just be adding our current from dp[1]
    // Note: we should keep mod'ing what we have so it doesn't overflow
    for (int i = 0; i < arr.size(); ++i) {
        if (arr[i] == 1) {
            dp[0]++;
        } else if (arr[i] == 2) {
            int val = 2 * dp[1];
            val += dp[0];
            dp[1] = val;
            // worry: could this number get too big
            // if we mod it would it be fine, actually yeah because we adding
            // it only to the other case so let's do that as well
            dp[1] %= MOD;
        } else {
            // we need to be careful that this number doesn't get too big
            dp[2] += dp[1];
            dp[2] %= MOD;
        }
    }
    // The answer will end up just being what is in box 2:
    cout << dp[2] << "\n";
    return;
}

int main(void) {
    fast_io();
    int n;
    cin >> n;
    vector<int> arr;
    for (int i = 0; i < n; ++i) {
        int num;
        cin >> num;
        arr.push_back(num);
    }
    solve(arr);
    return 0;
}