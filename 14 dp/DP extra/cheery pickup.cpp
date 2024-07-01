start from (0, 0) go to (n-1,m-1) then come back to (0, 0) this is similar to 
going from (0, 0) to (n-1, m-1) twice

option1: go from start to end, trace the path and make the blocks zero? There is a overhead to 
trace the path? 

Option2: move simultaneously!
As you move from (0, 0) with (r1, c1) and (r2, c2) you make moves only [right, down]
so at each recursive step r1 + c1 == r2 + c2, so you can omit one variable.
But keep it in parameters so that you don't need to calculate!

class Solution {
    int cherryPickup(vector<vector<int>>& grid, int r1, int c1, int r2, int c2, vector<vector<int>> &dp) {
        int n = grid.size();

        // If we are on obstacle then return
        if(r1 >= n || c1 >= n || r2 >= n || c2 >= n || grid[r1][c1] == -1 || grid[r2][c2] == -1) 
            return -1e8;

        if(dp[r1 * 50 + c1][c2] != -1) 
            return dp[r1 * 50 + c1][c2];

        if(r1 == n-1 && c1 == n-1) {
            return grid[r1][c1];
        }
        if(r2 == n-1 && c2 == n-1) {
            return grid[r2][c2];
        }

        int numCherries = 0;
        if(r1 == r2 && c1 == c2) {
            numCherries = grid[r1][c1];
        }
        else {
            numCherries = grid[r1][c1] + grid[r2][c2];
        }

        int downDown = cherryPickup(grid, r1 + 1, c1, r2 + 1, c2, dp);
        int downRight = cherryPickup(grid, r1 + 1, c1, r2, c2 + 1, dp);
        int rightDown = cherryPickup(grid, r1, c1 + 1, r2 + 1, c2, dp);
        int rightRight = cherryPickup(grid, r1, c1 + 1, r2, c2 + 1, dp);

        return dp[r1*50 + c1][c2] = numCherries + max({downDown, downRight, rightDown, rightRight});
    }
public:
    int cherryPickup(vector<vector<int>>& grid) {
        vector<vector<int>> dp(2551, vector<int>(51, -1));
        return max(0, cherryPickup(grid, 0, 0, 0, 0, dp));
    }
};