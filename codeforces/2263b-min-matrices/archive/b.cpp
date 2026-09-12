#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--) {
        int n,k;
        cin >> n >> k;
        if (k < n || k >= 2 * n) {
            cout << -1 << "\n";
            continue;
        }
        vector<vector<int>> arr(n, vector<int>(n, 0));
        int extra = k - n;
        // extra is how many diagonals we should have because those should 
        // be paired off as 2
        // I should learn the math for this though
        // 0 should always have 1
        // that is why we have 2 * n - 1 restriction
        for (int i = 0; i <= n - extra - 1; ++i) {
            arr[i][i] = i + 1;
        }
        // then the rest we can do on the edge
        // we are at extra,extra
        int put = n - extra;
        int count = extra + 1;
        for (int i = 0; i < put; ++i) {
            arr[extra][extra+ i] = count++;
            arr[extra + i][extra] = count++;
        }
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                if (arr[i][j] == 0) {
                    arr[i][j] = count++;
                }
                cout << arr[i][j] << " ";
            }
            cout << "\n";
        }
    }
}