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
        bool on_plus = false;
        bool on_neg = false;
        int plus_count = 0;
        int neg_count = 0;
        bool switched = false;
        bool zero_start = false;
        bool zero_between = false;
        for (int i = 0; i < x; ++i) {
            if (i > 0 && s[i - 1] == '0') {
                zero_between = true;
            }
            if (s[i] == '0') {
                // we do nothing in this case and just reset
                plus_count = 0;
                neg_count = 0;
                on_plus = false;
                on_neg = false;
                zero_start = true;
            } else if (s[i] == '+') {
                // we should reset it
                if (!on_plus) {
                    plus_count = 0;
                    on_plus = true;
                    // let's see what we had switched from
                    if (on_neg) {
                        if (!zero_start && neg_count % 2 == 0) {
                            cout << 3 << "\n";
                            switched = true;
                            break;
                        }
                        if (!zero_between) {
                            zero_start = false;
                        }
                        // we need to reset this
                        neg_count = 0;
                        on_neg = false;
                    } else {
                        // we were on zero nothing here
                    }
                }
                plus_count++;
            } else {
                // we should reset it
                if (!on_neg) {
                    neg_count = 0;
                    on_neg = true;
                    // let's see what we had switched from
                    if (on_plus) {
                        if (!zero_start && plus_count % 2 == 0) {
                            cout << 3 << "\n";
                            switched = true;
                            break;
                        }
                        if (!zero_between) {
                            zero_start = false;
                        }
                        // we need to reset this
                        plus_count = 0;
                        on_plus = false;
                    } else {
                        // we were on zero nothing here
                    }
                }
                neg_count++;
            }
        }
        zero_between = false;
        if (!switched) {
            cout << 2 << "\n";
        }
    } 
}