// SOME TREE QUESTIONS WE CALCULATE HEIGHT'S AND WHILE CAL HEIGHT WE CAN GET THE 
// ANS FOR THE DIAMETER.

// this template is same as maximum path sum!

class Solution {
    // While calculating the height of binary tree
    // In each step we get the answer of diameter
    int res = 0;
public:
    int solve(TreeNode* root) {
        if(root == NULL) return 0;
        int leftHeight = solve(root->left);
        int rightHeight = solve(root->right);
        res = max(leftHeight + rightHeight, res);
        return max(leftHeight, rightHeight) + 1;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        solve(root);
        return res;
    }
};