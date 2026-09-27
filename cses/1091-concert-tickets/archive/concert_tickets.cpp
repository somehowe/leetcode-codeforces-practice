#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> h(n);
    vector<pair<int, int>> t(n);
    // the price of each ticket
    for (int i = 0; i < n; ++i) {
        cin >> h[i];
    }
    // max price each customer is willing to pay
    for (int i = 0; i < m; ++i) {
        int input;
        cin >> input;
        t[i] = {input, i};
    }
    vector<int> result(m, -1);
    // we are going to need some sort of mapping though to show where the 
    // indexes are 
    sort(h.begin(), h.end());
    sort(t.begin(), t.end());
    // the highest going tickets should probably go to the highest customer
    // it is nearest possible price what if we had customer was willing to pay
    // 50 and the prices were 40 6000 800000, we would basically be scamming them
    // we would need the closest price that is <= 50
    // oh we could go from the back maybe
    int last_per = m - 1;
    int last_tick = n - 1;
    while (last_per >= 0 && last_tick >= 0) {
        if (t[last_per].first < h[last_tick]) {
            // this is the last_ticket price is more than the last_per max price
            // so we should skip basically  
            last_tick--;
            // because this would work for any other person less because they
            // are all below basically
        } else {
            // ticket is at or below and it would be the closest one basically
            // so we should go with this one
            result[t[last_per].second] = h[last_tick];
            // but now that ticket is used up
            last_tick--;
            // and that person is good
            last_per--;
        }
    }
    // now we got our list and all of them that couldn't get a ticket we 
    // have basically just given them bad scores
    for (int dig : result) {
        cout << dig << "\n";
    }
    // all done
}
