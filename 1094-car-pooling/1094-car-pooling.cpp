class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int> diff(1001, 0);
        for (auto trip : trips) {
            diff[trip[1]] += trip[0];
            diff[trip[2]] -= trip[0];
        }
        int onboarding = 0;
        for (int d : diff) {
            onboarding += d; 
            if (onboarding > capacity) return false;
        }
        return true;
    }
};