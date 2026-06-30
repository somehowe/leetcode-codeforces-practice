#include <bits/stdc++.h>

using namespace std;

using ll = long long;

// one idea is that we could do index and that would be fine like we just
// update it forward

int solve(vector<int>& arr, int n) {
    int count = 0;
    for (int i = 0; i < n - 1; ++i) {
        if (arr[i] != arr[i + 1]) count++;
    }
    return (count == 1) ? 2 : 1;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i) {
        int n;
        cin >> n;
        vector<int> input(n);
        string s;
        cin >> s;
        for (int i = 0; i < n; ++i) {
            input[i] = s[i] - '0';
        }
        cout << solve(input, n) << "\n";
    }
}