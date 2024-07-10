A linear searh would not take clues
1. No adj two elem are same
2. Two end of arrays are -inf
3. You can return any peak elem, not global peak

Why BS? You can find the ans but u cant find the global peak using this.

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        if(n == 0 || n == 1) return 0;
        int start = 0, end = n-1;
        while(start <= end) {
            int mid = start + (end - start) / 2;
            if(mid > 0 && mid < n-1) {
                // Go to the index which is greater than mid
                //because there you will always find a peak elem
                //as nums[-1] = nums[n] = -∞
                if(nums[mid] > nums[mid-1] && nums[mid] > nums[mid+1])
                    return mid;
                else if(nums[mid-1] > nums[mid]) 
                    end = mid - 1;
                else 
                    start = mid + 1;
            }
            else { // Boundary case, eg [1,2]
                if(mid == 0) {
                    int prevInd = 0, nextInd = 1;
                } else {
                    int prevInd = n-2, nextInd = n-1;
                }
                if(nums[prevInd] > nums[nextInd]) 
                    return prevInd;
                else 
                    return nextInd;
            }
        }
        return -1;
    }
};