#include <bits/stdc++.h>

using namespace std;

using ll = long long;

long long solve(int n) {
    int og = n;
    int unique_prime = 0;
    ll prime_count = 0;  
    int i = 2;  
    while (i * i <= og && n > 1) {
        if (n % i == 0) {
            while (n % i == 0) {
                n /= i;
                prime_count++;
            }
            unique_prime++;
            i++;
        } else {
            i++;
        }
    }
    if (n > 1) {
        // n must be prime:
        unique_prime++;
        prime_count++;
    }
    ll partitions = unique_prime;
    partitions += prime_count - 1; // we have already included layer of 1's
    return partitions;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        int input;
        cin >> input;
        cout << solve(input) << "\n";
    }
}