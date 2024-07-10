class Solution {
public:
    int maximumLength(vector<int>& nums, int k) {
        int n = nums.size();
        vector<vector<int>> dp(1e3, vector<int>(k+1, 0));
        int ans = 0;

        // dp(i, j) = max length of subseq in ending with nums[i], with remainder j

        for(int i = 0; i < n; i++) {
            nums[i] %= k;
            for(int j = 0; j <= k; j++) { // try all remainders
                int prevNum = (k+j-nums[i]) % k;
                dp[nums[i]][j] = max(dp[nums[i]][j], 1 + dp[prevNum][j]);
                ans = max(ans, dp[nums[i]][j]);
            }
        }

        return ans;
    }
};

//number - 10^7
//after doing mod numbers go upto - 10^3
//instead of traversing the index we can traverse the number instead
//now, u wont need to check for condition of (a+b)%k=j for whole array <i
//u can directly go the number b = j-a = (k+j-a)%k