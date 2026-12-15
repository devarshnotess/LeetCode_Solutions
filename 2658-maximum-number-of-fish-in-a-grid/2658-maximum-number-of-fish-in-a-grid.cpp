class Solution {
public:
    int findMaxFish(vector<vector<int>>& grid) {

        // DFS approach
        
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size(), false));
        int number_of_fish = 0;

        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(grid[i][j] > 0 && !visited[i][j]){
                    int current_fish_count = 0;
                    dfs(grid, visited, i, j, current_fish_count);
                    number_of_fish = max(number_of_fish, current_fish_count);
                }
            }
        }

        return number_of_fish;
    }

    private:

        int direc[4][2] = {{-1, 0}, {0, -1}, {1, 0}, {0, 1}};

        bool within_range(int x, int y, int N, int M){
            return x >= 0 && x < N && y >= 0 && y < M;
        }

        void dfs(vector<vector<int>>& grid, vector<vector<bool>> & visited, int x, int y, int & current_fish_count){
            visited[x][y] = true;

            current_fish_count  += grid[x][y]; 

            for(auto dir : direc){
                int newx = x + dir[0];
                int newy = y + dir[1];

                if (within_range(newx, newy, grid.size(), grid[0].size()) 
                    && !visited[newx][newy] 
                    && grid[newx][newy] > 0) {
                        dfs(grid, visited, newx, newy, current_fish_count);
                }
            }
        }

};