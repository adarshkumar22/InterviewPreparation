// Solution 1: calculate subarray with sum K- hashmap soln. S.C. = linear

// Solution 2: atMost
// Have you read this? 992. Subarrays with K Different Integers
// Exactly K times = at most K times - at most K - 1 times

class Solution {
public:
    // It is not Intuitive to calculate number of exact k subarrays
    // as 0 0 0 [1 0 1] 0 0, number of subarr = 3 * 2. We can do this directly with sliding window technique

    //This function will give us the number of subarrays, which is having the sum <= goal, means at most the sum can be goal, but additionally it will also count the subarrays having sum < goal.

    int atmostSubarray(vector<int>&nums, int goal) {
        if(goal < 0) return 0;
        int sum = 0, i = 0, j = 0 , res = 0;
        while(j < nums.size()) {
            sum += nums[j]; 
            
            while(sum > goal) {
                sum -= nums[i];
                i++;
            }

            res += (j-i+1);
            
            j++;
        }
        
        return res;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return atmostSubarray(nums, goal) - atmostSubarray(nums, goal-1);
    }
};