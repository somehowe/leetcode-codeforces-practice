class Solution:
    def smallestDivisor(self, nums: list[int], threshold: int) -> int:
        def works(divisor: int) -> bool:
            total = 0
            for num in nums:
                total += (num + divisor - 1) // divisor
                if total > threshold:
                    return False
            return True

        low, high = 1, max(nums)
        while low < high:
            mid = (low + high) // 2
            if works(mid):
                high = mid
            else:
                low = mid + 1

        return low
        