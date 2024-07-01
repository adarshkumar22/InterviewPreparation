// Observations
// 1. all +ve number
// 2. even -ve, rest all +ve, multiply everyone
// 3. odd -ve, remove a odd negative and then either the prefix or suffix will be my answer
// 4. what if we have zeroes? Get answer from every subarray not containing zero

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxLeft = nums[0], maxRight = nums[0];
        int prod = 1;
        bool zeroPresent =  false;
        
        for(auto i : nums) {
            prod *= i;
            if(i == 0) {
                zeroPresent = true;
                prod = 1;
                continue;
            }
            maxLeft = max(maxLeft, prod);
        }
        
        prod = 1;
        
        for(int j = nums.size()-1; j >= 0; j--) {
            prod *= nums[j];
            if(nums[j] == 0) {
                prod = 1;
                continue;
            }
            maxRight = max(maxRight, prod);
        }
        
        // [-2,0,-1]
        // [-2]
        if(zeroPresent) return max({maxLeft, maxRight, 0}); 
        return max(maxLeft, maxRight);
    }
};