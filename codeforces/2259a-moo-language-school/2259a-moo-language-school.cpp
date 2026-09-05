#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll solve() {
    int n, k;
    string s;
    cin >> n >> k >> s;
    ll count = 0;
    for (int i = 0; i < n;) {
        bool seen_free = false;
        for (int j = 0; j < k; ++j) {
            if (s[i] == '0') {
                seen_free = true;
            }
            ++i;
        }
        if (!seen_free) {
            count++;
        }
    }
    return count;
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
