#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    // n is the number of lectures to be scheduled
    // m is the number of rooms in the uni
    ll n, m;
    cin >> n >> m;
    while (n != 0 && m != 0) {
        ll min_cap = 0;
        vector<ll> students(n);
        vector<ll> capacity(m);
        for (int i = 0; i < n; ++i) {
            cin >> students[i];
        }
        for (int i = 0; i < m; ++i) {
            cin >> capacity[i];
        }
        // we could just sort both and always put smallest student in smallest
        // available room
        sort(students.begin(), students.end());
        sort(capacity.begin(), capacity.end());
        int cap_pointer = 0;
        bool not_work = false;
        for (int i = 0; i < n; ++i) {
            while (cap_pointer < m && students[i] > capacity[cap_pointer]) {
                // find a bigger room
                cap_pointer++;
            }
            if (cap_pointer == m) {
                cout << "Impossible\n";
                cin >> n >> m;
                not_work = true;
                break;
            }
            // we found our place and we will put the student in this one
            min_cap += capacity[cap_pointer];
            cap_pointer++;
        }
        if (!not_work) {
            cout << min_cap << "\n";
            cin >> n >> m;
        }
    }
}