#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll NEG_INF = LLONG_MIN / 4;

struct Query {
    int type;
    int rapid;
};

// finds endpoint and compresses the visited shortcuts
int find_end(int x, vector<int> &parent, vector<ll> &sum, vector<ll> &pref) {
    if (parent[x] == x) {
        return x;
    }

    // p will have the shortcut, it is not included in our calculations yet
    int p = parent[x];
    // this will also cause p to have the updated information
    int endpoint = find_end(p, parent, sum, pref);

    pref[x] = max(pref[x], sum[x] + pref[p]);
    sum[x] += sum[p];

    parent[x] = endpoint;
    return endpoint;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    cin >> n >> q;
    vector<int> next(n + 1);
    vector<int> score(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> next[i] >> score[i];
    }
    vector<Query> queries(q);
    vector<int> cuts(n + 1, 0);
    for (int i = 0; i < q; ++i) {
        cin >> queries[i].type >> queries[i].rapid;
        if (queries[i].type == 1) {
            cuts[queries[i].rapid] = 1;
        }
    }
    vector<int> parent(n + 1);
    // the most that they can have is 300k * 1000 = 300M so still an int
    vector<int> sum(n + 1);
    vector<int> pref(n + 1);
    for (int i = 1; i <= n; ++i) {
        if (cuts[i] || next[i] == 0) {
            parent[i] = i; // we are at a root
            // endpoints shortcut has empty stretch
            sum[i] = 0;
            pref[i] = NEG_INF;
        } else {
            parent[i] = next[i];
            sum[i] = score[i];
            pref[i] = score[i]; // we have to at least start here
        }
    }
    vector<int> answers;
    for (int i = q - 1; i >= 0; --i) {
        int type = queries[i].type;
        int x = queries[i].rapid;
        if (type == 1) {
            // then it is endpoint that we had cut and we need to restore
            parent[x] = next[x];
            sum[x] = score[x];
            pref[x] = score[x];
        } else {
            int endpoint = find(x, parent, sum, pref);

            int stop_before_endpoint = pref[x];
            int stop_at_endpoint = sum[x] + score[endpoint];
            answers.push_back(max(stop_before_endpoint, stop_at_endpoint));
        }
    }
    // this is the amount of fun that is possible
    reverse(answers.begin(), answers.end());
    for (int ans : answers) {
        cout << ans << "\n";
    }
}