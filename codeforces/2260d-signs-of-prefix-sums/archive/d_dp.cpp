#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int INF = 1'000'000'000;

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        // our arrays are going to represent what sum they are at and the value
        // in them will be the cost to get there
        vector<int> prev(7, INF), curr(7, INF);
        prev[0 + 3] = 0; // because the cost of prefix sum is 0 before it starts
        for (int i = 0; i < n; ++i) { // i represents index of string that we are on
            fill(curr.begin(), curr.end(), INF); // reset it every time because
            // we are going to have different values that are reachable this time
            for (int j = -3; j <= 3; ++j) { // j represents index of curr we are on
                if ((s[i] == '+' && j <= 0) ||
                    (s[i] == '-' && j >= 0) ||
                    (s[i] == '0' && j != 0)) continue;
                    // as those would not be reachable since we are not allowed
                    // to go there on this rep with that sign
                for (int k = -3; k <= 3; ++k) {
                    if (j == k || prev[k + 3] == INF) {
                        // same would be ai = 0 which is bad and k could be unreachable
                        continue;
                    }
                    curr[j + 3] = min(curr[j + 3], max(abs(j - k), prev[k + 3]));
                }
            }
            prev = curr;
        }
        int res = INF;
        for (int i = -3; i <= 3; ++i) res = min(res, prev[i + 3]);
        int state = (res == INF) ? -1 : res; // was it reachable
        cout << state << "\n";
    }
}