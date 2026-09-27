#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n, m;
    cin >> n >> m;
    multiset<int> tickets;
    // the price of each ticket
    for (int i = 0; i < n; ++i) {
        int input;
        cin >> input;
        tickets.insert(input);
    }
    // max price each customer is willing to pay
    for (int i = 0; i < m; ++i) {
        int max_price;
        cin >> max_price;
        // we will find upper bound which is the number just bigger than what we 
        // have now
        auto it = tickets.upper_bound(max_price);
        if (it == tickets.begin()) {
            // then there is nothing below it basically
            // all the prices are bigger
            cout << -1 << "\n";
        } else {
            --it;
            cout << *it << "\n"; // print out the element that is there
            // now we need to remove that value
            tickets.erase(it); // remove it
        }
    }
}
