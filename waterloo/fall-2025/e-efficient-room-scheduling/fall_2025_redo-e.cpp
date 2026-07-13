#include <bits/stdc++.h>

using namespace std;

using ll = long long;

void solve(vector<ll> s, vector<ll> cap) {
    sort(s.begin(), s.end());
    sort(cap.begin(), cap.end());
    ll cap_idx = 0;
    ll tot = 0;
    for (ll i = 0; i < s.size(); ++i) {
        // find an available room that will work with our current idx
        while (cap_idx != cap.size() && s[i] > cap[cap_idx]) cap_idx++;
        if (cap_idx == cap.size()) {
            cout << "Impossible\n";
            return;
        }
        tot += cap[cap_idx++]; // we will take this room
    }
    cout << tot << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n; // number lectures
    ll m; // number rooms in uni
    cin >> n;
    cin >> m;
    while (n != 0 || m != 0) {
        vector<ll> stud_per_lec(n);
        vector<ll> cap(m);
        for (ll i = 0; i < n; ++i) {
            cin >> stud_per_lec[i];
        }
        for (ll i = 0; i < m; ++i) {
            cin >> cap[i];
        }
        solve(stud_per_lec, cap);
        cin >> n;
        cin >> m;
    }
    return 0;
}