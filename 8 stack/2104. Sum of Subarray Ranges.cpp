// E range = E (maxVal - minVal) = E maxVal - E minVal
// It implies that we can calculate these two partial sums separately.

// Let's think of this problem differently, instead of finding each subarray and getting its 
// minVal and maxVal, we focus on each number. If we can find that, for each number nums[i], 
// the number of subarrays having nums[i] as its minimum value is minTime[i]. Then the sum of 
// minVal can be rewritten as: minTime[i] * nums[i]

// Notice that minTime[i] depends on:

// How many consecutive elements are larger than or equal to nums[i] on its left side, in 
// other word, to find the index left which value is less than nums[i].

// How many consecutive elements are smaller than nums[i] on its right side, in other word, 
// to find the index right which value is larger than or equal to nums[i].

class Solution {
    // In this solution we are using linear time. But overall 5 iterations are used.
public:
    long long subArrayRanges(vector<int>& nums) {
        long long n = nums.size(), sum = 0;
        vector<int> v; // using as stack
        vector<int> prevMin(n, -1), nextMin(n, n), prevMax(n, -1), nextMax(n, n);
        
        for(int i=0; i<n; ++i){
            while(!v.empty() and nums[i] <= nums[v.back()]) v.pop_back();
            if(!v.empty()) prevMin[i] = v.back();
            v.push_back(i);
        }
        v.clear();
        
        for(int i=n-1; i>=0; --i){
            while(!v.empty() and nums[i] < nums[v.back()]) v.pop_back();
            if(!v.empty()) nextMin[i] = v.back();
            v.push_back(i);
        }
        v.clear();
        
        for(int i=0; i<n; ++i){
            while(!v.empty() and nums[i] >= nums[v.back()]) v.pop_back();
            if(!v.empty()) prevMax[i] = v.back();
            v.push_back(i);
        }
        v.clear();
        
        for(int i=n-1; i>=0; --i){
            while(!v.empty() and nums[i] > nums[v.back()]) v.pop_back();
            if(!v.empty()) nextMax[i] = v.back();
            v.push_back(i);
        }
        
        for(int i=0; i<n; ++i){
            long long leftMin, rightMin, leftMax, rightMax, ithElemAsMaximum, ithElemAsMinimum;
            leftMin = i - prevMin[i];
            rightMin = nextMin[i] - i;
            leftMax = i - prevMax[i];
            rightMax = nextMax[i] - i;
            ithElemAsMaximum = leftMax * rightMax;
            ithElemAsMinimum = leftMin * rightMin;
            sum += (ithElemAsMaximum - ithElemAsMinimum) * nums[i];
        }

        return sum;
    }
};