#include <bits/stdc++.h>
using namespace std;
using ll = long long;


struct Queries {
    int type;
    int rapid;
};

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
    vector<Queries> queries(q);
    vector<int> cuts(n + 1);
    for (int i = 0; i < q; ++i) {
        int c, x;
        cin >> c >> x;
        queries[i].type = c;
        queries[i].rapid = x;
        if (c == 1) {
            // then this is a cut
            cuts[x] = 1;
        }
    }
    // now let's build up parent which will say where the nodes end up flowing
    // too
    vector<int> parent(n + 1);
    // we will also have the sum which is the sum all the way up to but not 
    // including the parent
    vector<int> sum(n + 1);
    vector<int> pref(n + 1);
    // we don't include the parent because it will make it easier
    // so that when we are connecting a river back up we can add it to ours
    // and we don't have to go one further down and worry about those edge cases
    for (int i = 1; i <= n; ++i) {
        if (cuts[i] == 1 || next[i] == 0) {
            // we are at the end
            parent[i] = i;
            sum[i] = 0;
            pref[i] = INT_MIN / 4;
        } else {
            // we want to go to the next one:
            parent[i] = next[i];
            sum[i] = score[i]; // this is over the interval up to the parent
            pref[i] = score[i];
        }
    }
    vector<int> answers;
    // now let's go over the queries:
    for (int i = q - 1; i >= 0; --i) {
        int c = queries[i].type;
        int x = queries[i].rapid;
        if (c == 1) {
            // this was a cut we need to join it back up:
            parent[x] = next[x];
            pref[x] = score[x];
            sum[x] = score[x];
        } else {
            // not a cut they are actually asking for one of our answers:
            // we need a path to keep track of where we have been
            vector<int> path;
            int endpoint = x;
            // explore down
            while (parent[endpoint] != endpoint) {
                path.push_back(endpoint);
                endpoint = parent[endpoint];
            }
            for (int j = (int)path.size() - 1; j >= 0; --j) {
                // we need to update all of these to the fixed values
                int x_on_path = path[j];
                int p = parent[x_on_path];
                parent[x_on_path] = parent[p];
                pref[x_on_path] = max(pref[x_on_path], sum[x_on_path] + pref[p]);
                sum[x_on_path] += sum[p];
            }
            // now we are left with something 
            int no_include_end = pref[x];
            int include_end = sum[x] + score[endpoint];
            answers.push_back(max(no_include_end, include_end));
        }
    }
    reverse(answers.begin(), answers.end());
    for (int ans : answers) {
        cout << ans << "\n";
    }
}