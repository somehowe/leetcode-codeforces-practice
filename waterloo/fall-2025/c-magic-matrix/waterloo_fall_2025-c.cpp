#include <bits/stdc++.h>

using namespace std;

void output_yes(vector<vector<int>>& v) {
    cout << "YES\n";
    for (int i = 0; i < v.size(); ++i) {
        for (int j = 0; j < v[0].size(); ++j) {
            if (j != 0) {
                cout << " ";
            }
            cout << v[i][j]; 
        }
        cout << "\n";
    }
}

void solve(int k, vector<int>& r, vector<int>& c) {
    // the nicest way to be is to loop through the regions
    int r_size = 0;
    int c_size = 0;
    for (int i = 0; i < k; ++i) {
        r_size += r[i];
        c_size += c[i];
    }
    vector<vector<int>> output(r_size, vector<int>(c_size, 3));
    int offset_r = 0;
    int offset_c = 0;
    for (int i = 0; i < k; ++i) {
        for (int j = 0; j < k; ++j) {
            // we now have a specific region we are in, like i'th jth region
            // we are only going to hit each region twice so we will have to
            // loop through
            for (int k = offset_r; k < offset_r + r[i]; ++k) {
                for (int l = offset_c; l < offset_c + c[j]; ++l) {
                    if (i == j) {
                        output[k][l] = i + 1;
                    } else {
                        // we want that checkerboard pattern:
                        if ((k + l) % 2 == 0) {
                            output[k][l] = i + 1;
                        } else {
                            output[k][l] = j + 1;
                        }
                    }
                }
            }
            offset_c += c[j];
        }
        offset_c =  0;
        offset_r += r[i];
    }
    output_yes(output);
}

int main() {
    // This might be always possible
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int k;
    cin >> k;
    vector<int> r(k);
    vector<int> c(k);
    for (int i = 0; i < k; ++i) {
        cin >> r[i];
    }
    for (int i = 0; i < k; ++i) {
        cin >> c[i];
    }
    solve(k, r, c);
}