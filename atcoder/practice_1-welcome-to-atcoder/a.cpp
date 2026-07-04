#include <bits/stdc++.h>

using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    string s;
    cin >> s;
    cout << a + b + c << " " << s << "\n";
    return 0;
}


int missing_num(vector<int>& arr) {
    long long n = arr.size();
    long long expected = (n * (n + 1)) / 2;
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += arr[i];
    }
    return expected - sum;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    vector<int> test = {2, 0, 1};
    int result = missing_num(test);
    cout << result << "\n";
    return 0;
}

// I actually thought of another approach as well, we could use bit manipulation
int solve(vector<int>& arr) {
    int missing_num = 0;
    for (int i = 0; i < arr.size(); ++i) {
        missing_num ^= i;
        missing_num ^= arr[i];
    }
    missing_num ^= arr.size(); // We already did 0-n-1 but we need to include n
    return missing_num;
}

// some test cases
[3, 0, 1]