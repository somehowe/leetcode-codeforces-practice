#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--) {
        ll x, y, k;
        cin >> x >> y >> k;
        // k months
        // x = number of projects
        // y = number of employes
        // every month it increases by 1
        // we can half how long search is by checking the middle
        ll total = 0;
        for (ll i = 0; i < k; ++i) {
        // I don't understand how this optimization would make it so much faster
        // I thought it would only cut the work by half
            if ((y + i) / 2 < (x + i)) {
                total += (k - i) * (y - x);
                break;
            }
            total += (y + i) % (x + i);
        }
        cout << total << "\n";   
    }
}