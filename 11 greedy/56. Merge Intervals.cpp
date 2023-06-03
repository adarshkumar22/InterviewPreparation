class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans{intervals[0]};
        for(int i=1;i<intervals.size();i++){
            int j=ans.size()-1;
            if(intervals[i][0] <= ans[j][1]){
                ans[j][1] = max(ans[j][1], intervals[i][1]);
            }
            else{
                ans.push_back(intervals[i]);
            }
        }
        return ans;
    }
};