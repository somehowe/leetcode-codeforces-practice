class Solution:
    def minDays(self, bloomDay: list[int], m: int, k: int) -> int:
        if m * k > len(bloomDay):
            return -1
        def canMake(day: int) -> bool:
            bouquets = 0
            streak = 0
            for bloom in bloomDay:
                if bloom > day:
                    streak = 0
                    continue
                streak += 1
                if streak == k:
                    bouquets += 1
                    streak = 0
                    if bouquets == m:
                        return True
                
            return False

        
        lo = min(bloomDay)
        hi = max(bloomDay)
        while lo < hi:
            mid = (lo + hi) // 2
            if canMake(mid):
                hi = mid # can we do better?
            else:
                lo = mid + 1
        return lo
        
        