#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 1'000'000'007;

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    int h, w;
    cin >> h >> w;
    vector<vector<char>> grid(h, vector<char>(w));
    for (int i = 0; i < h; ++i) {
        for (int j = 0; j < w; ++j) {
            cin >> grid[i][j];
        }
    }
    vector<vector<ll>> dp(h, vector<ll>(w, 1));
    for (int i = 0; i < w; ++i) {
        if (grid[0][i] == '#') {
            // it would all be blocked off
            while (i < w) {
                dp[0][i] = 0;
                i++;
            }
            break;
        }
    }
    for (int j = 0; j < h; ++j) {
        if (grid[j][0] == '#') {
            // it would all be blocked off
            while (j < h) {
                dp[j][0] = 0;
                j++;
            }
            break;
        }
    }
    for (int i = 1; i < h; ++i) {
        for (int j = 1; j < w; ++j) {
            if (grid[i][j] == '#') {
                dp[i][j] = 0;
            } else {
                dp[i][j] = (dp[i][j - 1] + dp[i - 1][j]) % MOD;
            }
        }
    }
    cout << dp[h - 1][w - 1] << "\n";
    return 0;
}