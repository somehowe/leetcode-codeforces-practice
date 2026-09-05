#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll solve() {
    ll n;
    cin >> n;
    ll even_div4 = 0;
    ll even_ndiv4 = 0;
    ll count_odd = 0;
    for (ll i = 0; i < n; ++i) {
        ll input;
        cin >> input;
        if (input % 2 == 0) {
            if (input % 4 == 0) {
                even_div4++;
            } else {
                even_ndiv4++;
            }
        } else{
            count_odd++;
        }
    } 
    return max({even_div4, even_ndiv4, count_odd});
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        cout << solve() << "\n";
    }

    return 0;
}
