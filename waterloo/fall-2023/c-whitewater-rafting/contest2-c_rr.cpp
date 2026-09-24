#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int NEG_INF = INT_MIN / 4;

struct Query {
    int type;
    int rapid;
};

// finds endpoint and compresses the visited shortcuts
int find_end(int x, vector<int> &parent, vector<int> &sum, vector<int> &pref) {
    vector<int> path;
    int endpoint = x;
    while (parent[endpoint] != endpoint) {
        path.push_back(endpoint);
        endpoint = parent[endpoint];
    }
    for (int i = (int)path.size() - 1; i >= 0; --i) {
        int node = path[i];
        int p = parent[node];
        sum[node] += sum[p];
        pref[node] = max(pref[node], sum[node] + pref[p]);
        parent[node] = endpoint;
    }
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
            // then it is something we want to find an answer to
            int endpoint = find_end(x, parent, sum, pref);

            // we should either include the endpoing or not include it
            int before_endpoint = pref[x];
            int after_endpoint = sum[x] + score[endpoint];
            answers.push_back(max(before_endpoint, after_endpoint));
        }
    }
    reverse(answers.begin(), answers.end());
    for (int ans : answers) {
        cout << ans << "\n";
    }
}