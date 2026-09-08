#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    int N;
    int K;
    cin >> N;
    cin >> K;
    vector<int> cost(N);
    for (int i = 0; i < N; ++i) {
        cin >> cost[i];
    }
    // dp here represents the cheapest it was to get to this this point
    vector<ll> dp(N, -1);
    dp[0] = 0;
    // for the first K it would just be the cost from the first because that 
    // is only where we could jump from
    for (int i = 1; i < K && i < N; ++i) {
        dp[i] = abs(cost[i] - cost[0]);
    }   
    for (int i = K; i < N; ++i) {
        // we need to see is it cheaper to jump from 2 blocks ago or most recent
        ll best = dp[i - K] + abs(cost[i - K] - cost[i]);
        for (int j = 1; j < K; ++j) {
            best = min(best,
                       dp[i - K + j] + (ll)abs(cost[i - K + j] - cost[i]));
        }
        dp[i] = best;
    }
    cout << dp[N - 1] << "\n";
}