class Solution:
    def maxProduct(self, nums: List[int]) -> int:
        n = len(nums)
        max1, max2 = abs(nums[0]),  abs(nums[1])
        for i in range(2, n):
            if max1 >= max2:
                max2 = max(max2, abs(nums[i]))
            else:
                max1 = max(max1, abs(nums[i]))
        return int(max1 * max2 * 1e5)


            
