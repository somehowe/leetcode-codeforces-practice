#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int main() {
    int t;
    cin >> t;
    while (t--) {
        // we want min operations in increasing order so 0's first and 1's next
        int n;
        cin >> n;
        string s;
        cin >> s;
        int count_ones = 0;
        for (int i = 0; i < n; ++i) {
            if (s[i] == '1') {
                count_ones++;
            }
        }
        int count_zero = n - count_ones;
        // only case this wouldn't work for is if the first digit is one
        if (s[0] == '1') {
           cout << count_zero << "\n";
            continue;
        }
        // else we can turn any digit
        // we can go through and say where we want our cut to be and how many
        // would be on the left or the right 
        ll min_count = LLONG_MAX;
        // the number of zeros before is 0 starting out and same for ones
        ll zeros_before = 0;
        ll ones_before = 0;
        ll zeros_after = count_zero;
        ll ones_after = count_ones;
        for (int i = 0; i <= n; ++i) {
            min_count = min(min_count, zeros_after + ones_before);
            if (i == n) continue;
            if (s[i] == '1') {
                ones_before++;
                ones_after--;
            } else {
                // it is a 0
                zeros_before++;
                zeros_after--;
            }
        }
        cout << min_count << "\n";
    }
}