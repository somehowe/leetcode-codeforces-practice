from sortedcontainers import SortedList
class Solution:
    def longestSubarray(self, nums: list[int], limit: int) -> int:
        window = SortedList()
        best = 0
        left = 0
        for right, x in enumerate(nums):
            window.add(x)
            while window[-1] - window[0] > limit:
                window.remove(nums[left])
                left += 1
            best = max(best, right - left + 1)
        return best
