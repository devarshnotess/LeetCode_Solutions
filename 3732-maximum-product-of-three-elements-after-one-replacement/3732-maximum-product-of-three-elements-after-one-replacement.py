class Solution:
    def maxProduct(self, nums: List[int]) -> int:
        nums = sorted(nums)
        ans = max(abs(nums[0] * nums[1]),abs(nums[0] * nums[-1]), abs(nums[-2] * nums[-1]))

        return int(ans * 1e5)
