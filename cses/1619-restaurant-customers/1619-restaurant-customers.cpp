#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    // arrival and leaving times of n customers
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i] >> b[i];
    }
    // goal is to find the max_number of customers at any one given time
    int max_cust = 0;
    // order doesn't really matter, we just need to know when someone leave
    // and when someone comes in
    int curr_cust = 0;
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    // we have an iterator that goes through each of the lists
    // all arrival and leaving times are distinct so we don't have to
    // worry about overlap
    int enter = 0;
    int leave = 0;
    while (enter !=n) {
        // it wouldn't be possible for leave to be n before else that would 
        // mean that more people left then came in
        if (a[enter] < b[leave]) {
            // we should process enter
            enter++;
            curr_cust++;
            max_cust = max(max_cust, curr_cust);
        } else {
            // b[leave] is actually greater
            leave++;
            curr_cust--;
        }
    }
    cout << max_cust << "\n";
}
