#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

void solve(priority_queue<pair<int, int>> pq) {
    pair<int, int> p1;
    pair<int, int> p2;
    vector<pair<int, int>> path;
    while (!pq.empty()) {
        p1 = pq.top();
        pq.pop();
        // case where we have odd number
        if (pq.empty()) {
            cout << "no\n";
            return;
        }
        p2 = pq.top();
        pq.pop();
        path.push_back({p1.second, p2.second});
        if (p2.first - 1 > 0) {
            pq.push({p2.first - 1, p2.second});
        }
        if (p1.first - 1 > 0) {
            pq.push({p1.first - 1, p1.second});
        }
    }
    // success if we got to this point:
    cout << "yes\n";
    for (const auto& ele : path) {
        cout << ele.first << " " << ele.second << "\n";
    }
    return;
}

int main(void) {
    fast_io();
    int n;
    cin >> n;
    // for a max heap: order is coins and then original index
    priority_queue<pair<int, int>> pq;
    for (int i = 0; i < n; ++i) {
        int num;
        cin >> num;
        if (num != 0) {
            pq.push({num, i + 1});
        }
    }
    solve(pq);
}