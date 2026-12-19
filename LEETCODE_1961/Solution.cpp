class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str;
        for(auto& st : words){
            str += st;
            if(str.size() > s.size()) return false;
            if(str == s) return true;
        }
        return false;
    }
};