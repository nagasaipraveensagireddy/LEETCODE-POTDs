class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = accumulate(nums.begin(), nums.end(), 0LL);
        int res;
        int minDiff = INT_MAX;
        long long lSum = 0;
        for(int i = 0; i < n; i++){
            lSum += nums[i];
            int lAvg = lSum / (i + 1);
            long long rSum = total - lSum;
            int rAvg = rSum / max(n - i - 1, 1);
            int currDiff = abs(lAvg - rAvg);
            if(currDiff < minDiff){
                minDiff = currDiff;
                res = i;
            }
        }
        return res;
    }
};