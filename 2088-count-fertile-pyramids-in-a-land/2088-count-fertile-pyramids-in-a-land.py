class Solution:
    def countPyramids(self, grid: list[list[int]]) -> int:

        # here we design a dp solution for upright and inverse pyramids

        m = len(grid)
        n = len(grid[0])
        arr = [[0] * n for _ in range(m)]
        ans = 0

        for i in range(m - 1, -1, -1):
            for j in range(n):
                if grid[i][j] == 0:
                    arr[i][j] = -1
                elif i == m - 1 or j == 0 or j == n - 1:
                    arr[i][j] = 0
                else:
                    arr[i][j] = (
                        min(arr[i + 1][j - 1], arr[i + 1][j], arr[i + 1][j + 1]) + 1
                    )
                    ans += arr[i][j]
        
        for i in range(m):
            for j in range(n):
                if grid[i][j] == 0:
                    arr[i][j] = -1
                elif i == 0 or j == 0 or j == n - 1:
                    arr[i][j] = 0
                else:
                    arr[i][j] = (
                        min(arr[i - 1][j - 1], arr[i - 1][j], arr[i - 1][j + 1]) + 1
                    )
                    ans += arr[i][j]

        return ans 
    