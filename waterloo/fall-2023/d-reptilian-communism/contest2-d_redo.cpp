#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int r, g, b, k;
    cin >> r >> g >> b >> k;
    int g_b = 0;
    while (g && b) {
        g--;
        b--;
        r += k + 2;
        g_b++;
    }
    int diff_g_b = abs(g - b);
    bool swapped = false;
    if (g < b) {
        swap(g, b);
        swapped = true;
    }
    int g_r = 0;
    while (g > b) {
        if (r == 0) {
            // we need to replenish it
            // because it just ending does not mean we are out of possible
            // combinations
            
        }
        r--;
        g--;
        b += k + 2;
        g_r++;
    }
    // if they are not equal we can output it is bad
    if (g != b) {
        cout << "NO\n";
        return 0;
    }

    cout << "YES\n";
    cout << g_b + g_r + g << "\n";
    for (int i = 0; i < g_b; ++i) {
        cout << "G B\n";
    }
    for (int i = 0; i < g_r; ++i) {
        if (swapped) {
            cout << "B R\n";
        } else {
            cout << "G R\n";
        }
    }
    for (int i = 0; i < g; ++i) {
        cout << "G B\n";
    }
    return 0;
}