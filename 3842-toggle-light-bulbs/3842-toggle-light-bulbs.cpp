class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> freq(101,0);

        for(int i = 0; i < bulbs.size(); i++){
            freq[bulbs[i]] += 1;
        }

        vector<int> ans;

        for(int i = 0; i < freq.size(); i++){
            if(freq[i] % 2 == 1){
                ans.push_back(i);
            }
        }

        return ans;
    }
};