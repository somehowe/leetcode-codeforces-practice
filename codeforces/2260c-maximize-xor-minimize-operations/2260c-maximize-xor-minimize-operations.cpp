#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--) {
        ll x, y;
        cin >> x >> y;
        // we can just add them up and that gets us first value
        // now we just have to find the least amount of operations to do it in
        // we need the final to have no shared ones bits
        // we need x to be one of the 1's in the bit string
        // what is biggest number that is less than or equal to x but has same 
        // bits as as number
        ll ans = 0;
        ll i = 1;
        i <<= 29;
        // let's start from the left instead because bigger value is better as
        // it gives more options for the smaller more granular values
        while (i > 0) {
            if (((x + y) & i) + ans <= x) {
                ans += ((x + y) & i);
            }
            i >>= 1;
        }
        // ans is the final value of x
        cout << x + y << " " << x - ans << "\n";
    }
}