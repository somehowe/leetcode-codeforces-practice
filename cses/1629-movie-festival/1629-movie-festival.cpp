#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i].first >> a[i].second;
    }
    // we can sort by end time because if there is another interval that overlap
    // with this, ok we don't want that because then the end time woudl be later
    // basically
    sort(a.begin(), a.end(), [](const pair<int, int> &s, const pair<int, int> &e)
    { return s.second < e.second; });
    int last_end = 0;
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (last_end > a[i].first) {
            // the start time is smaller basically then the last end
            // not good we won't change anything
        } else {
            // new shortest end time that start goes after end
            last_end = a[i].second;
            count++;
        }
    }
    cout << count << "\n";
}
