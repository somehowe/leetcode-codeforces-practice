#include <bits/stdc++.h>

using namespace std;

long long solve(int eyes) {
    long long total = 0;
    for (int b = 1; b <= eyes; ++b) {
        // we need to see how many ways that b can divide numbers under
        // this range
        long long ways = eyes / b;
        // so now a and c can be any combination of these
        // it is like 2 slots so it is ways * ways
        total += ways * ways;
    }
    return total;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long cases;
    cin >> cases;
    for (long long i = 0; i < cases; ++i) {
        long long eyes;
        cin >> eyes;
        cout << solve(eyes) << "\n";
    }
}