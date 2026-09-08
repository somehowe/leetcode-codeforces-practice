#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--) {
        ll x;
        cin >> x;
        string s;
        bool not_valid = false;
        bool odd_zero = true;
        for (int i = 0; i < x; ++i) {
            char input;
            cin >> input;
            s += input;
            if (i % 2 == 1 && s[i] != '0') {
                odd_zero = false;
            }
            if ((i == 0 && s[i] == '0') || 
                (i != 0 && (s[i] == '0' && s[i - 1] == '0'))) {
                not_valid = true;
            }
        }
        if (not_valid) {
            cout << -1 << "\n";
            continue;
        }
        // most you can do is 3
        // will be 1 only when there is only 1 element
        // all the other cases will be either 2 or 3
        // you could also have in this case where 0 is on every other index
        if (x == 1 || odd_zero) {
            cout << 1 << "\n";
            continue;
        }
        // if we have even number of one sign then it is 3 else it is 
        // 2
        // like even number followed by sign switch then 3 else it is 2
        // all we want to know is an even number of a sign surrounded on both
        // sides
        int count = 0;
        bool middle = false;
        bool switched = false;
        for (int i = 1; i < x; ++i) {
            if (s[i] == 0) {
                middle = false;
            }
            if (s[i - 1] != s[i] && s[i] != 0) {
                if (middle) {
                    // we were in the middle of a rep
                    if (count % 2 == 0) {
                        cout << 3 << "\n";
                        switched = true;
                        break;
                    }
                }
            }
            if (s[i] != s[i - 1] && s[i] != '0' && s[i - 1] != '0') {
                count = 1;
                middle = true;
            }
            if (s[i] != '0' && s[i - 1] == s[i]) {
                count++;
            }
        }
        if (!switched) {
            cout << 2 << "\n";
        }
    } 
}