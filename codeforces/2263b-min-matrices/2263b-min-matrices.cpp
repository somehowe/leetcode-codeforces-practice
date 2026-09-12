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
        // we start out assuming we want n diagonals but the bigger k is
        // the less diags so 
        int diag = 2 * n - k - 1;
        int reg = k - n;
        int count = 1;
        for (int i = 0; i <= diag; ++i) {
            arr[i][i] = count++;
        }
        for (int i = 1; i <= reg; ++i) {
            arr[diag][diag + i] = count++;
            arr[diag + i][diag] = count++;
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