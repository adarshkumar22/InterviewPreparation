// 1. Recursion- Expo
// 2. DFS + DP
// 3. Topo sort solution, this is a ques similar to "longest path in DAG"

class Solution { // T.C = O(N*M)
    int solve(int i, int j, vector<vector<int>>& matrix, vector<vector<int>>& dp) {
        if(dp[i][j] != -1) {
            return dp[i][j];
        }
        dp[i][j] = 1;
        int n = matrix.size(), m = matrix[0].size();
        int moves[4][2] = { {-1,0},{1,0},{0,-1},{0,1} };
        for(int k = 0; k < 4; k++) {
            int newi = i + moves[k][0], newj = j + moves[k][1];
            if(newi < 0 || newj < 0 || newi >= n || newj >= m || matrix[newi][newj] <= matrix[i][j]) 
                continue;
            dp[i][j] = max(dp[i][j], 1 + solve(newi, newj, matrix, dp));
        }

        return dp[i][j];
    }

public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int n = matrix.size(), m = matrix[0].size();
        vector<vector<int>> dp(n, vector<int>(m, -1));
        int maxPath = 0;
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                maxPath = max(maxPath, solve(i, j, matrix, dp));
            }
        }

        return maxPath;
    }
};