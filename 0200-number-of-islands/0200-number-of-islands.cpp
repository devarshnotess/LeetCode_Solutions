class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {

        // similar again dfs approach for this matrix island finding

        if(grid.empty() || grid[0].empty()) return 0;
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size(), false));

        int count = 0;

        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(grid[i][j] == '1' && !visited[i][j]){
                    dfs(grid, visited, i, j);
                    count++;
                }
            }
        }

        return count;
    }

    private:

    int dirc[4][2] = {{-1, 0}, {0, -1}, {1, 0}, {0, 1}};

    bool within_range(int x, int y, int N, int M){
        return x >= 0 && x < N && y >= 0 && y < M;
    }

    void dfs(vector<vector<char>>& grid, vector<vector<bool>> & visited, int x, int y){
        visited[x][y] = true;

        for(auto dir : dirc){
            int newx = x + dir[0]; int newy = y + dir[1];
            if(within_range(newx, newy, grid.size(), grid[0].size()) && !visited[newx][newy] && grid[newx][newy] == '1'){
                dfs(grid, visited, newx, newy);
            }
        }
    }
};