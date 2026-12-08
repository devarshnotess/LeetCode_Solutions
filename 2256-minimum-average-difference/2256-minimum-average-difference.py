class Solution:
    def minimumAverageDifference(self, nums: list[int]) -> int:
        prefix_sum = [0 for _ in range(len(nums) + 1)]
        summ = 0
        for i in range(len(nums)):
            summ += nums[i]
            prefix_sum[i + 1] = summ
        
        ans = [float('inf'), float('inf')]
        current = 0
        n = len(nums)
        for i in range(1, n + 1):
            if i == n:
                current = int(prefix_sum[i]/i)
            else:
                current = abs(int((prefix_sum[i])/i) - int((prefix_sum[-1] - prefix_sum[i])/(n - i)))
            if ans[1] > current:
                ans[1] = current
                ans[0] = i - 1
            else:
                continue

        return ans[0]