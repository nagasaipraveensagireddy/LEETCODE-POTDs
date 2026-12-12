class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi = INT_MIN;
        long long secondMax = INT_MIN;
        for(auto& it : nums){
            if(abs(it) >= maxi){
                secondMax = maxi;
                maxi = abs(it);
            }
            else if(abs(it) > secondMax) secondMax = abs(it);
        }
        return 1LL * 1e5 * maxi * secondMax;
    }
};