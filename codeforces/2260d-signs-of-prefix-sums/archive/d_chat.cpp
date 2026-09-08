#include <bits/stdc++.h>
using namespace std;

constexpr int R = 3;
constexpr int STATES = 2 * R + 1;
constexpr int INF = 1'000'000'000;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    // previous[v + R]: minimum cost ending at prefix sum v.
    array<int, STATES> previous, current;
    previous.fill(INF);
    previous[R] = 0;  // Before any elements, prefix sum is 0.

    for (char ch : s) {
        current.fill(INF);

        for (int oldSum = -R; oldSum <= R; ++oldSum) {
            int oldCost = previous[oldSum + R];
            if (oldCost == INF) continue;

            for (int newSum = -R; newSum <= R; ++newSum) {
                if (ch == '+' && newSum <= 0) continue;
                if (ch == '-' && newSum >= 0) continue;
                if (ch == '0' && newSum != 0) continue;

                if (newSum == oldSum) continue;

                int jump = abs(newSum - oldSum);
                int candidate = max(oldCost, jump);

                current[newSum + R] =
                    min(current[newSum + R], candidate);
            }
        }

        previous = current;
    }

    int answer = *min_element(previous.begin(), previous.end());
    cout << (answer == INF ? -1 : answer) << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}