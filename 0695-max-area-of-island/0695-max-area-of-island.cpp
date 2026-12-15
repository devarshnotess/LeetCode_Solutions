class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        // DFs approach
        
        vector<vector<bool>> visited(grid.size(), vector<bool>( grid[0].size(), false));
        
        int area = 0;

        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(grid[i][j] == 1 && !visited[i][j]){
                    int current_area = 0;
                    dfs(grid, visited, i, j, current_area);
                    area = max(area, current_area);
                }
            }
        }
        return area;
        
    }

    private:

        int direc[4][2] = {{-1, 0}, {0, -1}, {1, 0}, {0, 1}};

        bool within_range(int x, int y, int N, int M){
            return x >= 0 && x < N && y >= 0 && y < M; 
        }

        void dfs(vector<vector<int>> & grid, vector<vector<bool>> & visited, int x, int y, int & current_area){
            visited[x][y] = true;

            current_area++;
            for(auto dir : direc){
                int newx = x + dir[0]; 
                int newy = y + dir[1];
                if(within_range(newx, newy, grid.size(), grid[0].size()) && !visited[newx][newy] && grid[newx][newy] == 1){
                    dfs(grid, visited, newx, newy, current_area);
                }
            }

        }
};