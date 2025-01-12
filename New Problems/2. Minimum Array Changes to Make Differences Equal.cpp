class Solution {
public:
    int minChanges(vector<int> &nums, int k) {
        vector<int> freqDiff(k+1);
        vector<int> thresholdVec;
        int n = nums.size();
        for (int i = 0; i < n / 2; i++) {
            int diff = abs(nums[i] - nums[n - i - 1]);
            freqDiff[diff]++;

            int a = nums[i], b = nums[n - i - 1];
            int threshold = max(max(a, b), k - min(a, b));
            thresholdVec.push_back(threshold);
        }

        sort(thresholdVec.begin(), thresholdVec.end());

        int ans = n;
        for (int i = 0; i <= k; i++) {
            int zeroOp = freqDiff[i];
            int oneOp = n/2 - freqDiff[i];
            // they will req one more opreation
            int twoOp = lower_bound(thresholdVec.begin(), thresholdVec.end(), i) - thresholdVec.begin(); 
            ans = min(ans, oneOp + twoOp);
        }
        return ans;
    }
};