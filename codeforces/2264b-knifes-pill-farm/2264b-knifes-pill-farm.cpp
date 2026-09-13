#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        priority_queue<ll> pq;
        ll total = 0;
        ll ans = LLONG_MIN;
        for (int i = 0; i < n; ++i) {
            ll val;
            cin >> val;
            if (pq.size() == m - 1) {
                // we could have this be our new end position
                ans = max(ans, (m * val) - total);
            }
            total += val;
            pq.push(val);
            if (pq.size() > m - 1) {
                // take off the biggest value
                total -= pq.top();
                pq.pop();
            }
        }
        cout << ans << "\n";
    }
}