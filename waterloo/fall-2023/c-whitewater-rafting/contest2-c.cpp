#include <bits/stdc++.h>
using namespace std;

using ll = long long;



int find(int x, vector<int>& parent) {
    if (x == parent[x]) return x;
    return parent[x] = find(parent[x], parent);
}

bool unite(int a, int b, vector<int>& parent, vector<int>& sz) {
    a = find(a, parent);
    b = find(b, parent);
    // now they are both at the top of the roots
    if (a == b) return false; // we can't union them
    if (sz[a] < sz[b]) swap(a, b);
    parent[b] = a;
    sz[a] += sz[b];
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;
    // we kind of want to see the parents though
    vector<int> parent(n + 1);
    vector<int> sz(n + 1, 1);
    vector<int> score(n + 1);
    vector<int> next(n + 1);
    sz[0] = 0;
    iota(parent.begin(), parent.end(), 0);
    for (int i = 1; i <= n; ++i) {
        int p, s;
        cin >> p >> s;
        // p == 0 indicates end of the river
        if (p != 0) {
            unite(i, p, parent, sz); // they should be in the same set
        }
        score[i] = s;
        next[i] = p;
    }
    // now some connections are going to be getting cut off
    for (int i = 0; i < q; ++i) {
        int c, x;
        cin >> c >> x;
        if (c == 1) {
            // rapid x now becomes the end of a river so the next one is now
            // its own head
            // ughh we can't actually do this because down the line others 
            // could be referring to something else
            parent[next[x]] = next[x]; // own head now
        } else {
            // we need to do a query
            // we need to output max amount
            // we must start at rapid x
            // now this is the place where we actually have to calculate the stuff
            // we need to determine when would be best to stop our path
        }
    }


    return 0;
}