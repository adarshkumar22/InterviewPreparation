// This is the greedy approach. There is also a DP approach with T.C. n^n.

class Solution {
public:
    int jump(vector<int>& nums) {
        if(nums.size() < 2) return 0;
        
        int n = nums.size(), jumpsTaken = 1;
        int curJump = nums[0], maxJump = nums[0];
        int i = 0;
		
        while(i < n-1) { //NOTE: Not necessary to cross last index
            maxJump = max(maxJump, i + nums[i]);
            if(curJump == i)  {
                jumpsTaken++;
                curJump = maxJump;
            }
            i++;
        }

        return jumpsTaken;
    }
};