// count pairs brute force -> n^2
// improved is nlogn using binary search
// Also, you can do it using sliding window 2 pointer
class Solution {
    // Return the index of first index of element which is greater than key
    // int countPairs(vector<int> &nums, int mid) {
    //     int n = nums.size(), count = 0;
    //     for(int i = 0; i < n; i++) {
    //         int ind = upper_bound(nums.begin(), nums.end(), nums[i]+mid)-nums.begin();
    //         count += (ind - i - 1);
    //     }
    //     return count;
    // }
    int countPairs(vector<int> &nums, int mid) {
        int n = nums.size();
        int count = 0;
        for(int i = 0, j = 0; i < n; i++) {
            while(j < n && nums[j] - nums[i] <= mid) 
                j++;
            count += (j - i - 1);
        }
        return count;
    }

public:
    int smallestDistancePair(vector<int>& nums, int k) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int low = 0, high = 1e6;
        int ans = -1;
        while(low <= high) {
            int mid = low + (high - low)/2;
            int count = countPairs(nums, mid);
            if(count < k) {
                low = mid+1;
            }
            else {
                ans = mid;
                high = mid-1;
            }
        }
        return ans;
    }
};