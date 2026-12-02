class Solution:
    def findDifference(self, nums1: list[int], nums2: list[int]) -> list[list[int]]:
        set1 = set(nums1)
        set2 = set(nums2)
        l1 = []
        l2 = []
        for x in set1:
            if x not in set2:
                l1.append(x)
        for x in set2:
            if x not in set1:
                l2.append(x)
        return [l1, l2]
