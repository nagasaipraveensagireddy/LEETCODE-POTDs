class Solution {
public:
    vector<vector<bitset<2000>>> failed;
    bool isDigit(char& ch){
        return ch >= '0' && ch <= '9';
    }
    bool dealWithNums(string str, int idx, int i, bool fromS1, string s1, string s2, int d){
        int num = 0;
        while(idx < str.size() && isDigit(str[idx])){
            num = num * 10 + (str[idx] - '0');
            idx++;
            if(fromS1){
                if(solve(idx, i, s1, s2, d + num)) return true;
            }
            else{
                if(solve(i, idx, s1, s2, d - num)) return true;
            }
        }
        return false;
    }
    bool solve(int i, int j, string& s1, string& s2, int d){
        if(i == s1.size() && j == s2.size()) return !d;
        if(failed[i][j][d + 1000]) return false;
        failed[i][j][d + 1000] = true;
        if(i < s1.size() && isDigit(s1[i])) return dealWithNums(s1, i, j, true, s1, s2, d);
        if(j < s2.size() && isDigit(s2[j])) return dealWithNums(s2, j, i, false, s1, s2, d);
        if(d < 0) return i < s1.size() && solve(i + 1, j, s1, s2, d + 1);
        if(d > 0) return j < s2.size() && solve(i, j + 1, s1, s2, d - 1);
        return i < s1.size() && j < s2.size() && 
               s1[i] == s2[j] && solve(i + 1, j + 1, s1, s2, d);
    }
    bool possiblyEquals(string s1, string s2) {
        failed = vector<vector<bitset<2000>>>(
                 s1.size() + 1,
                 vector<bitset<2000>>(s2.size() + 1));
        return solve(0, 0, s1, s2, 0);
    }
};