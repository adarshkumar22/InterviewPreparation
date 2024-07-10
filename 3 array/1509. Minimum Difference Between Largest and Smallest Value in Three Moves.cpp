//Sorting the full array isn't necessary: you only need the first 3 
// elements to be in their final sorted position, and the last 3 elements 
// to be in their final sorted position. That can be achieved in O(n) time, 
// faster than O(n log n). [Run a couple iterations of the inner loop of 
// bubble sort, or of insertion sort.]

class Solution {
public:
    int minDifference(vector<int>& nums) {
        if(nums.size() <= 4) {
            return 0;
        }
        int n = nums.size();
        sort(nums.begin(), nums.end());
        
        int a = nums[n-1] - nums[3]; //last Num, 4th number,
        int b = nums[n-2] - nums[2]; //2nd last Num, 3rd number
        int c = nums[n-3] - nums[1]; //3rd last Num, 2nd number
        int d = nums[n-4] - nums[0]; //4th last Num, 1st number

        return min({a, b, c, d});
    }
};