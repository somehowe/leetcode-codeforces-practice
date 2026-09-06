#include <bits/stdc++.h>
using namespace std;

using ll = long long;
int MOD = 1e9 + 7;

int solve() {
    int n;
    cin >> n;
    vector<ll> input(n);
    bool all_zero = true;
    ll possible_result = 1;
    for (int i = 0; i < n; ++i) {
        cin >> input[i];
        if (input[i] != -1) {
            all_zero = false;
        }
        if (all_zero) {
            possible_result *= 2;
            possible_result %= MOD;
        }
    }
    if (all_zero) return possible_result - 1;
    // well some islands are required to be 0, let's use the diff trick
    vector<ll> output(n, -1);
    vector<bool> in_chain(n, false);
    vector<ll> diff(n + 1, 0);
    for (int i = 0; i < n; ++i) {
        if (input[i] <= 0) continue;
        int lo = max(0LL, i - input[i] + 1);
        int hi = min((ll)n, i + input[i]);
        diff[lo]++;
        diff[hi]--;
    }
    int track = 0;
    for (int i = 0; i < n; ++i) {
        track += diff[i];
        if (track > 0) {
            // then we are in interval where output must be 0
            output[i] = 0;
        }
    }
    vector<pair<int, int>> or_case;
    // some are required to be 1 like if they are 0 or if like one has to be
    for (int i = 0; i < n; ++i) {
        // no info it is -1
        if (input[i] == -1) continue;
        if (input[i] == 0) {
            if (output[i] == 0) {
                // we had already said that it can't have a treasure
                return 0;
            }
            output[i] = 1;
        } else {
            // now let's check for what this means about the surroundings
            int lo = i - input[i];
            int hi = i + input[i];
            // one of these must have treasure
            if (lo < 0 || (lo >= 0 && output[lo] == 0)) {
                // it has no treasure so the other one must have treasure
                if (hi >= n || output[hi] == 0) {
                    return 0;
                }
                output[hi] = 1;
            } else if (hi >= n || (hi < n && output[hi] == 0)) {
                // it has no treasure so the other one must have treasure
                if (lo < 0 || output[lo] == 0) {
                    return 0;
                }
                output[lo] = 1;
            }
            // we can't make any other claims on the output in the other cases
            // the case where both lo and hi are possible
            else {
                or_case.push_back({lo, hi});
            }
        }
    }
    vector<pair<int, int>> active_or;
    // it is possible that our loop actually changed some
    for (const auto& [lo, hi] : or_case) {
        // isn't dependency then
        if (output[hi] == 1 || output[lo] == 1) continue;
        // the case where both are possible
        in_chain[lo] = true;
        in_chain[hi] = true; // we'll just mark them so we don't reuse 
        // them twice
        active_or.push_back({lo, hi});
    }
    // now we have our array with 1's that are forced to be treasures and 0's 
    // are forced to be no treasures and all the other positions and we get
    // options with those other positions
    // the idea is that we will go through chains, do dp on that and then
    // multiply independent ones up
    ll result = 1;
    int last_val = -1;
    ll ones = 1;
    ll curr = 1;
    for (const auto& [lo, hi] : active_or) {
        if (last_val == lo) {
            // we are still on current chain
            // every values we get what we currently have but then we also have 
            // to count number of ones because the contribute 2
            curr += ones;
            curr %= MOD;
            ones = curr - ones;
        } else {
            // we are done the chain
            result *= curr;
            result %= MOD;
            curr = 3; // reset it new loop, because this chain will start with 2
            ones = 2;
            // possibilites
        }
        last_val = hi;
    }
    // we need to multiply in the chain because we were only doing it for the
    // start of new ones:
    result *= curr;
    result %= MOD;
    // then we need to multiply by 2 all the ones that weren't in the chain
    // so all the ones that are still undecided
    for (int i = 0; i < n; ++i) {
        // these are the ones that have no dependencies
        if (output[i] == -1 && !in_chain[i]) {
            result *= 2;
            result %= MOD;
        }
    }
    return result;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // we want to know how many possible distinct sets of islands she placed
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i) {
        cout << solve() << "\n";
    }
    return 0;
}