#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const vector<int> drv = {0, -1, 1, 0};
const vector<int> dcv = {1, 0, 0, -1};

// one worry I have is if dir_count is going to be persistent and maybe not actually
// dir count is definitely wrong right now
// this function will give the max amount that winston was able to eat
int dfs(vector<vector<int>>& grid, int r, int c, int dir) {
    // we will first assign it that we have visited it
    grid[r][c] = 1;
    // dir is the current direction that we are trying, we default to this
    // unless we run into an object or the wall
    // E N S W
    int dr = drv[dir];
    int dc = dcv[dir];
    int cr = r + dr;
    int cc = c + dc;
    if (cr >= 0 && cc >= 0 && cr < grid.size() && cc < grid[0].size() && grid[cr][cc] == 0) {
        // this is an unlooked part of the grid
        int amount = 1 + dfs(grid, cr, cc, dir); // keep going in this direction
        grid[r][c] = 0; // unblock this path because we are going up so they 
        // should be able to choose something else
        return amount;
    } else {
        // we have to choose whether to go left or right
        // and make a decision here
        // it means different things so we might as well just go through all 4 directions
        // because the correct two will be blocked off
        int max_count = 0;
        for (int i = 0; i < 4; ++i) {
            cr = r + drv[i];
            cc = c + dcv[i];
            if (cr >= 0 && cc >= 0 && cr < grid.size() && cc < grid[0].size() && grid[cr][cc] == 0) {
                // if it is valid, then let's go in that direction, we made it so i will correspond
                // correctly to the direction
                max_count = max(max_count, dfs(grid, cr, cc, i));
            }
        }
        // we could have chosen not to go here so we should unmark it as well
        grid[r][c] = 0;
        // if max_count is 0 then it never fired so we should return 0 as this
        // was the last place, well we should actuallly return 1 for being here
        // so this is right
        return 1 + max_count;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int m, n, r;
    cin >> m >> n;
    int case_num = 0;
    while (m != 0 || n != 0) {
        cin >> r;
        case_num++;
        vector<vector<int>> grid(m, vector<int>(n, 0));
        for (int i = 0; i < r; ++i) {
            int row, col;
            cin >> row >> col;
            grid[row][col] = -1; // for the roc
        }
        int max_amount = 0;
        int max_i = 0;
        int max_j = 0;
        char max_letter = 0;
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] != 0) continue; // we don't want the rocks to turn into food
                // we should try this with all 4 directions
                for (int k = 0; k < 4; ++k) {
                    // we also need to make sure that the direction in front of us is not blocked
                    // else it would be a lie to say we started at that direction
                    int ni = drv[k] + i;
                    int nj = dcv[k] + j;
                    if (ni < 0 || nj < 0 || ni == m || nj == n || grid[ni][nj] != 0) continue;
                    int amount = dfs(grid, i, j, k);
                    if (amount > max_amount) {
                        max_amount = amount;
                        max_i = i;
                        max_j = j;
                        // E N S W
                        if (k == 0) max_letter = 'E';
                        else if (k == 1) max_letter = 'N';
                        else if (k == 2) max_letter = 'S';
                        else max_letter = 'W';
                    }
                }
            }
        }
        cout << "Case " << case_num << ": " << max_amount << " " << 
        max_i << " " << max_j << " " << max_letter << "\n";
        cin >> m >> n;
    }
    return 0;
}