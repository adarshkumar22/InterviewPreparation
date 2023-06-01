// https://practice.geeksforgeeks.org/problems/longest-k-unique-characters-substring0853/1?utm_source=youtube&utm_medium=collab_striver_ytdescription&utm_campaign=longest-k-unique-characters-substring

class Solution{
public:
    int longestKSubstr(string s, int k) {
        int n = s.size();
        int start = 0, maxLen = -1;
        map<char, int> map;
        
        for(int end = 0; end < n; end++) {
            map[s[end]]++;
            while(map.size() > k) {
                map[s[start]]--;
                if(map[s[start]] == 0) map.erase(s[start]);
                start++;
            }
            if(map.size() == k) maxLen = max(maxLen, end - start + 1);
        }
        return maxLen;
    }
};