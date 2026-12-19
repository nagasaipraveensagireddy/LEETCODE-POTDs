class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> preSum(n + 1, 0);
        vector<long long> preCost(n + 1, 0);
        for(int i = 0; i < n; i++){
            preSum[i + 1] = preSum[i] + nums[i];
            preCost[i + 1] = preCost[i] + cost[i];
        }
        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;
        for(int start = 0; start < n; start++){
            if(dp[start] == LLONG_MAX) continue;
            long long remCost = preCost[n] - preCost[start];
            long long baseCost = dp[start] + 1LL * k * remCost;
            for(int end = start + 1; end <= n; end++){
                long long subArraySum = preSum[end];
                long long subArrayCost = preCost[end] - preCost[start];
                long long currCost = baseCost + subArraySum * subArrayCost * 1LL;
                dp[end] = min(dp[end], currCost);
            }
        }
        return dp[n];
    }
};