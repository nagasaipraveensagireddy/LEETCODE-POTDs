class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> indices;
        for(int i = 0; i < nums.size(); i++) indices[nums[i]] = i;
        for(auto& vc : operations){
            nums[indices[vc[0]]] = vc[1];
            indices[vc[1]] = indices[vc[0]];
        }
        return nums;
    }
};