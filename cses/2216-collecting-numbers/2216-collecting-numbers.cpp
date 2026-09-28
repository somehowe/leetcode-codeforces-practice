#include <bits/stdc++.h>
#include <cmath>
using namespace std;
using ll = long long;

int main() {
    ll n;
    cin >> n;
    vector<int> val_to_pos(n + 1, 0);
    int count = 1;
    for (int i = 1; i <= n; ++i) {
        int input;
        cin >> input;
        val_to_pos[input] = i;
    }
    // we would have to do another pass if we end up going back down for the 
    // next number
    for (int i = 2; i <= n; ++i) {
        if (val_to_pos[i] < val_to_pos[i - 1]) {
            // if pos is less than before then we would have to start new
            count++;
        }
    }
    cout << count << "\n";
}
