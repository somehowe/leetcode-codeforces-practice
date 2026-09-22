#include <bits/stdc++.h>
using namespace std;
using ll = long long;


const vector<int> di = {-1, 1, 0, 0};
const vector<int> dj = {0, 0, -1, 1};

void dfs_fill(int water_level, int i, int j, vector<vector<int>> &grid , vector<vector<int>> &visited) {
    // we should be allowed to go left right up down if we have not been there before
    // we have now just visited the one that we are on
    visited[i][j] = 1;
    if (grid[i][j] <= water_level) {
        // we alter it because it is low enough:
        grid[i][j] = 0;
        for (int a = 0; a < 4; ++a) {
            int ni = i + di[a];
            int nj = j + dj[a];
            if (ni < 0 || nj < 0 || ni == grid.size() || nj == grid[0].size()) {
                continue;
            }
            // ok so we made sure that the new points are valid
            // we also need to make sure that we have not visited them yet
            if (!visited[ni][nj]) {
                dfs_fill(water_level, ni, nj, grid, visited);
            }
        }
    }
}

void delete_land(int i, int j, vector<vector<int>> &grid) {
    // we know this spot has land
    grid[i][j] = 0;
    // now let's look around and see if any of them have land
    for (int a = 0; a < 4; ++a) {
        int ni = i + di[a];
        int nj = j + dj[a];
        if (ni < 0 || nj < 0 || ni == grid.size() || nj == grid[0].size()) {
            continue;
        }
        if (grid[ni][nj] != 0) {
            // we should explore this as we know that it is not 0
            delete_land(ni, nj, grid);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    // how high must ocean rise before land splits in two
    ll n, m;
    cin >> n >> m;
    int case_num = 0;
    while (n != 0 || m != 0) {
        case_num++;
        int max_val = 0;
        vector<vector<int>> grid(n + 2, vector<int>(m + 2, 0));
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= m; ++j) {
                cin >> grid[i][j];
                max_val = max(max_val, grid[i][j]);
                if (grid[i][j] == 0) {
                    // we actually want this to be -1 to be able to distinguish:
                    grid[i][j] = -1;
                }
            }
        }
        // we will go through every water level
        int water_level = -1;
        for (int i = 0; i <= max_val; ++i) {
            water_level = i;
            vector<vector<int>> copy = grid;
            vector<vector<int>> visited(n + 2, vector<int>(m + 2, 0));
            // 1 for if we have visited
            dfs_fill(i, 0, 0, grid, visited);
            // now we need to know if there are more than 2 islands now
            // we should run our algo on the first piece of land we see at 
            // the max_val 
            bool found = false;
            for (int j = 0; j < n + 2; j++) {
                for (int k = 0; k < m + 2; k++) {
                    if (grid[j][k] != 0) {
                        delete_land(j, k, grid);
                        found = true;
                        break;
                    }
                }
                if (found) break;
            }
            found = false;
            // and then now we should make sure that it caused all others to be zero
            for (int j = 0; j < n + 2; j++) {
                for (int k = 0; k < m + 2; k++) {
                    if (grid[j][k] != 0) {
                        delete_land(j, k, grid);
                        found = true;
                        break;
                    }
                }
                if (found) break;
            }
            // if we found that means we found land that we were not supposed to
            // thus this water level caused us to break it in half basically
            if (found) break;

            grid = copy;
        } 
        // if we get to max_value then we know that it was the case that the island does not split
        if (water_level == max_val) {
            cout << "Case " << case_num << ": Island never splits.\n";
        } else {
            cout << "Case " << case_num << ": Island splits when ocean rises " << water_level << " feet.\n";
        }

        cin >> n >> m;
    }
}