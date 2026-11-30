class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        // this is just sliding window
        // a window that becomes large, can become valid later so greedy doesn't work here
        // we could have a window size 1, then 2, then up to nums.size() and check that sum
        int cnt = 0;
        // iterate through all possible window sizes
        for (int i = 1; i <= nums.size(); i += 2) {
            int total = accumulate(nums.begin(), nums.begin() + i, 0);
            for (int j = i; j < nums.size(); ++j) {
                if (total == k) ++cnt;
                total += nums[j];
                // this is the interval of i + 1
                if (total == k) ++cnt;
                total -= nums[j - i];
            }
            if (total == k) ++cnt;
        }
        return cnt;
    }
};