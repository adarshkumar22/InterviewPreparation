class Solution {
public:
    vector<vector<int>> restoreMatrix(vector<int>& rowSum, vector<int>& colSum) {
        int n = rowSum.size(), m = colSum.size();
        vector<vector<int>> ans(n, vector<int>(m, 0));
        while(true) {
            int rowInd = -1, colInd = -1;
            int rowVal = 1e9, colVal = 1e9;
            for(int i = 0; i < n; i++) {
                if(rowSum[i] != 0 && rowSum[i] < rowVal) {
                    rowInd = i; rowVal = rowSum[i];
                }
            }
            for(int i = 0; i < m; i++) {
                if(colSum[i] != 0 && colSum[i] < colVal) {
                    colInd = i; colVal = colSum[i];
                }
            }
            if(colInd == -1 && rowInd == -1) break;

            if(rowSum[rowInd] < colSum[colInd]) {
                for(int i = 0; i < m; i++) {
                    if(rowSum[rowInd] <= colSum[i] && ans[rowInd][i] == 0) {
                        ans[rowInd][i] = rowSum[rowInd];
                        colSum[i] -= rowSum[rowInd];
                        rowSum[rowInd] = 0;
                        break;
                    }
                }
            } else {
                for(int i = n-1; i>=0; i--) {
                    if(colSum[colInd] <= rowSum[i] && ans[i][colInd] == 0) {
                        ans[i][colInd] = colSum[colInd];
                        rowSum[i] -= colSum[colInd];
                        colSum[colInd] = 0;
                        break;
                    }
                }
            }
        }
        return ans;
    }
};