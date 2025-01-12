class Solution {
public:
    string longestDupSubstring(string S) {
        // Precomputation
        vector<int> power(S.length(), 1);
        int prime = 19260817; // Some prime number
        for (int i = 1; i < S.length(); i++) {
            power[i] = (power[i - 1] * 26) % prime;
        }

        string ans = "";
        // Binary search on answer (length)
        int low = 1, high = S.length()-1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            string temp = validate(mid, S, power, prime);
            if (temp == "") {
                high = mid - 1;
            } else {
                if (temp.length() > ans.length()) {
                    ans = temp;
                }
                low = mid + 1;
            }
        }

        return ans;
    }

private:
    string validate(int len, string &str, vector<int> &power, int prime) {
        if(len == 0) 
            return "";

        unordered_map<int, vector<int>> hash; // {string hash, vector of indexes}
        long long current = 0; // hash value
        for (int i = 0; i < len; i++) {
            current = ((current * 26) % prime + (str[i] - 'a')) % prime;
        }

        hash[current] = {0};
        for (int i = len; i < str.length(); i++) {
            long long hashofFirstChar = (long long)power[len - 1] * (str[i - len] - 'a');
            current = ((current - hashofFirstChar) % prime + prime) % prime;  // Remove the hash part of first char from current hash
            current = (current * 26 + (str[i] - 'a')) % prime; // shift has & add ith char in current hash variable

            if (hash.find(current) != hash.end()) {
                for (int start : hash[current]) {
                    // Confirm if two substring matches
                    if (str.substr(start, len) == str.substr(i - len + 1, len)) {
                        return str.substr(start, len);
                    }
                }
            }

            hash[current].push_back(i - len + 1);
        }

        return "";
    }
};