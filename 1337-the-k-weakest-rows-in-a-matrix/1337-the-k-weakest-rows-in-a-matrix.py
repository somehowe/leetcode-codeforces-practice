class Solution:
    def kWeakestRows(self, mat: list[list[int]], k: int) -> list[int]:
        return [idx for s, idx in sorted(zip((sum(row) for row in mat), range(len(mat))))[:k]]
        