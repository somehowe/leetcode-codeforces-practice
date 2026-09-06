#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int k;
    cin >> k;
    vector<int> row(k);
    vector<int> col(k);
    for (int i = 0; i < k; ++i) {
        cin >> row[i];
    }
    for (int i = 0; i < k; ++i) {
        cin >> col[i];   
    }
    int row_size = accumulate(row.begin(), row.end(), 0);
    int col_size = accumulate(col.begin(), col.end(), 0);
    vector<vector<int>> output(row_size, vector<int>(col_size));
    int r_base =  0;
    int c_base = 0;
    for (int r = 0; r < k; ++r) {
        for (int c = 0; c < k; ++c) {
            // i, j tells us what quadrant we are in
            for (int i = 0; i < row[r]; ++i) {
                for (int j = 0; j < col[c]; ++j) {
                    int abs_r = r_base + i;
                    int abs_c = c_base + j;
                    int pattern = (((abs_r + abs_c) % 2) ? r : c);
                    output[abs_r][abs_c] = 1 + ((r == c) ? r : pattern);
                }
            }
            c_base += col[c]; 
        }
        c_base = 0;
        r_base += row[r];    
    }
    // now we need to print off the array, always possible
    cout << "YES\n";
    for (int i = 0; i < row_size; ++i) {
        for (int j = 0; j < col_size; ++j) {
            cout << output[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}