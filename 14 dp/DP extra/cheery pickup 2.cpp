Initial thought might be BFS, but soon you will realize that you need to consider all cases and thus BFS will fail.

2nd thought -> DP (try all possible cases)
Define DP state -> DP[i1][j1][i2][j2] -> DP[i][j1][j2] from ith row to nth row max coins you can collect with 
start position being j1, j2

class Solution {
private:
    int cherryPickup(int i, int j1, int j2, vector<vector<int>>& grid, vector<vector<vector<int>>>& dp) {
        int n = grid.size(), m = grid[0].size(); 
        if(j1 < 0 || j1 >= m || j2 < 0 || j2 >= m) return -1e9;
        
        if(i == n-1) { 
            if(j1 == j2) {
                return grid[i][j1];
            }
            return grid[i][j1] + grid[i][j2];
        }
        
        if(dp[i][j1][j2] != -1) {
            return dp[i][j1][j2];
        }
        
        int maxCherries = 0;
        // r1 for robot1, r2 for robot2
        for(int r1 = -1; r1 <= 1; r1++) {
            for(int r2 = -1; r2 <= 1; r2++) {
                int recAns = cherryPickup(i + 1, j1 + r1, j2 + r2, grid, dp);
                maxCherries = max(maxCherries, recAns);
            }
        }
        
        if(j1 == j2) {
            maxCherries += grid[i][j1];
        }
        else {
            maxCherries += grid[i][j1] + grid[i][j2];
        }
        
        return dp[i][j1][j2] = maxCherries;
    }
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<vector<int>>>dp(n, vector<vector<int>>(m, vector<int>(m, -1)));
        return cherryPickup(0, 0, m - 1, grid, dp);
    }
};