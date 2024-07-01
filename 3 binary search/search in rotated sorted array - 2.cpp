class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int start = 0, end = nums.size() - 1;
        while(start <= end) {
            int mid = start + (end - start)  / 2;
            if(nums[mid] == target) return true;
            // We can't take decision correct decision if nums[start], mid, nums[end] are same
            // eg = 1 0 1 1 1
            //      s   m   e, as s == m, [s, m] is sorted? No
            // eg = 1 1 0 1 1 1 1
            //      s     m     e, as s==m, [s, m ] is sorted?, s++, e--
            // eg changed to = 1 0 1 1 1
            if(nums[start] == nums[mid] && nums[end] == nums[mid]) {
                start++;
                end--;
            }
            else if(nums[start] <= nums[mid]) { // left part of array is sorted
                // target lies in left part, go search there
                if(target >= nums[start] && target < nums[mid]) end = mid - 1;
                else start = mid + 1;
            }
            else { // right part of the array is sorted
                // target lies in right part, go there
                if(target > nums[mid] && target <= nums[end]) start = mid + 1;
                else end = mid - 1;
            }
        }
        return false;
    }
};