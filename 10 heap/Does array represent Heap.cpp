class Solution{
    public:
    bool isMaxHeap(int a[], int n)
    {
        // Your code goes here
        for(int child = n-1; child > 0; child--) {
            // if par=x, child = 2x+1, 2x+2
            int par;
            if(child % 2 == 1) par = (child - 1) / 2;
            else par = (child - 2) / 2;
            if(a[child] > a[par]) return false;
        }
        return true;
    }
};