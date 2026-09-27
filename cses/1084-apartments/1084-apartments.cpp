#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ll n, m,k;
    cin >> n >> m>>k;
    vector<ll> a(n);
    for (int i= 0; i < n; ++i) {
        cin >> a[i];
    }
    vector<ll> b(m);
    for (int i = 0; i < m; ++i) {
        cin >> b[i];
    }
    // a is the desired apartment size for each applicant
    // b is the size of each apartment
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    /*for (int i= 0; i < n; ++i) {
        cout << a[i] << " ";
    }
    cout << "\n";
    for (int i = 0; i < m; ++i) {
        cout << b[i] << " ";
    }
    cout << "\n";*/
    // now that they are both sorted, it is never bad for the lowest person
    // to take the lowest apartment basically. This is because let's say there
    // was another person that was higher up that could take that instead
    // then sure we will let them take it, now a can either there will be another
    // that fits the requirements so the decisions were equal or there won't be
    // so it would be worse, never better, 
    ll a_idx = 0;
    ll count = 0;
    // this might not work
    // what I could do instead, like basically the person's desired size 
    // we keep going through the people until we get one in the range basically
    // if it goes past the range though like our best person is past the range
    // then we can skip b
    for (int i = 0; i < m && a_idx < n; ++i) {
        while (a_idx < n && a[a_idx] < b[i] - k) {
            a_idx++;
            // these would have never been able to fit in apartment basically
            // and if they could go in one lower we already have a lower
            // one that matched with that
        }
        if (a_idx == n) break;
        // so now this person will be either in the range or have shot past it
        // in the case they have shot past it we need more b to know what we 
        // are missing
        if (b[i] - k <= a[a_idx] && a[a_idx] <= b[i] + k) {
            a_idx++;
            count++;
            // we got a match let's go on to the next a person. 
        }
    }
    cout << count << "\n";
}
