#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    int N;
    cin >> N;
    vector<int> cost(N);
    for (int i = 0; i < N; ++i) {
        cin >> cost[i];
    }
    // dp here represents the cheapest it was to get to this this point
    vector<ll> dp(N, -1);
    dp[0] = 0;
    dp[1] = abs(cost[1] - cost[0]);
    for (int i = 2; i < N; ++i) {
        // we need to see is it cheaper to jump from 2 blocks ago or most recent
        dp[i] = min(dp[i - 1] + abs(cost[i] - cost[i - 1]), 
                    dp[i - 2] + abs(cost[i] - cost[i - 2]));
    }
    cout << dp[N - 1] << "\n";
}