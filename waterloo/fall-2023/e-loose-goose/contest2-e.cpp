#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    int x;
    cin >> n >> x;
    vector<int> arr(n);
    ll count = 0;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    // we will always have to decrease the bigger sums so any consecutive 
    // ones of x we can decrease both of them and it would count as one repj
    bool changed = false;
    while (true) {
        // we need to find a group and the smallest element in that group
        // we need to divide it
        for (int i = 0; i < n; ++i) {
            if (arr[i] >= x) {
                changed = true;
                // now we start a group
                int l = i;
                int smallest = arr[i];
                i++;
                while (i < n && arr[i] >= x) {
                    smallest = min(smallest, arr[i]);
                    i++;
                }
                // for the offset of one forward
                i--;
                // i now represents the right
                // so for all of these we need to subtract from it
                // smallest /x
                int into = smallest / x;
                for (int j = l; j <= i; ++j) {
                    arr[j] -= into * x;
                }
                // we have just completed one rep
                count += into;
            }
        }
        // in the case that we did not actually end up changing anything
        // now all of them must be less than
        if (!changed) break;
        changed = false;
    }
    // now at the end of this all of them will be less than x 
    // so then we just have to repeat this with x = 1
    changed = false;
    while (true) {
        // we need to find a group and the smallest element in that group
        // we need to divide it
        for (int i = 0; i < n; ++i) {
            if (arr[i] >= 1) {
                changed = true;
                // now we start a group
                int l = i;
                int smallest = arr[i];
                i++;
                while (i < n && arr[i] >= 1) {
                    smallest = min(smallest, arr[i]);
                    i++;
                }
                // for the offset of one forward
                i--;
                // i now represents the right
                // so for all of these we need to subtract from it
                // smallest /x
                int into = smallest / 1;
                for (int j = l; j <= i; ++j) {
                    arr[j] -= into * 1;
                }
                // we have just completed one rep
                count += into;
            }
        }
        // in the case that we did not actually end up changing anything
        // now all of them must be less than
        if (!changed) break;
        changed = false;
    }
    cout << count << "\n";
    return 0;
}