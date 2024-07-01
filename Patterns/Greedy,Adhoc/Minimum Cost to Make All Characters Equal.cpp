010 |
you will start form index 2 to 0, because kya patta aage itne 1 aaye toh ki 
aunko zero karne ke liye tumne change he na karna pade previous 1's ya 0's ko!
// Number of swaps ki binary value matter karti hai!

class Solution {
public:
    long long minimumCost(string s) {
        int n = s.size();
        long long cost = 0;
        for(int i = 1; i < n; i++) {
            if(s[i] != s[i-1]) {
                int costFlipPrefix = i; // excluding ith
                int costFlipSuffix = n - i; // including ith
                cost += min(costFlipPrefix, costFlipSuffix);
            }
        }
        return cost;
    }
};
// agar suffix change kare toh aage wali string toh change hojayega?
// 001101 | 0(i) 1000
// you change ith index suffix chnage
// 001101 | 10(i)111
// lets take 10(i)111, you will compare your ith char with i-1?
// which is similar to 01(i)000, this as you compare ith with i-1?
// Yes, isleye answer will be same!
// Ultimaetly optimising for each characters returns us the answer