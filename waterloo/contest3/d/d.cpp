#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int v, o, m;
    cin >> v >> o >> m;
    // vampires, ordinary mortals, mirrors
    int case_num = 1;
    while (v != 0 || o != 0 || m != 0) {
        vector<vector<int>> grid(101, vector<int>(101, 0));
        vector<vector<char>> mirrors(101, vector<char>(101, '\0'));
        // this is which vampire lives where
        for (int i = 0; i < v; ++i) {
            int x, y;
            cin >> x >> y;
            grid[100 - y][x] = i + 1;
        }
        // these are for humans
        for (int j = 0; j < o; ++j) {
            int x, y;
            cin >> x >> y;
            grid[100 - y][x] = -1;
        }
        // for the mirrors
        for (int i = 0; i < m; ++i) {
            char l;
            int x1, y1, x2, y2;
            cin >> l >> x1 >> y1 >> x2 >> y2;
            if (y1 == y2) {
                if (x1 > x2) swap(x1, x2);
                for (int j = x1; j <= x2; ++j) {
                    mirrors[100 - y1][j] = l;
                }
            } else {
                // x1 == x2 because they can only be in horizontal direction
                if (y1 > y2) swap(y1, y2);
                for (int j = y1; j <= y2; ++j) {
                    mirrors[100 - j][x1] = l;
                }
            }
        }
        // now we will go through all the rows in columns in both directions
        bool mirror_on = false;
        vector<vector<char>> vamp_dir(v + 1, vector<char>(0));
        for (int i = 0; i <= 100; ++i) {
            mirror_on = false; // need to reset for each row
            for (int j = 100; j >= 0; --j) {
                // we only care if it is going east direction
                if (mirrors[i][j] == 'W') {
                    mirror_on = true;
                } else if (grid[i][j] == -1 || mirrors[i][j] != '\0') {
                    // then mortal there or mirror facing other direction and
                    // blocking
                    mirror_on = false;
                } else if (grid[i][j] == 0) {
                    // nothing there keep going
                } else {
                    // there must be a vampire here
                    if (mirror_on) {
                        vamp_dir[grid[i][j]].push_back('E'); // exposed from the west side
                    }
                }
            }
        }
        // now we need to do north direction
        // we will go down because then we get South and then vampires exposed in North direction
        mirror_on = false;
        for (int i = 0; i <= 100; ++i) {
            mirror_on = false; // need to reset for each row
            for (int j = 0; j <= 100; ++j) {
                // we only care if it is going east direction
                if (mirrors[j][i] == 'S') {
                    mirror_on = true;
                } else if (grid[j][i] == -1 || mirrors[j][i] != '\0') {
                    // then mortal there or mirror facing other direction and
                    // blocking
                    mirror_on = false;
                } else if (grid[j][i] == 0) {
                    // nothing there keep going
                } else {
                    // there must be a vampire here
                    if (mirror_on) {
                        vamp_dir[grid[j][i]].push_back('N');
                    }
                }
            }
        }
        mirror_on = false;
        // now the south
        for (int i = 0; i <= 100; ++i) {
            mirror_on = false; // need to reset for each row
            for (int j = 100; j >= 0; --j) {
                // we only care if it is going east direction
                if (mirrors[j][i] == 'N') {
                    mirror_on = true;
                } else if (grid[j][i] == -1 || mirrors[j][i] != '\0') {
                    // then mortal there or mirror facing other direction and
                    // blocking
                    mirror_on = false;
                } else if (grid[j][i] == 0) {
                    // nothing there keep going
                } else {
                    // there must be a vampire here
                    if (mirror_on) {
                        vamp_dir[grid[j][i]].push_back('S');
                    }
                }
            }
        }
        mirror_on = false;
        for (int i = 0; i <= 100; ++i) {
            mirror_on = false; // need to reset for each row
            for (int j = 0; j <= 100; ++j) {
                // we only care if it is going east direction
                if (mirrors[i][j] == 'E') {
                    mirror_on = true;
                } else if (grid[i][j] == -1 || mirrors[i][j] != '\0') {
                    // then mortal there or mirror facing other direction and
                    // blocking
                    mirror_on = false;
                } else if (grid[i][j] == 0) {
                    // nothing there keep going
                } else {
                    // there must be a vampire here
                    if (mirror_on) {
                        vamp_dir[grid[i][j]].push_back('W'); // exposed from the west side
                    }
                }
            }
        }
        cout << "Case " << case_num << ":\n";
        bool output = false;
        for (int i = 1; i <= v; ++i) {
            if (vamp_dir[i].size() != 0) {
                output = true;
                cout << "vampire " << i;
                for (int j = 0; j < vamp_dir[i].size(); ++j) {
                    if (vamp_dir[i][j] == 'E') {
                        cout << " east";
                    }
                    if (vamp_dir[i][j] == 'N') {
                        cout <<  " north";
                    }
                    if (vamp_dir[i][j] == 'S') {
                        cout << " south";
                    }
                    if (vamp_dir[i][j] == 'W') {
                        cout << " west";
                    }
                }
                cout << "\n";
            }
        }
        if (!output) {
            // then we need to give one 
            cout << "none\n";
        }
        case_num++;
        cin >> v >> o >> m;
    }
}