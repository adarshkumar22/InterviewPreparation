class Solution {
    int mod = 1e9 + 7;
    vector<int> dir = {0, 1, 0, -1, 0};
    vector<vector<long>> dp;

public:
    long help(vector<vector<int>>& grid, int i, int j) {
        if (dp[i][j] != -1) return dp[i][j];

        long res = 1;
        int n = grid.size(), m = grid[0].size();
        
        for (int d = 0; d < 4; d++) {
            int x = i + dir[d], y = j + dir[d + 1];
            if (x >= 0 && y >= 0 && x < n && y < m && grid[x][y] > grid[i][j])
                res = (res + help(grid, x, y)) % mod;
        }

        return dp[i][j] = res;
    }

    int countPaths(vector<vector<int>> &grid) {
        long res = 0;
        int n = grid.size(), m = grid[0].size();
        dp.resize(n, vector<long>(m, -1));
        
        // Start from each (i, j) as a path can begin from any where.
        for (int i = 0; i < grid.size(); i++)
            for (int j = 0; j < grid[0].size(); j++)
                res = (res + help(grid, i, j)) % mod;

        return res;
    }
};