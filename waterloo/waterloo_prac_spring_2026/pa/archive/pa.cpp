#include <bits/stdc++.h>
using namespace std;

// This makes cin/cout faster for large inputs
void pythag(int num1, int num2, int num3) {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    // we first have to get them in sorted order:
    int using1 = min({num1, num2, num3});
    int using3 = max({num1, num2, num3});
    int using2 = num1 + num2 + num3 - using1 - using3;
    int sum_left = using1 * using1 + using2 * using2;
    int sum_right = using3 * using3;
    if (sum_right == sum_left) {
        cout << "right\n";
    } else {
        cout << "wrong\n";
    }
}

int main() {
    while (true) {

        int num1;
        int num2;
        int num3;
        cin >> num1 >> num2 >> num3;
        if (num1 == 0 && num2 == 0 && num3 == 0) {
            break;
        } 
        pythag(num1, num2, num3);
    }
    return 0;
}