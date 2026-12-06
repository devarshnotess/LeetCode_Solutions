class Solution {
public:

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        // Main concept is the Eulerian Paths
        unordered_map<int, deque<int>> adjacencyMatrix;
        unordered_map<int, int> indegree, outdegree;
        for(const auto & pair : pairs){
            int start = pair[0], end = pair[1];
            adjacencyMatrix[start].push_back(end);
            outdegree[start]++;
            indegree[end]++;
        }

        vector<int> result;
        
        function<void(int)> visit = [&](int node) {
            while (!adjacencyMatrix[node].empty()) {
                int nextNode = adjacencyMatrix[node].front();
                adjacencyMatrix[node].pop_front();
                visit(nextNode);
            }
            result.push_back(node);
        };
        
        int startnode = -1;
        for(const auto & entry : outdegree){
            int node = entry.first;
            if(outdegree[node] == indegree[node] + 1){
                startnode = node;
                break;
            }
        }

        if(startnode == -1){
            startnode = pairs[0][0];
        }

        visit(startnode);

        reverse(result.begin(), result.end());

        vector<vector<int>> ans;
        for(int i = 1; i < result.size(); i++){
            ans.push_back({result[i- 1], result[i]});
        }

        return ans;

    }
};