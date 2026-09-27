#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n, x;
    cin >> n >> x;
    vector<int> p(n);
    for (int i = 0; i < n; ++i) {
        cin >> p[i];
    }
    sort(p.begin(), p.end());
    // we should try to pair up the smallest guy with the biggest
    // easiest thing to do would be mark all the weights with -1 after using
    // oh wait I wonder if we can basically just start 
    int gondolas = n; // every kid gets one
    // as we find a match we can decrease this by 1
    // the idea will be that if we start with smallest kid we will keep going
    // until we find a larger that goes under the x
    // because we don't move it to the next kid since next one will only be 
    // bigger so it wouldn't be able to get us a match
    int small = 0;
    int big = n - 1;
    while (small < big) {
        if (p[small] + p[big] <= x) {
            small++;
            big--;
            gondolas--;
            // we found our match
        } else {
            // the only other case is that this sum is too big
            big--;
            // we need a smaller pair basically
        }
    }
    cout << gondolas << "\n";
}
