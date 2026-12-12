class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<int> length(n, 1);
        vector<int> count(n, 1);

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < i; ++j) {
                if (nums[j] >= nums[i]) continue;

                if (length[j] + 1 > length[i]) {
                    length[i] = length[j] + 1;
                    count[i] = count[j];
                }
                else if (length[j] + 1 == length[i]) {
                    count[i] = min<long long>(
                        INT_MAX, 1LL * count[i] + count[j]
                    );
                }
            }
        }

        int longest = *max_element(length.begin(), length.end());

        int ans = 0;
        for (int i = 0; i < n; ++i) {
            if (length[i] == longest) {
                ans += count[i];
            }
        }

        return ans;
    }
};