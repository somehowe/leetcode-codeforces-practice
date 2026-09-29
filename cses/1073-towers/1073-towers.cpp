#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    // we have to put it in the best bin that we can like the smallest possible
    // bin
    // what if we keep these bins sorted that could work
    int n;
    cin >> n;
    multiset<int> buckets; // this would keep it in sorted order for 
    for (int i = 0; i < n; ++i) {
        int input;
        cin >> input;
        // we need the first element that is greater than it
        auto it = buckets.upper_bound(input);
        if (it == buckets.end()) {
            // then the problem is it is greater than all our buckets right now
            // so we should insert and increase count
            buckets.insert(input); // we need multiset else for 1's it would keep them unique
            // this is going to be logn operation so in all this algo will be Onlogn
        } else {
            // we found a place for it
            // we almost want to remove it and then put it back in because
            // we are going to be adjusting the value basically
            buckets.erase(it);
            buckets.insert(input);
        }
    }
    cout << buckets.size() << "\n";
}
