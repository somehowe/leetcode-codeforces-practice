class Solution:
    def uniqueOccurrences(self, arr: list[int]) -> bool:
        # we can do it O(n) like one option is to sort it, but let's not
        freq = defaultdict(int)
        for x in arr:
            freq[x] +=1
        cnts = set()
        for x, cnt in freq.items():
            if cnt in cnts:
                return False
            cnts.add(cnt)
        return True
        