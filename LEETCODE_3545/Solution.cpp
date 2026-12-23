class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mpp;
        for(auto& ch : s)   mpp[ch]++;
        int cnt = mpp.size();
        int res = 0;
        vector<pair<char, int>> vc(mpp.begin(), mpp.end());
        sort(vc.begin(), vc.end(), [](auto a, auto b){ return a.second < b.second; });
        while(cnt > k){
            auto [a, b] = *vc.begin();
            res += b;
            vc.erase(vc.begin());
            cnt--;
        }
        return res;
    }
};