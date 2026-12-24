class Solution {
public:
    long long appealSum(string s) {
        vector<int> lastOccurence(26, -1);
        long long curr = 0;
        long long res = 0;
        for(int i = 0; i < s.size(); i++){
            curr += (i - lastOccurence[s[i] - 'a']);
            lastOccurence[s[i] - 'a'] = i;
            res += curr;
        }
        return res;
    }
};