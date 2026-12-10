class Solution:
    def arrayChange(self, nums: list[int], operations: list[list[int]]) -> list[int]:
        
        # positions mapping of nums
        pos = {x : i for i, x in enumerate(nums)}

        for a, b in operations:
            i = pos.pop(a) # we figure out the index of specific a 
            nums[i] = b # now we replace into nums
            pos[b] = i # also we need to change the position of the b for next operations

        return nums # final answer
        


