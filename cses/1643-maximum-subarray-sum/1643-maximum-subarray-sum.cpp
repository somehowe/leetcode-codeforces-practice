#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    // if curr_sum dips below 0 it would make 0 sense to keep using it
    ll curr_sum = a[0];
    ll max_sum = a[0];
    for (int i = 1; i < n; ++i) {
        if (curr_sum < 0) {
            // it is not going to help us get something greater:
            curr_sum = a[i];
        } else {
            curr_sum += a[i];
        }
        max_sum = max(max_sum, curr_sum);
    }
    cout << max_sum << "\n";
}
