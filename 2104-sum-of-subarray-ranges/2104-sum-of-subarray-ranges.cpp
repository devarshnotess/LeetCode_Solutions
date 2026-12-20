class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        stack<int> st;

        for(int right = 0; right <= n; right++){
            while(!st.empty() && (right == n || nums[st.top()] >= nums[right])){
                int m = st.top();
                st.pop();
                int left = st.empty() ? -1 : st.top();
                ans -= (long long)nums[m] * (right - m) * (m - left);
            }
            st.push(right);
        }

        st.pop();
        for(int right = 0; right <= n; right++){
            while(!st.empty() && (right == n || nums[st.top()] <= nums[right])){
                int m = st.top();
                st.pop();
                int left = st.empty() ? -1 : st.top();
                ans += (long long)nums[m] * (right - m) * (m - left);
            }
            st.push(right);
        }

        return ans;
    }
};