Solution - I (Brute-Force)
The most brute force way of solving this problem would be to simply consider each and every possible 
rectangle and consider the maximal out of the rectangles which only consists of 1 in them
Time Complexity : O((MN)3)
Space Complexity : O(1)

Solution - II (Optimized Brute-Force)
Instead of forming every rectangle, then checking validity of rectangle, we can optimize the brute-force
by only considering valid rectangles. For this, we can start from every cell and consider valid rectangle 
starting from that cell.
Time Complexity : O((MN)2)
Space Complexity : O(1)

Solution - III (Pre-compute consecutive 1s to the right / DP)
We can improve previous solution if we pre-compute the maximum number of 1s to the right of each cell. 
This will allow us to save save the iteration for finding maximum column length of 1s starting from 
M[i][j] in the previous solution. After a pre-computation which requires O(MN) time, we can compute 
the maximum column length in just O(1) essentially eliminating a loop from above solution.
Time Complexity : O(M2N)
Space Complexity : O(MN)


Solution - IV (Pre-compute consecutive 1s to right + number of rows above & below having atleast same 
number of consecutive 1s / DP)

We can eliminate one more loop in the above solution before we arrive at the optimal solution. In 
previous approach, we pre-computed the number of consecutive 1s to the right of each cell (referred as
dp[i][j] henceforth) allowing us to eliminate iterate whole columns for each row. But, still we required 
to iterate from each row till bottom because we didnt know if other rows below had smaller dp[i][j] and 
thus we had to keep adjusting colLen to hold minimum dp[i][j] checking for each row till the bottom.

Computing up and down:

Now, the only thing remaining is how to calculate number of rows above and below having atleast dp[i][j]. 
This can be calculated from dp using a monotonic stack. For this, we compute two matrices up and down 
where up[i][j] will denote consecutive number of rows above i (and including current) having corresponding 
value of dp for each row as atleast dp[i][j] and similarly down[i][j] denotes consecutive number of rows 
below j (and including current) each having corresponding value of dp for each rows as atleast equal to 
dp[i][j].

Time Complexity : O(MN)
Space Complexity : O(MN)

class Solution {
public:
    int maximalRectangle(vector<vector<char>>& M) {
        if(!size(M)) return 0;
        // m = row, n = col
        int ans = 0, m = size(M), n = size(M[0]);
        vector<vector<short>> dp(m+1, vector<short>(n+1));
        for(int i = m-1; ~i; i--) {
            for(int j = n-1; ~j; j--) {
                dp[i][j] = M[i][j] == '1' ? dp[i][j+1] + 1 : 0;
            }
        }

        stack<int> s;
        vector<vector<short>> up(m, vector<short>(n,1)), down(up);
        for(int j = 0; j < n; j++) {
            s = stack<int>();
            for(int i = 0; i < m; i++) {
                while(size(s) && dp[s.top()][j] >= dp[i][j]) s.pop();
                up[i][j] = i - (size(s) ? s.top() : -1);
                s.push(i);
            }
            s = stack<int>();
            for(int i = m-1; ~i; i--) {
                while(size(s) && dp[s.top()][j] >= dp[i][j]) s.pop();
                down[i][j] = (size(s) ? s.top() : m) - i;
                s.push(i);
            }            
        }

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) { 
                ans = max(ans, dp[i][j] * (up[i][j]+down[i][j]-1));
            }
        }
                    
        return ans;
    }
};


There is another soln with less S.C.