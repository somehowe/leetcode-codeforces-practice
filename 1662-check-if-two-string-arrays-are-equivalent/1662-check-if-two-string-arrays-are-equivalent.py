class Solution:
    def arrayStringsAreEqual(self, word1: list[str], word2: list[str]) -> bool:
        w1 = ""
        w2 = ""
        for word in word1:
            w1 += word
        for word in word2:
            w2 += word
        return w1 == w2
        