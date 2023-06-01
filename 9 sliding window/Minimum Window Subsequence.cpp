// https://practice.geeksforgeeks.org/problems/minimum-window-subsequence/1
// Given strings str1 and str2, find the minimum (contiguous) 
// substring W of str1, so that str2 is a subsequence of W.

// User function Template for C++

// Time Complexity: O(N^2)

class Solution {
  public:
    string minWindow(string str1, string str2) {
        // Write your Code here
        int n1 = str1.size(), n2 = str2.size();
        int begin = 0, minLen = 1e9; // variables for output string
        int index = 0; // index for str2
        // interesting to note we are not having any start with out end variable
        // if we have ans we move start variable to find 0th char of str2, what will we do
        // for the case of "aaaa", we can't make sure how many a's we should leave while  
        // finding smallest string. This is why traversing from back is important!
        
        for(int end = 0; end < n1; end++) {
            if(str1[end] == str2[index]) index++;
            if(index == n2) { // substr is valid
                int start = end, index2 = index-1;
                // Finding the first char of the cur substr which
                // contains the 0th char of string 2
                while(index2 >= 0){
                    if(str1[start--] == str2[index2]) index2--;
                }
                start++;
                if(minLen > end - start + 1) {
                    minLen = end - start + 1;
                    begin = start;
                }
            }
        }
        
        return minLen == 1e9 ? "" : str1.substr(begin, minLen);
    }
};

