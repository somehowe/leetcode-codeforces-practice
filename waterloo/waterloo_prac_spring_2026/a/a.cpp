#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct package {
    int u;
    int v;
    char c; 
};

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

bool n_sort(const package& p1, const package& p2) {
    if (p1.u < p2.u) {
        return true;
    } else if (p1.u == p2.u) {
        if (p1.v <= p2.v) {
            return true;
        }
    }
    return false;
}

bool p_sort(const package& p1, const package& p2) {
    if (p1.u > p2.u) {
        return true;
    } else if (p1.u == p2.u) {
        if (p1.v >= p2.v) {
            return true;
        }
    }
    // then it isn't above
    return false;
}

void solve(vector<package> arr) {
    // 1. Go left to right so sort with smallest u and then by v next smallest
    sort(arr.begin(), arr.end(), n_sort);
    int height_n = INT_MAX; // The lowest n destroys the most
    // basically we don't want to have to think about N's anymore so
    //   we can just look through and then if P was inside it then impossible
    //   if - inside it then we can get rid of it as it was not a leak
    //   if either on outside then we keep them
    vector<package> new_array;
    for (const auto& p : arr) {
        if (p.c == 'N') {
            height_n = min(height_n, p.v);
        } else if (p.v < height_n) {
            // then we should add it to our new array
            new_array.push_back(p);
        } else {
            // it is above
            if (p.c == '-') {
                // fine
            } else {
                // it is 'P' 
                cout << "impossible\n"; // because there would have to be a leak
                return;
            }
        }
    }    
    // now we have our new array without any N's
    // Let's go right to left 
    sort(new_array.begin(), new_array.end(), p_sort);
    int best_available_height = INT_MIN;
    int committed_height = INT_MIN;
    int count = 0;
    // idea is that anything inside of the square is good we can say it leaks
    // like we could always blame it on a leak higher
    for (const auto& p : new_array) {
        best_available_height = max(best_available_height, p.v);
        if (p.c == 'P') {
            if (p.v > committed_height) {
                count++;
                committed_height = best_available_height;
            }
        }
    }
    cout << count << "\n";
}

int main(void) {
    fast_io();
    int n;
    cin >> n;
    vector<package> arr;
    for (int i = 0; i < n; ++i) {
        int x;
        int y;
        char c;
        cin >> x;
        cin >> y;
        cin >> c;
        // u = y + 2x and v = y - 2x
        // when u1 <= u2 and v1 <= v2, then that point could explain the leak
        package p = {y + 2 * x, y - 2 * x, c};
        arr.push_back(p);
    }
    solve(arr);
}