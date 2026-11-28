class Solution:
    def maximumSaleItems(self, items: List[List[int]], budget: int) -> int:
        items.sort( key= lambda x: x[1])
        mx = max(factor for factor, _ in items) # maximum factor in the items

        freq = [0] * (mx + 1)

        for factor, _ in items:
            freq[factor] += 1


        for i in range(1, mx + 1): # A special technique to do multiple counting
            if freq[i] > 0:
                for j in range(2 * i , mx + 1, i):
                    freq[i] += freq[j]
        
        mn = items[0][1]

        ans = 0

        for factor, price in items:
            if price > mn * 2: # if the price is greater than minimun pricing we break
                break
            count = freq[factor] - 1
            take = min(count, budget // price)
            ans += take * 2
            budget -= take * price
        ans += budget // mn

        return ans # final answer
        
