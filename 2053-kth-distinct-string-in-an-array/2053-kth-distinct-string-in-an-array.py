class Solution:
    def kthDistinct(self, arr: list[str], k: int) -> str:

        distinctStrings = set()
        duplicateStrings = set()

        for i in range(len(arr)):
            if arr[i] in duplicateStrings:
                continue
            if arr[i] in distinctStrings:
                distinctStrings.remove(arr[i])
                duplicateStrings.add(arr[i])
            else:
                distinctStrings.add(arr[i])
        
        for s in arr:
            if s not in duplicateStrings:
                k -= 1
            if k == 0:
                return s
        return ""
