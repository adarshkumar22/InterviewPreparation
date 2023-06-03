class Solution {
    static bool comp(vector<int> &a, vector<int> &b) {
        // Return ture if order of (a, b) is correct
        if(a[1] < b[1]) return true;
        else if(a[1] == b[1] && a[0] < b[0]) return true;
        return false;
    }

public:
    int findMinArrowShots(vector<vector<int>>& points) {
        int n = points.size();

        sort(points.begin(), points.end(), comp);

        int numArrows = 1;
        int arrowPos = points[0][1];

        for(int i = 1; i < n; i++) {
            if(points[i][0] > arrowPos) {
                arrowPos = points[i][1];
                numArrows++;
            }
        }

        return numArrows;
    }
};