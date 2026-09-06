#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;
    vector<ll> input(n);
    for (int i = 0; i < n; ++i) {
        cin >> input[i];
    }
    // we assume that every spot has treasure and then we take it away as we go
    // we can do it with a diff array like prefix array
    vector<ll> diff(n + 1, 0);
    // this will be the array that tells us if we should be 0'ing them out
    for (int i = 0; i < n; ++i) {
        if (input[i] <= 0) {
            // we should not update it when it is 0 because treasure is here
            // and not -1 because anything could be there
            continue; // nothing to do here because it could be anything
        }
        int lo = max(0LL, i - input[i] + 1); // this should start there
        int hi = min((ll)n, i + input[i]);// should be after
        diff[lo]++;
        diff[hi]--;
    }
    // then we do a prefix array
    for (int i = 1; i < n; ++i) {
        diff[i] += diff[i - 1];
    }
    // because if we are positive and we can only be positive that means 
    // we are still in an interval where we should be 0
    vector<ll> output(n, 1);
    for (int i = 0; i < n; ++i) {
        if (diff[i]) {
            output[i] = 0;
        }
    }
    // so we have zeroed out all the required ones and left with max treasure
    // now we need to check that it actually is satisified
    for (int i = 0; i < n; ++i) {
        if (input[i] == -1) {
            continue; // this could just be whatever we need it to be
        }
        int lo = i - input[i];
        int hi = i + input[i];
        // we need at least one of these to exist
        if ((lo >= 0 && output[lo] == 1) ||
            (hi < n && output[hi] == 1)) {
            // then we are good
            continue;
        }
        // else if we don't have any treasure at one of the places then return
        cout << -1 << "\n";
        return;
    }
    // now we know everything is good so we can give our outpu
    for (int i = 0; i < n; ++i) {
        cout << output[i];
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
