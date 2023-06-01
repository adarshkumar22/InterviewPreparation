// Solution 1: Sliding Window

class Solution {
public:
    int numberOfSubstrings(string s) {
        map<char, int> freq;
        int start = 0, end = 0, cnt=0;
        int n = s.size();
        while(end < n) {
            freq[s[end]]++;
            // in [start, end] we have all 3 chars atlease once. Now it will be like
            // aaa[abc].....
            // s     e
            while(freq['a'] > 0 && freq['b'] > 0 && freq['c'] > 0) {
                cnt += n-end;
                freq[s[start++]]--;
            }
            end++;
        }
        return cnt;
    }
};

// Solution II

// last will record the position of last occurrence.
// If the ending index of substring is i,
// the starting position should be on the left of min(last),
// in order to have all 3 different letters.
// And in this case, the starting index can be in range [0, min(last)],
// min(last) + 1 in total.

int numberOfSubstrings(string s) {
    int last[3] = {-1, -1, -1}, res = 0, n = s.length();
    for (int i = 0; i < n; ++i) {
        last[s[i] - 'a'] = i;
        res += 1 + min({last[0], last[1], last[2]});
    }
    return res;
}