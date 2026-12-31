class Solution:
    def findCenter(self, edges: list[list[int]]) -> int:
        possible1 = edges[0][0]
        possible2 = edges[0][1]

        if possible1 in edges[1]:
            return possible1
        else:
            return possible2
            
