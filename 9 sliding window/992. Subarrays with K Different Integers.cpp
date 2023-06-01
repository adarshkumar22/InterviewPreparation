class Solution {
    int atmostSubarray(vector<int>&nums, int goal) {
        map<int, int> m;
        int start = 0, end = 0 , res = 0;
        while(end < nums.size()) {
            m[nums[end]]++;
            while(m.size() > goal) {
                m[nums[start]]--;
                if(m[nums[start]] == 0) m.erase(nums[start]);
                start++;
            }
            res += end-start+1;
            end++;
        }
        
        return res;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return atmostSubarray(nums, goal) - atmostSubarray(nums, goal-1);
    }
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return numSubarraysWithSum(nums, k);
    }
};