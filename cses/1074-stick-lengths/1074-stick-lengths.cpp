#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n;
    cin >> n;
    vector<int> p(n);
    for (int i = 0; i < n; ++i) {
        cin >> p[i];
    }
    // why do both work
    sort(p.begin(), p.end());
    int num_to_compare = p[n / 2];
    ll sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += abs(p[i] - num_to_compare);
    }
    cout << sum << "\n";
}
