#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n;
    cin >> n;
    vector<int> x(n);
    for (int i = 0; i < n; ++i) {
        cin >> x[i];
    }   
    unordered_map<int, int> val_to_pos;
    int l = 0;
    int r = 0;
    while (r < n) {
        // let's ask some questions
        if (val_to_pos.contains(r)) {
            l = max(l, val_to_pos[r]);
        }
        val_to_pos[x[r]] = r;
        int span = r - l;

    }
}
