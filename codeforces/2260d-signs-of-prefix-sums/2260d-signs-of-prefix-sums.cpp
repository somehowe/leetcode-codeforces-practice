#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    ll t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        string s;
        cin >> s;
        // the biggest jump would be 3 because you can always go between
        // 1 and 2 and the biggest jump you would need to make is to go to -1
        // so we need to discover if it is 0, 1, 2, or 3
        // but it could also be impossible if first element is 0 or we have two
        // repeating 0's
        if (s[0] == '0') {
            cout << -1 << "\n";
            continue;
        }
        bool was_zero = false;
        bool updated = false;
        for (int i = 1; i < n; ++i) {
            if (s[i] == '0') {
                if (was_zero) {
                    cout << -1 << "\n";
                    updated = true;
                    break;
                } else {
                    was_zero = true;
                }
            } else {
                was_zero = false;
            }
        }
        if (updated) continue;
        // 0 can only happen if there is one element because we have to go 
        // between them and that is jump of at least 1
        if (n == 1) {
            // I was wrong cost 0 is never possible, technically I don't think 
            // I need this check
            cout << 1 << "\n";
            continue;
        }
        // now we have to decide between 1, 2, 3
        // if - to + then jump of at least 2 
        // if surrounded by opposite then for case 1 in middle that can be
        // 2 jump, for 2 that must be 3 jump, for 3 that can be 2 like 1 2 1
        // for 4 that can be 2 like 1 3 2 1 and then to build up the rest we can
        // just keep adding on 2 1 to the end, so -++- and +--+ is only case 
        // with 3
        // this could be better but will still have time complexity of O(n) * 4
        vector<vector<char>> opt = {{'-', '+', '+', '-'}, {'+', '-', '-', '+'}};
        bool is_done = false;
        for (int i = 3; i < n; ++i) {
            for (int j = 0; j < 2; ++j) {
                for (int k = 0; k < 5; ++k) {
                    if (k == 4) {
                        cout << 3 << "\n";
                        is_done = true;
                        break;
                    }
                    if (opt[j][k] != s[i - 3 + k]) {
                        break;
                    }
                }
                if (is_done) break;
            }
            if (is_done) break;
        }
        if (is_done) continue;
        // now it is either 1 or 2
        // only time we would get 2 is + to - or - to +
        // ++0 also another case that it would need to be 2
        // and I guess --0 as well
        updated = false;
        for (int i = 1; i < n; ++i) {
            if (s[i] == '+' && s[i - 1] == '-') {
                cout << 2 << "\n";
                updated = true;
                break;
            }
            if (s[i] == '-' && s[i - 1] == '+') {
                cout << 2 << "\n";
                updated = true;
                break;
            }
            if (s[i] == '0' && i % 2 == 0) {
                // if even index then there have been 
                cout << 2 << "\n";
                updated = true;
                break;
            }
        }
        if (updated) continue;
        // the only other option:
        cout << 1 << "\n";
    }
}