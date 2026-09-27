#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n, x;
    cin >> n >> x;
    map<int, int> val_to_idx;
    for (int i = 1; i <= n; ++i) {
        int input;
        cin >> input;
        if (val_to_idx.count(x - input)) {
            cout << val_to_idx[x-input] << " " << i << "\n";
            return 0;
        }
        val_to_idx[input] = i;
    }
    cout << "IMPOSSIBLE\n";
}
