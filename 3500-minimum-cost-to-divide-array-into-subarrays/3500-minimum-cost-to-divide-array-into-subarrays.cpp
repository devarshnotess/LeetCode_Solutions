class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = (int)nums.size();

        vector<long long> sk(n + 1, 0), ck(n + 1, 0);

        for(int i = 0; i < n; i++){
            sk[i + 1] = sk[i] + nums[i];
            ck[i + 1] = ck[i] + cost[i];
        } 

        vector<long long> f(n + 1, LLONG_MAX);
        f[0] = 0;
        for(int i = 1; i <= n; i++){
            for(int j = 0; j < i; j++){
                long long val = f[j] + sk[i] * (ck[i] - ck[j]) + 1LL * k *(ck[n] - ck[j]);
                f[i] = min(f[i], val);
            }
        }
        return f[n];
    }
};