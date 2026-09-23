#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    cin >> n >> q;

    vector<int> parent(n + 1);
    vector<int> score(n + 1);
    vector<int> next(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> next[i] >> score[i];
    }

    vector<int> cuts(n + 1, 0); // 0 for no cut, 1 if there is a cut
    vector<vector<int>> queries(q + 1, vector<int>(2));
    for (int i = 1; i <= q; ++i) {
        int c, x;
        cin >> c >> x;
        queries[i][0] = c;
        queries[i][1] = x;
        if (c == 1) {
            // rapid x now becomes the end of a river:
            cuts[x] = 1; // no longer a connection from it to the next
        } else {
            // c is 2, then output max amount of fun
            // it will be query that we answer later
        }
    }
    vector<int> sum(n + 1, 0);
    vector<int> pref(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        if (cuts[i] == 1 || next[i] == 0) {
            // then we are at the end
            parent[i] = i; // we at the parent
        } else {
            parent[i] = next[i];
            sum[i] += next[i];
        }
    }
    parent
    // we go back through the commands:
    for (int i = q; i >= 1; --i) {
        int c = queries[i][0];
        int x = queries[i][1];

        if (c == 1) {
            // we need to restore as there was a cut here
            parent[x] = next[x];
        } else {
            // we need to answer the query
            // ok so we start at x and we get to choose
        }
    } 
}