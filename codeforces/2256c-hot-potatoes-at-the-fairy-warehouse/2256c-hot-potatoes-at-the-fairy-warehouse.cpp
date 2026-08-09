#include <bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) { // Fixed: avoids shadowing the 'i' variable
    int n, k; 
    cin >> n >> k;
    string s;
    cin >> s;
    
    int len = s.size();
    vector<int> pos(len);
    for (int i = 0; i < len; ++i) {
      pos[i] = s[i] - '0';
    }
    
    // Fixed: Create a NEW vector to hold the state after 1 round.
    // This prevents potatoes from moving twice.
    vector<int> next_pos(len, 0); 
    
    for (int i = 0; i < len; ++i) {
      if (pos[i] == 1) {
        int next_idx = (i + 1) % len; // Handles wrap-around automatically
        
        // Check the ORIGINAL state to see if the next spot is empty
        if (pos[next_idx] == 0) {
          next_pos[next_idx] = 1; // Move forward
        } else {
          next_pos[i] = 1;        // Blocked, stay in place
        }
      }
    }

    int red = 0;
    int blue = 0;
    for (int i = 0; i < len; ++i) {
      if (next_pos[i] == 1) { // Fixed: checking the new integer array
        if (i % 2 == 0) {
          blue++; 
        } else {
          red++;
        }
      }
    }
    // Fixed: direction of brackets, order of output, and added space
    cout << red << " " << blue << "\n"; 
  }
  return 0;
}
