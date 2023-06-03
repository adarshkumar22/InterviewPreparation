class Compare {
public:
    bool operator()(vector<int> &a, vector<int> &b) {
        if(a[1] < b[1]) return true;
        else if(a[1] == b[1] && a[0] < b[0]) return true;
        return false;
    }
};

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(), intervals.end(), Compare());
        int remove = 0;
        int end = intervals[0][1];
        for(int i = 1; i < n; i++) {
            if(intervals[i][0] < end) {
                remove++;
            }
            else end = intervals[i][1];
        }
        return remove;
    }
};