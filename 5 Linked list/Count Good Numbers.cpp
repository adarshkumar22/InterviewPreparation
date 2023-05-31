class Solution {
// so, continuing the pattern we can see, it's like, 5*4*5*4*5*4*5..... ans so on
// here no. of 4s = no. of odd positions = n/2
// no. of 5s = no. of even positions = (n-n/2)

public:
    int p = 1e9 + 7;
    
    // calculating x^y efficeiently
    long long power(long long x, long long y) {
        long long res = 1;    

        x = x % p; // Update x if it is more than or equal to p
        if (x == 0) return 0; 

        while (y > 0) {
            // If y is odd, multiply x with result
            if (y & 1) res = (res*x) % p;
            
            // we have did the odd step is it was odd, now do the even step
            y = y>>1; // dividing y by 2, y>>1 is same as y/2
            x = (x*x) % p;
        }
        return res;
    }
  
    int countGoodNumbers(long long n) {
        long long count_of_4s = n/2;
        long long count_of_5s = n - count_of_4s;
        long long ans = ((power(4LL, count_of_4s) % p  * power(5LL, count_of_5s) % p) % p);
        return (int)ans;
    }
};