class Solution {
    int ans = INT_MIN;
    int solve(TreeNode* root) {
        if(!root) {
            return 0;
        }
        int leftMaxSum = max(solve(root->left), 0);
        int rightMaxSum = max(solve(root->right), 0);
        // Max path sum containing root
        int rootMaxSum = root->val + leftMaxSum + rightMaxSum;
        ans = max(ans, rootMaxSum);
        // max path from one side (either left or right) above root's parent
        int maxPathForAbove = max(leftMaxSum, rightMaxSum) + root->val;
        return maxPathForAbove;
    }
public:
    int maxPathSum(TreeNode* root) {
        solve(root);
        return ans;
    }
};