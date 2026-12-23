class Solution {
public:
    int uniqueLetterString(string s) {
        int n = s.size();
        vector<vector<long long>> count(26);
        int index = -1;
        for(int i = 0; i < n; i++){
            index = s[i] - 'A';
            count[index].push_back(i);
        }

        long long ans = 0;

        for(int i = 0; i < 26; i++){
            int pre = -1;
            count[i].push_back(n);
            for(int j = 0; j < count[i].size() - 1; j++){
                ans += (count[i][j] - pre) * (count[i][j + 1] - count[i][j]);
                pre = count[i][j];
            }

        }

        return ans;
    }
};