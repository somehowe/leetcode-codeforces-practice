#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int x, n;
    cin >> x >> n;
    vector<int> p(n);
    for (int i = 0; i < n; ++i) {
        cin >> p[i];
    }
    // set to represent cuts basically
    set<int> cuts;
    cuts.insert(0);
    cuts.insert(x);
    // multiset for lengths
    multiset<int> lens;
    lens.insert(x);
    // go through cuts
    for (int cut : p) {
        auto it = cuts.lower_bound(cut);
        int r = *it;
        int l = *prev(it);
        cuts.insert(cut);
        lens.erase(lens.find(r - l));
        // now we need to insert two new lens to the multiset
        lens.insert(cut - l);
        lens.insert(r - cut);
        // now let's find the biggest one and print it
        cout << *lens.rbegin() << " ";
    }
    cout << "\n";
}
