class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size(), lo = 0, hi = n - 1; 
        // 1 1 2 3 3 4 4 8 8
        while(lo <= hi) {
            int mid = (hi + lo) >> 1;

            bool isRightElemEqual = false, isLeftElemEqual = false;
            if(mid > 0 && nums[mid] == nums[mid-1]) 
                isLeftElemEqual = true;
            if(mid < n-1 && nums[mid] == nums[mid+1]) 
                isRightElemEqual = true;
            if(!isRightElemEqual && !isLeftElemEqual) 
                return nums[mid];

            // Indexex mid & mid^1, are same numbers if single elem has
            // not appeared yet.
            // If u are at odd index, you will go back by doing ^1 (1, 0);
            // if u are at eve ind, you will go forward (2, 3)
            // If they come equal that means single elem lies ahead of mid
            if(nums[mid] == nums[mid ^ 1]){
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
        }
        
        return -1;
    }
};