#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    ll N, W;
    cin >> N >> W;
    vector<ll> w(N), v(N);
    for (int i = 0; i < N; ++i) {
        cin >> w[i] >> v[i];
    }
    vector<vector<ll>> dp(N + 1, vector<ll>(W + 1, 0));
    // the first row should start off as 0 because with N = 0 there are no
    // objects so there can be no weight
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j <= W; ++j) {
            // either choose above or the new value when we had the max at that
            // earlier weight
            if (w[i] <= j) {
                dp[i + 1][j] = max(dp[i][j], v[i] + dp[i][j - w[i]]); 
            } else {
                // we can't go with the new option, so just bring forward the old
                dp[i + 1][j] = dp[i][j];
            }
        }
    }
    cout << dp[N][W] << "\n";
}