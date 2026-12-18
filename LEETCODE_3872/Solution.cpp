class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 2), right(n, 2);
        for(int i = 2; i < n; i++){
            if(nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) left[i] = left[i - 1] + 1;
        }
        for(int i = n - 3; i >= 0; i--){
            if(nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]){
                right[i] = right[i + 1] + 1;
            }
        }
        int res, len = 0;
        for(auto& it : left) len = max(len, it);
        res = min(len + 1, n);
        res = max(res, min(left[n - 2] + 1, n));
        res = max(res, min(right[1] + 1, n));
        for(int i = 1; i < n - 1; i++){
            res = max(res, min(left[i - 1] + 1, n));
            res = max(res, min(right[i + 1] + 1, n));
            int diff = nums[i + 1] - nums[i - 1];
            if(!(diff & 1)){
                diff /= 2;
                int l = 1, r = 1;
                if(i - 2 >= 0 && diff == nums[i - 1] - nums[i - 2]) l = left[i - 1];
                if(i + 2 < n && diff == nums[i + 2] - nums[i + 1]) r = right[i + 1];
                res = max(res, l + r + 1);
            }           
        }
        return min(res, n);
    }
};