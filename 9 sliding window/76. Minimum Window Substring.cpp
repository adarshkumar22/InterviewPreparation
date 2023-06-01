class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> map(128,0);
        for(char c : t) map[c]++;
        int counter = t.size(); // it represents number of chars, Not number of unique chars
        int start = 0, end = 0, minLen = INT_MAX, index = 0;

        while(end < s.size()) {
            if(map[s[end]]-- > 0) {
                counter--;
            }
            while(counter == 0) { // While valid string reduce length
                if(end - start + 1 < minLen) {
                    index = start;
                    minLen = end - index + 1;
                }
                if(map[s[start]]++ >= 0) {
                    counter++;
                }
                start++;
            }
            end++;
        }
        
        return minLen == INT_MAX ? "" : s.substr(index, minLen);
    }
};