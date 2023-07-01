class Solution {
public:
    
    // More generally, for any number n > 0
    // n & n - 1 removes the last 1 in the binary form of n
    // if and only if n is a power of two, there is only one 1 in the binary form of n
    
    bool isPowerOfTwo(int n) {
        return n>0 && !(n&(n-1));
    }
};

// Get number with rightmost set bit as set
n & ~(n-1) 