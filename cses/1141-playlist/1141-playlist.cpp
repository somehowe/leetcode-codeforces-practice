#include <bits/stdc++.h>
#include <cmath>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    // let's do sliding window instead
    int left = 0;
    int max_count = 0;
    map<int, int> last;
    for (int i = 0; i < n; ++i) {
        int input;
        cin >> input;
        if (last.contains(input)) {
            // then we should move our left point to the occurence after this
            // maybe we have already found something that is bigger
            // and have updated left already then we shouldn't allow it to go 
            // bac
            left = max(left, last[input] + 1);
        }
        last[input] = i;
        max_count = max(max_count, i - left + 1);
    }
    cout << max_count << "\n";
}
