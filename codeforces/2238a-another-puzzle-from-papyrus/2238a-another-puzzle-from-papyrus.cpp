#include <bits/stdc++.h>

using namespace std;

int solve(vector<int>& a, vector<int>& b, int n, int c) {
    // let's find out how much we will need decrease it
    vector<int> sa = a;
    vector<int> sb = b;
    sort(sa.begin(), sa.end());
    sort(sb.begin(), sb.end());
    int base = 0;
    bool need_sort = false;
    for (int i = 0; i < n; ++i) {
        if (a[i] < b[i]) {
            need_sort = true;
        }
        if (sa[i] < sb[i]) {
            // no possible way
            return -1;
        }
        // any other case we add it
        base += sa[i] - sb[i];
    }
    if (need_sort) {
        return c + base;
    }
    return base; // the case that we don't need sort
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int runs;
    cin >> runs;
    for (int i = 0; i < runs; ++i) {
        int n;
        int c;
        cin >> n >> c;
        vector<int> a(n);
        vector<int> b(n);
        for (int i = 0; i < n; ++i) {
            int val;
            cin >> val;
            a[i] = val;
        }
        for (int i = 0; i < n; ++i) {
            int val;
            cin >> val;
            b[i] = val;
        }
        cout << solve(a, b, n, c) << "\n";
    }
}