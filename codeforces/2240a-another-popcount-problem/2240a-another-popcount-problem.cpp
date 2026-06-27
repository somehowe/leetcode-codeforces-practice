#include <bits/stdc++.h>

using namespace std;

using ll = long long;

ll solve(int n, int k) {
    // idea instead is that we have k buckets
    ll cost = 1;
    ll total = 0;
    while (true) {
        if (k * cost > n) {
            // we will extract everything we can from this level and break
            total += n / cost; // this will round down so safe
            break;
        } else {
            // all k's get another 1 in them
            total += k;
            n -= k * cost;
            cost *= 2;
        }
    }
    return total;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int runs;
    cin >> runs;
    for (int i = 0; i < runs; ++i) {
        int n, k;
        cin >> n >> k;
        cout << solve(n, k) << "\n";
    }
}