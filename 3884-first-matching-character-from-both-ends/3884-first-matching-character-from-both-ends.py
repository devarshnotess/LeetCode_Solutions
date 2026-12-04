class Solution:
    def firstMatchingIndex(self, s: str) -> int:
        if len(s) % 2 == 0:
            n = int(len(s) / 2)
        else:
            n = int((len(s)+1) / 2)
        
        for i in range(n):
            if s[i] == s[len(s) - i - 1]:
                return i
                break
        return -1
