class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> map;
        for(auto& vc : mappings){
            map[vc[0]].insert(vc[1]);
        }
        int n = s.size();
        int m = sub.size();
        for(int i = 0; i + m <= n; i++){
            int j = 0;
            while(j < m){
                if(s[i + j] != sub[j] && !map[sub[j]].count(s[i + j])) break;
                j++;
            }
            if(j == m) return true;
        }
        return false;
    }
};