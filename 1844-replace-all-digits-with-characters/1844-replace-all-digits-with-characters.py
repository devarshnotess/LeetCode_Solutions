class Solution:
    def replaceDigits(self, s: str) -> str:
        n = len(s)

        array = list(s)

        for i in range(1, n, 2):
            array[i] = chr(ord(array[i - 1]) + int(array[i]))
        return "".join(array)
    
        