class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> freq; // how many times a number occured
        freq[0] = 1;
        int sum = 0;
        int cnt = 0;
        for (int i = 0; i < nums.size(); ++i) {
            sum += nums[i];
            if (freq.contains(sum - k)) {
                cnt += freq[sum - k];
            }
            ++freq[sum];
        }
        return cnt;
    }
};