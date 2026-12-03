class Solution {  
    struct GroupComparator{
        const vector<int>& group;
        const vector<int>& rank;
        GroupComparator(const vector<int>& r,const vector<int>& g)
            : rank(r), group(g){}
        bool operator()(int a, int b) const {
            return rank[group[a]] < rank[group[b]];
        }
    };
public:
    vector<int> topoSort(vector<vector<int>>& before){
        int n = before.size();
        vector<vector<int>> after(n);
        vector<int> inDegree(n, 0);
        vector<int> q;
        for(int i = 0; i < n; i++){
            inDegree[i] = before[i].size();
            for(auto& it : before[i]){
                after[it].push_back(i);
            }
            if(!inDegree[i]) q.push_back(i);
        }
        for(int i = 0; i <q.size(); i++){
            int u = q[i];
            for(auto& it : after[u]){
                if(--inDegree[it] == 0) q.push_back(it);
            }
        }
        return (q.size() != n) ? vector<int>{} : q;
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i = 0; i < n; i++){
            if(group[i] == -1) group[i] = m + i;
        }
        vector<vector<int>> beforeGroups(n + m);
        for(int i = 0; i < n; i++){
            for(auto& it : beforeItems[i]){
                if(group[i] != group[it]) beforeGroups[group[i]].push_back(group[it]);
            }
        }
        vector<int> items = topoSort(beforeItems);
        vector<int> groups = topoSort(beforeGroups);
        if(items.empty() || groups.empty()) return {};
        vector<int> rank(n + m);
        for(int i = 0; i < groups.size(); i++) rank[groups[i]] = i;
        stable_sort(items.begin(), items.end(), GroupComparator(rank, group));
        return items;
    }
};