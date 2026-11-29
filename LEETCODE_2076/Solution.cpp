class Solution {
public:
    vector<int> parent, sz;
    int find(int x){
        if(parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    void unite(int u, int v){
        int a = find(u);
        int b = find(v);
        if(sz[a] < sz[b]) swap(a, b);
        parent[b] = a;
        sz[a] += sz[b];
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        sz.assign(n, 1);
        for(int i = 0; i < n; i++) parent[i] = i;
        vector<bool> res;
        for(auto& req : requests){
            int paru = find(req[0]);
            int parv = find(req[1]);
            if(paru == parv){
                res.push_back(true);
                continue;
            }
            bool valid = true;
            for(auto& r : restrictions){
                int a = find(r[0]);
                int b = find(r[1]);
                if((a == paru && b == parv) ||
                    (a == parv && b == paru)){
                        valid = false;
                        break;
                }
            }
            if(valid) unite(paru, parv);
            res.push_back(valid);
        }
        return res;
    }
};