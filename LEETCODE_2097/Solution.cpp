class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adjList;
        unordered_map<int, int> inDegree, outDegree;
        for(auto& p : pairs){
            int u = p[0];
            int v = p[1];
            adjList[u].push_back(v);
            inDegree[v]++;
            outDegree[u]++;
        }
        int start = pairs[0][0];
        for(auto& p : pairs){
            int u = p[0];
            if(outDegree[u] > inDegree[u]){
                start = u;
                break;
            }
        }
        vector<int> st;
        vector<int> path;
        st.push_back(start);
        while(!st.empty()){
            int n = st.back();
            if(!adjList[n].empty()){
                st.push_back(adjList[n].back());
                adjList[n].pop_back();
            }
            else{
                path.push_back(st.back());
                st.pop_back();
            }
        }
        reverse(path.begin(), path.end());
        vector<vector<int>> res;
        for(int i = 1; i < path.size(); i++){
            res.push_back({path[i - 1], path[i]});
        }
        return res;
    }
};