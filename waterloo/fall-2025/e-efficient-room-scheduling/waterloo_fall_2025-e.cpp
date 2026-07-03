#include <bits/stdc++.h>

using namespace std;

void solve(int n, int m, vector<int>& lectures, vector<int>& capacity) {
    sort(lectures.begin(), lectures.end());
    sort(capacity.begin(), capacity.end());
    // more lectures than rooms:
    if (n > m) {
        cout << "Impossible\n";
        return;
    }
    // we need to match up all the lectures up with the smallest room
    int total = 0;
    int nt = 0;
    int mt = 0;
    while (nt < n && mt < m) {
        // both their traversal should be less than the others
        if (lectures[nt] <= capacity[mt]) {
            // we will use this lecture room
            total += capacity[mt];
            nt++;
            mt++;
        } else {
            mt++; // this current room doesn't work so we can't choose that
        }
    }
    // reason we ran out of loop is that we matched all the lectures:
    if (nt == n) {
        cout << total << "\n";
    } else {
        cout << "Impossible\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    while (true) {
        int n;
        int m;
        cin >> n >> m;
        if (n == 0 && m == 0) break;
        vector<int> lectures(n);
        vector<int> capacity(m);
        for (int i = 0; i < n; ++i) {
            cin >> lectures[i];
        }
        for (int i = 0; i < m; ++i) {
            cin >> capacity[i];
        }
        solve(n, m, lectures, capacity);
    }
}