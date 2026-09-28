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
    // for each one we can either use it or we don't for the sum
    // this makes it 2^n though
    // we must have 1
    // then we can either have 11 or 1 2
    // then we can either have 111 or 1 2
    // then 1111 or 123 1113 or 1114
    // what if we go backwards
    // our searching space will be sum of values
    // maybe something n^2 would work like 
    // the number of different numbers we can create though is 2^n
    // ex. 1 2 4 actually does give us quite a few
    sort(x.begin(), x.end());
    // maybe if you more than double the curr running sum then that would be bad
    // because those numbers would no longer be able to make up that region
    ll running_sum = 0;
    for (int i = 0; i < n; ++i) {
        if (running_sum + 1 < x[i]) {
            // then we can't make that number
            cout << running_sum + 1 << "\n";
            return 0;
        }
        running_sum += x[i];
    }
    // if it never happens, then we were always able to make it so
    // just add one to running sum
    cout << running_sum + 1 << "\n";
}
