class Solution {
public:
    int nthUglyNumber(int n) {
        int t2 = 0, t3 = 0, t5 = 0; // total foctors
        if(n <= 0) return 0;
        if(n == 1) return 1;
        vector<int> k(n);
        k[0] = 1;
        // [1, 2, 3, ...]
        // Merging 3 arrays
        // 2 4 6 8 10
        // 3 6 9 12 15
        // 5 10 15 20
        for(int i =1;i<n;i++) {
            k[i] = min({k[t2]*2, k[t3]*3, k[t5]*5});
            if(k[i] == k[t2]*2) t2++;
            if(k[i] == k[t3]*3) t3++;
            if(k[i] == k[t5]*5) t5++;
        }
        return k[n-1];
    }
};

// Assume you have Uk, the kth ugly number. Then Uk+1 must be Min(L1 * 2, L2 * 3, L3 * 5).