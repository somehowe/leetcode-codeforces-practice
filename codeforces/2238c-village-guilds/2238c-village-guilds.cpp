#include <bits/stdc++.h>

using namespace std;

long long solve(vector<int>& parent) {
    unordered_map<int, vector<int>> adj;
    int n = parent.size();
    for (int i = 2; i < n; ++i) {
        adj[parent[i]].push_back(i);
    }
    // all nodes are guilds
    long long total = n - 1; 
    vector<int> depth(n, 1);
    for (int i = n - 1; i >= 2; i--) {
        int p = parent[i];
        depth[p] = max(depth[p], depth[i] + 1);
    }
    queue<int> q;
    q.push(1);
    while (!q.empty()) {
        int nxt = q.front();
        q.pop();
        vector<int> options;
        for (int item : adj[nxt]) {
            q.push(item);
            options.push_back(depth[item]);
        }
        sort(options.begin(), options.end(), greater<>());
        // if 0 or 1 options it couldn't help us increase guilds at all
        if (options.size() <= 1) continue;
        total += min(options[0], options[1]);
    }
    return total;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long cases;
    cin >> cases;
    for (long long i = 0; i < cases; ++i) {
        int houses;
        cin >> houses;
        vector<int> parent(houses + 1);
        for (int i = 2; i <= houses; ++i) {
            cin >> parent[i];
        }
        cout << solve(parent) << "\n";
    }
}