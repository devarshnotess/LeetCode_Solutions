class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        
        // depth first search approach

        vector<vector<bool>> visited(land.size(), vector<bool>(land[0].size(), false));
        vector<vector<int>> ans;

        for(int i = 0; i < land.size(); i++){
            for(int j = 0; j < land[0].size(); j++){
                if(land[i][j] && !visited[i][j]){
                    int i2 = 0; int j2 = 0;
                    dfs(land, visited, i, j, i2, j2);
                    ans.push_back({i, j, i2, j2});
                }
            }
        }
        return ans;

    }

    private:

        int dirc[4][2] = {{-1, 0}, {0, -1}, {0, 1}, {1, 0}};

        bool within_range(int x, int y, int N, int M){
            return x >= 0 && x < N && y >= 0 && y < M;
        }

        void dfs(vector<vector<int>> & land, vector<vector<bool>> & visited, int x, int y, int & i2, int & j2){
            visited[x][y] = true;

            i2 = max(i2, x);
            j2 = max(j2, y);

            for(auto di : dirc){
                int newx = x + di[0]; int newy = y + di[1];

                if (within_range(newx, newy, land.size(), land[0].size()) && !visited[newx][newy]
                    && land[newx][newy]) {
                    dfs(land, visited, newx, newy, i2, j2);
                } 
            }
        }
};