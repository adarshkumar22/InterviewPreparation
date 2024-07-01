class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int sz = nums.size();
        int lo = 0;
        int hi = sz - 2; // important
        // 1 1 | 2 3 3 4 4 8 8
        // even -> odd        odd even
        // odd hai toh you move back by doing ^1
        // even hai toh you move ahead by doing ^1
        while(lo <= hi) {
            int mid = (hi + lo)>>1;
            // agar odd and equal aagya we are on the left side
            // agar even hai and equal hai toh wer are on the left side
            if(nums[mid] == nums[mid ^ 1]){
                lo = mid + 1;
            }
            else {
                hi = mid - 1;
            }
        }
        
        return nums[lo];
    }
};