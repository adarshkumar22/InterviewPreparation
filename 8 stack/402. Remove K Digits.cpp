class Solution {
public:
    string removeKdigits(string num, int k) {
        if(num.length() <= k) return "0";
        if(k == 0) return num;
        
        string res = "";
        stack<char> s;
        s.push(num[0]);
        
        for(int i=1; i<num.length(); i++) {
            // previous char was more than cur char, so remove it ans push cur char
            while(k > 0 && !s.empty() && num[i] < s.top()) {
                --k;
                s.pop();
            }
            s.push(num[i]);
            // if stack contains zero at the bottom that means we are having leading zeroes, remove it
            if(s.size() == 1 && num[i] == '0') s.pop(); 
        }
        
        while(k && !s.empty()) {
            --k;
            s.pop();
        }
        while(!s.empty()) {
            res.push_back(s.top());
            s.pop();
        }
        reverse(res.begin(), res.end());
        if(res == "") res = "0";
        return res;
    }
};