#include <bits/stdc++.h>
using namespace std;

void solve(vector<char> arr) {
    // we will put them into a hash table
    unordered_set<char> us;
    for (int i = 0; i < arr.size(); ++i) {
        us.insert(arr[i]);
    }
    for (int i = 0; i < 26; ++i) {
        if (us.count('a' + i) >= 1 || us.count('A' + i) >= 1) continue;
        else {
            // we return false;
            cout << "Deficient.\n";
            return;
        }
    }
    cout << "Sufficient.\n";
}

int main() {
    vector<char> arr;
    char letter;
    while (true) {
        while (cin.get(letter)) {
            if (letter == '-') break;
            if (letter == '\n') break;
            arr.push_back(letter);
        }
        if (letter == '-') break;
        // else we got our full array and now we can plug it into our function
        solve(arr);
        arr.clear();    
    }
    return 0;
}