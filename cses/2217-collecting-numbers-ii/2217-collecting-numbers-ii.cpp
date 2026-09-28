#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> x(n + 2, 0);
    x[0] = INT_MIN;
    x[n + 1] = INT_MAX;
    // I also need one to map positions:
    vector<int> pos_to_val(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        int input;
        cin >> input;
        x[input] = i;
        pos_to_val[i] = input;
    }
    // 
    int count = 1;
    for (int i = 2; i <= n; ++i) {
        if (x[i - 1] > x[i]) {
            // then we would need to start sequence over
            count++;
        }
    }
    // we need to see where they are relative to their peers and if this clears
    // up anything
    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        int av = pos_to_val[a];
        int bv = pos_to_val[b];
        // is a new round forced:
        auto bad = [&](int v) { return v >= 1 && v < n && x[v] > x[v + 1]; };
        vector<int> affected{av - 1, av, bv - 1, bv};
        sort(affected.begin(), affected.end());
        affected.erase(unique(affected.begin(), affected.end()), affected.end());
        int bad_before = 0;
        for (int aff : affected) {
            if (bad(aff)) {
                bad_before++;
            }
        }
        swap(x[av], x[bv]);
        swap(pos_to_val[a], pos_to_val[b]);
        int bad_after = 0;
        for (int aff : affected) {
            if (bad(aff)) {
                bad_after++;
            }
        }
        count += bad_after - bad_before;
        cout << count << "\n";
    }

}
