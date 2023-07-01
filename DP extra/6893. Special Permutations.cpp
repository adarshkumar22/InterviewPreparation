#define ll long long
const int MOD = 1e9 + 7;
int dp[15][(1<<15)][15]; // prev element, mask, cnt fo number of elements selected

class Solution {
    int n;
    ll add(ll a, ll b) {
        return ((a % MOD) + (b % MOD)) % MOD;
    }
    ll helper(vector<int>& nums, int prev, int mask, int cnt) {
        if(cnt == nums.size()) return 1;
        if(dp[prev][mask][cnt] != -1) return dp[prev][mask][cnt];
        ll ans = 0;
        for(int i = 0; i < n; i++) {
            if((mask & (1 << i)) == 0 && (nums[i] % nums[prev] == 0 || nums[prev] % nums[i] == 0)) {
                ans = add(ans, helper(nums, i, (mask | (1 << i)), cnt+1));
            }
        }
        return dp[prev][mask][cnt] = ans;
    }

public:
    int specialPerm(vector<int>& nums) {
        // If you have prev element and cur selected elements then it is a unique state
        // Because for futhur coming elements only prev element is relevant. We only need 
        // prev element to follow the condition nums[i] % nums[i+1] == 0 or nums[i+1] % nums[i] == 0
        // Permutations and constraints below 20??? that's bitmasking DP.

        memset(dp, -1, sizeof(dp));
        n = nums.size();
        ll ans = 0;
        for(int i = 0; i < n; i++) {
            ans = add(ans, helper(nums, i, (1<<i), 1));
        }
        return ans;
    }
};