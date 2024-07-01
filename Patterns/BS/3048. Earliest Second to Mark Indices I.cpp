// Which index you should mark first?
// The index whose last occurrence occur first we should mark it first!



class Solution {
    bool check(vector<int>& nums, vector<int>& changeIndices, int idx) {
        unordered_map<int, int> last;
        for(int i = 0; i < idx; i++) {
            last[changeIndices[i]] = i;
        }
        if(last.size() != nums.size()) return false;
        int cnt = 0; // count how many numbers you can reduce
        for(int i = 0; i < idx; i++) {
            if(i == last[changeIndices[i]]) {
                cnt = cnt - nums[changeIndices[i] - 1];
                if(cnt < 0) return false;
            }
            else cnt++;
        }
        return true;
    }

public:
    int earliestSecondToMarkIndices(vector<int>& nums, vector<int>& changeIndices) {
        int n = nums.size();
        int m = changeIndices.size();
        int start = 1, end = m; // size of changeIndices array!
        int ans = -1;
        while(start <= end) {
            int mid = start + (end - start) / 2;
            if(check(nums, changeIndices, mid)) {
                ans = mid;
                end = mid - 1;
            }
            else {
                start = mid + 1;
            }
        }
        return ans;
    }
};