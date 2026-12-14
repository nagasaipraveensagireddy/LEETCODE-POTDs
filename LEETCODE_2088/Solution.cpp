class Solution {
public:
    int DP(vector<vector<int>>& dp, vector<vector<int>>& grid, int i, int j, int m, int n){
        if(i < 0 || i >= m || j < 0 || j >= n) return 0;
        if(!grid[i][j]) return dp[i][j] = 0;
        if(dp[i][j] != -1) return dp[i][j];
        return dp[i][j] = min(DP(dp, grid, i + 1, j - 1, m, n),
                             min(DP(dp, grid, i + 1, j, m, n), 
                                 DP(dp, grid, i + 1, j + 1, m, n))) + 1;
    }
    int helper(vector<vector<int>>& grid){
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++) DP(dp, grid, i, j, m, n);
        } 
        int cnt = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++) cnt += (!dp[i][j] || dp[i][j] == -1) ? 0 : dp[i][j] - 1;
        }
        return cnt;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int normalPyramids = helper(grid);
        reverse(grid.begin(), grid.end());
        int invertedPyramids = helper(grid);
        return normalPyramids + invertedPyramids;
    }
}; 