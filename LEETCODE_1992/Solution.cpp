class Solution {
public:
    vector<int> helper(vector<vector<int>>& land, int i, int j, int m, int n){
        vector<int> res;
        res.push_back(i);
        res.push_back(j);
        land[i][j] = 0;
        int r = i, c = j;
        //down
        while(r + 1 < m && land[r + 1][j]){
            r++;
        }
        //right
        while(c + 1 < n && land[i][c + 1]){
            c++;
        }
        res.push_back(r);
        res.push_back(c);
        for(int x = i; x <= r; x++){
            for(int y = j; y <= c; y++) land[x][y] = 0;
        }
        return res;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> res;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(land[i][j]) res.push_back(helper(land, i, j, m, n));
            }
        }
        return res;
    }
};