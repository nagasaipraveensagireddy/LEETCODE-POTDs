class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(int i = 0; i < s.size(); i++){
            if(st.empty() || 
               ((abs((s[i] - 'a') - (st.top() - 'a')) != 1) &&  
                (abs((s[i] - 'a') - (st.top() - 'a')) != 25))) st.push(s[i]);
            else st.pop();
        }
        string res;
        while(!st.empty()){
            char ch = st.top();
            st.pop();
            res += ch;
        }
        reverse(res.begin(), res.end());
        return res;
    }
};