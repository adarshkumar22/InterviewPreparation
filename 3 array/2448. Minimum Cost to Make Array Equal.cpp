class Solution {
public:
    long long minCost(vector<int>& nums, vector<int>& cost) {
        // a5-a1 * c1 + a5-a2*x2 .. + an-a5*cn
        // a5(c1+c2..) - a5(..cn) - (a1c1+a2c2) + (...an*cn)
        int n = nums.size();
        long long ans = 1e18;
        vector<pair<int,int>> v(n);
        for(int i = 0; i < nums.size(); i++)
            v[i] = {nums[i], cost[i]};
        
        sort(v.begin(), v.end());
        vector<long long> pref(n), suff(n);
        long long costSum = 0; // a5(c1+c2..)
        long long numsCost = 0; // (a1c1+a2c2..)
        for(int i = 0; i < n; i++){
            long long numsi = v[i].first, costi = v[i].second;
            pref[i] = (numsi * costSum - numsCost);
            costSum += (long long)costi;
            numsCost += (long long)numsi * (long long)costi;
        }
        costSum = 0, numsCost = 0;
        for(int i = n - 1; i >= 0; i--){
            long long numsi = v[i].first, costi = v[i].second;
            ans = min(ans, abs(numsi * costSum - numsCost) + pref[i]);
            costSum += (long long)costi;
            numsCost += (long long)numsi * (long long)costi;
        }
        return ans;
    }
};