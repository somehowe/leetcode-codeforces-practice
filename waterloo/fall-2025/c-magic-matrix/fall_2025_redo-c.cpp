#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll k;
    cin >> k;
    vector<ll> row(k);
    vector<ll> col(k);
    ll row_total = 0;
    ll col_total = 0;
    for (ll i = 0; i < k; ++i) {
        cin >> row[i];
        row_total += row[i];
    }
    for (ll i = 0; i < k; ++i) {
        cin >> col[i];
        col_total += col[i];
    }
    vector<vector<ll>> arr(row_total, vector<ll>(col_total));
    ll curr_row = 0;
    ll curr_col = 0;
    for (ll i = 0; i < k; ++i) {
        for (ll j = 0; j < k; ++j) {
            // now we are in a section of the matrix, we will loop through that
            for (ll k = curr_row; k < curr_row + row[i]; ++k) {
                for (ll l = curr_col; l < curr_col + col[j]; ++l) {
                    if (i == j) {
                        arr[k][l] = i + 1;
                    } else {
                        // we will do our checkerboard pattern
                        arr[k][l] = ((k + l) % 2) ? i + 1 : j + 1;
                    }
                }
            }
            curr_col += col[j];
        }
        curr_row += row[i];
        curr_col = 0;
    }
    cout << "YES\n";
    for (ll i = 0; i < row_total; ++i) {
        for (ll j = 0; j < col_total; ++j) {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}