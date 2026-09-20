#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // our goal is to get 
    int r, g, b, k;
    cin >> r >> g >> b >> k;
    // 0 for R G
    // 1 for R B
    // 2 for G B
    vector<int> pattern;
    // g and b meeting do nothing to g-b 
    // so they can be used to replenish red when needed
    // the goal is to get g-b = 0
    if ((g - b) % (k + 3) != 0) {
        cout << "NO\n";
        return 0;
    }
    // well now 0 4 0 and k = 1 would be bad but they say that all inputs of
    // r g b must be greater than or equal to 2 so this shoudl be fine and we
    // should be able to mix them up I think
    // must be possible
    cout << "YES\n";
    while (g != b) {
        // we don't want to get to a point where multiple of them are below
        // 0 so this way r will always be at least at 2, because if it go to 0
        // another could potentially get to 0 at the same time if they were 
        // both subtracting 1 to give to the other
        if (r == 1) {
            // replenish it
            r += k + 2;
            g--;
            b--;
            pattern.push_back(2);
        }
        if (g > b) {
            // we need to add to b
            b += k + 2;
            g--;
            r--;
            pattern.push_back(0);
        }
        if (g < b) {
            g += k + 2;
            b--;
            r--;
            pattern.push_back(1);
        }
    }
    // now they are equal so we can just subtract them off
    for (int i = 0; i < g; ++i) {
        pattern.push_back(2);
    }
    cout << pattern.size() << "\n";
    for (int i = 0; i < pattern.size(); ++i) {
        if (pattern[i] == 0) {
            cout << "R G\n";
        } else if (pattern[i] == 1) {
            cout << "B R\n";
        } else {
            cout << "B G\n";
        }
    }
    return 0;
}