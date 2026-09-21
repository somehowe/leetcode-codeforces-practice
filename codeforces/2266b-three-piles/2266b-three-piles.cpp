#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int main() {
    int t;
    cin >> t;
    while (t--) {
       ll a, b, c;
       cin >> a >> b >> c;
        // alice wants to maximize
        // bob wants to minimize
        // the only real choice is whether a player should take all the stones
        // Alice goes first
        // if a is greater than b then it would always help to have more we can 
        // just take all, even equal to we might as well take all
        if (a >= b) {
            cout << a + c - b << "\n";
        } else {
            // a must be less than b
            // if the difference exceeds what a currently has we would definitely take that
            if (abs(a - b) < abs(a + c - b)) {
                cout << abs(a + c - b) << "\n";
            } else {
                // the difference does not benefit us very much
                // so we shouldn't take, and b won't take either because him taking
                // would only increase how many he has
                cout << abs(a - b) << "\n";
            }
        }
    }
}