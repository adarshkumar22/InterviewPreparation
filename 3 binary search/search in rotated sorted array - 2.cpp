class Solution {
public:
    bool search(vector<int>& nums, int tar) {
        int lo = 0, hi = nums.size()-1, mid;
        
        while(lo<=hi)
        {
            mid = (lo + hi) >> 1;
            if(nums[mid] == tar) return true;

            if( (nums[lo] == nums[mid]) && (nums[hi] == nums[mid]) ) {++lo; --hi;} // 1 0 1 1 1

            else if(nums[lo] <= nums[mid])
            {
                if( (nums[lo]<=tar) && (nums[mid] > tar) ) hi = mid-1;
                else lo = mid + 1; 
            }
            else
            {
                if((nums[mid] < tar) &&  (nums[hi] >= tar) ) lo = mid+1;
                else hi = mid-1;
            }
        }
        return false;
    }
};