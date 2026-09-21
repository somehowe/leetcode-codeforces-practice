#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        // n is the number of sections
        // we can do bi = ai - i
        // because that stays constant no matter where we go so it allows
        // us to move this around and we notice that adding a position
        // we would get constant if in decreasing order and sepereated
        // so the longest path with that basically.
        vector<int> b(n);
        for (int i = 0; i < n; ++i) {
            int input;
            cin >> input;
            b[i] = input - i;
        }
        sort(b.rbegin(), b.rend());
        int count = 1;
        int max_count = 1;
        // we first need to remove any duplicates
        int p = 0;
        for (int i = 1; i < n; ++i) {
            if (b[p] == b[i]) {
                continue;
            } else {
                // they are not equal
                p++;
                b[p] = b[i];
            }
            // p ends up being on the element that we are sure about
        }
        for (int i = 1; i <= p; i++) {
            if (b[i - 1] - 1 == b[i]) {
                count++;
                max_count = max(max_count, count);
            } else {
                // not equal so we have to reset and start at this one
                count = 1;
            }
        }
        cout << max_count << "\n";
    }
}