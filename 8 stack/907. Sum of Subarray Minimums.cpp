// 2 9 7 8 3 4 6 1
//   [ g1 ] [ g2] 
// g1 = 3, g2 = 2
// => 9 7 8 3 4 6  
// (g1 + 1) * (g2 + 1)

void getNextSmallerElem(vector<int>& A, vector<int> &nextSmallerElem) {
    int n = A.size();
    stack<int> s1;
    for(int i = 0; i < n; i++) {
        nextSmallerElem[i] = n-i-1; //g2
    }
    for(int i = 0; i < n; i++) {
        while(!s1.empty() && A[s1.top()] > A[i]){
            nextSmallerElem[s1.top()] = i-s1.top()-1;
            s1.pop();
        }
        s1.push(i);
    }
}

void getPrevSmallerElem(vector<int>& A, vector<int> &prevSmallerElem) {
    int n = A.size();
    stack<int> s2;
    for(int i = 0; i < n; i++) {
        prevSmallerElem[i] = i; //g2
    }
    for(int i = n-1; i >= 0; i--) {
        while(!s2.empty() && A[s2.top()] >= A[i]) {
            prevSmallerElem[s2.top()] = s2.top()-i-1;
            s2.pop();
        }
        s2.push(i);
    }
}

class Solution {
public:
    int sumSubarrayMins(vector<int>& A) {
        int n = A.size();
        stack<int> s1, s2;
        vector<int> nextSmallerElem(n), prevSmallerElem(n);
        getNextSmallerElem(A, nextSmallerElem);
        getPrevSmallerElem(A, prevSmallerElem);

        int ans = 0, mod = 1e9+7;
        for(int i = 0; i < n; i++) {
            // Number of subarr having ith element as smallest element
            long long numSubarr = (nextSmallerElem[i]+1)*(1+prevSmallerElem[i]) % mod;
            ans = (ans + A[i] * numSubarr) % mod;
        }

        return ans;
    }
};