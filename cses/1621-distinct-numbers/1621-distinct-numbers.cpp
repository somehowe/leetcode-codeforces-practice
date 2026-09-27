#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n;
    cin >> n;
    vector<int> x(n);
    for (int i = 0; i < n; ++i) {
        cin >> x[i];
    }
    sort(x.begin(), x.end());
    // we will always have at least one number so we want to count the gaps
    int count = 1;
    for (int i = 0; i < n - 1; ++i) {
        if (x[i] != x[i + 1]) {
            // we have a number switch
            count++;
        }
    }
    cout << count << "\n";
}