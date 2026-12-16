#include <bits/stdc++.h> 
class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        // prefix and suffix approach

        int n = nums.size();

        if(n == 1){
            return 1;
        }

        vector<int> prefix(n);
        vector<int> suffix(n);

        prefix[0] = 1;
        suffix[n - 1] = 1;

        for(int i = 1; i <= n - 1; i++){
            if(nums[i] >= nums[i - 1]){
                prefix[i] = prefix[i - 1] + 1;
            } else{
                prefix[i] = 1;
            }
        }

        for(int i = n - 2; i >= 0; i--){
            if(nums[i] <= nums[i + 1]){
                suffix[i] = suffix[i + 1] + 1;
            } else{
                suffix[i] = 1;
            }
        }

        int ans = max(prefix[n - 2] + 1, suffix[1] + 1);

        for(int i = 1; i < n - 1; i++){
            ans = max(prefix[i] + 1, ans);
            ans = max(ans, suffix[i] + 1);
            if(nums[i - 1] <= nums[i + 1]){
                ans = max(ans, prefix[i - 1] + 1 + suffix[i + 1]);
            }
            
        }

        return ans;
    }
};