// cmax takes care of condition 1
// cmax represents the number of ')' we MIGHT encounter. For cmax, we treat '*' as '('
// So at any point of time, if cmax becomes negative, that means, with all the '(' and '*'
// we have encountered, there are more ')'. 
// So return false
// Note that we only worry about extra ')' 

// cmin takes care of condition 2
// cmin represents the number of ')' we MUST encounter. So the job of cmin is to get to 0 
// as quickly as possible. For cmin, we will always assume that '*' is a ')'. So whenever 
// we encounter ')' or '*', we reduce cmin.
// But, cmin can not go below 0. If this happens, we can assume few of the '*'s as empty.
// Don't worry about a condition like ()))) because we have cmax which takes care of this.
// We only worry about extra '('. So at the end, if cmin is still > 0, this means, with 
// all the '*' and ')' we encountered, there are more '(' present in the string .So return false

class Solution {
public:
    bool checkValidString(string s) {
        // open parentheses count in range [cmin, cmax]
        // cmax will take care when we more ) comes
        // cmin will take care when more ( comes
        int cntMax = 0;
        int cntMin = 0;
        for(char& ch: s) {
            if(ch == '(') {
                cntMax++;
                cntMin++;
            }
            else if(ch == ')'){
                cntMax--;
                cntMin--;
            }
            else if(ch == '*') {
                cntMax++;
                cntMin--;
            }
            if(cntMax < 0) return false; // We have got more ')' then maximum '(' we can have, invalid
            if(cntMin < 0) cntMin = 0; // We will assume that some '*' are not ')'
        }

        return cntMin == 0;
    }
};