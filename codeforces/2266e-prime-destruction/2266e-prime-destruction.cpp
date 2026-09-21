#include <bits/stdc++.h>

using namespace std;

using ll = long long;

// we are trying to find f(k) which is the minimum number of operations required
// starting from original multiset to get to a position where everything in set
// is at most 
int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // we want to compute the distinct prime divisors all the way up to 2*10^5
    const int MAX = 200000;
    vector<vector<int>> prime_divisors(MAX + 1);


    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        // we can handle each number independently
    }
}