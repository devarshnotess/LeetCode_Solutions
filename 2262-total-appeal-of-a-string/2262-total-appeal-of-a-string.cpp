class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<long long> contribution(n);
        vector<long long> last(26, -1);
        int index = -1;
        for(int i = 0; i < n; i++){
            index = s[i] - 'a';
            if(last[index] == -1){
                contribution[i] = i + 1;
            } else{
                contribution[i] = i - last[index];
            }

            last[index] = i;
        }
        
        long long curr = 0;
        long long ans = 0;

        for(int i = 0; i < n; i++){
            curr += contribution[i];
            ans += curr;
        }

        return ans;

    }
};