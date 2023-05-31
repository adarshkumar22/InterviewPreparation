// 315. Count of Smaller Numbers After Self

// Has two approaches (Not stack)
// 1. Merge sort
// 2. Segment tree

// The segment tree solution is easy, you only need to traverse the array 
// from the end. And keep updating the cur index value as +1

// MERGE SORT SOLUTION- SORTING IN DESCENDING ORDER(Not understood)

class Solution {
public:
    void merge(vector<int> &count, vector<pair<int, int>> &numsi, int left, int mid, int right) {
        vector<pair<int, int>> tmp(right - left + 1);
        int i = left;
        int j = mid+1;
        int k = 0;

        while (i <= mid && j <= right) {
            // mind that we're sorting in descending order
            if (numsi[i].first <= numsi[j].first) { 
                tmp[k++] = numsi[j++];
            }
            else {
                // only line responsible to update count, related to problem constraint, 
                // remaining part is just regular mergeSort 
                count[numsi[i].second] += right - j + 1;
                tmp[k++] = numsi[i++];
            }
        }
        while (i <= mid) {
            tmp[k++] = numsi[i++];
        }
        while (j <= right) {
            tmp[k++] = numsi[j++];
        }
        for (int i = left; i <= right; i++)
            numsi[i] = tmp[i-left];
    }        

    void mergeSort(vector<int> &count, vector<pair<int, int>> &numsi, int left, int right) {
        if (left >= right) 
            return;
        int mid = left + (right-left)/2;
        mergeSort(count, numsi, left, mid);
        mergeSort(count, numsi, mid+1, right);
        merge(count, numsi, left, mid, right);
    }

    vector<int> countSmaller(vector<int>& nums) {
        int N = nums.size();

        vector<pair<int, int>> numsi(N);
        for (int i = 0; i < N; i++)   
            numsi[i] = make_pair(nums[i], i);

        vector<int> count(N, 0);
        // Important note: sorting in descending order
        mergeSort(count, numsi, 0, N-1);

        return count;
    }
};