// brute force -> two iteration sliding window -> single iteration sliding window

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        vector<int> mpp(257,-1);
        int left = 0, right = 0;
        int len = 0;
        while(right < n){
            if(mpp[s[right]] != -1) left = max(mpp[s[right]] + 1, left);
            mpp[s[right]] = right;
            len = max(len, right - left + 1);
            right++;
        }
        return len;
    }
};