// BRUTE: Validate BST for each node

class NodeValue {
public:
    int maxNode, minNode, sum;
    NodeValue(int minNode, int maxNode, int sum) {
        this->minNode = minNode;
        this->maxNode = maxNode;
        this->sum = sum;
    }
};
class Solution {
    int ans = 0;
private:
    NodeValue maxSumBSTHelper(TreeNode* root) {
        if(!root) 
            return NodeValue(INT_MAX, INT_MIN, 0);
        
        auto left = maxSumBSTHelper(root->left);
        auto right = maxSumBSTHelper(root->right);
        
        // Valid BST
        if(left.maxNode < root->val && right.minNode > root->val) {
            int mini = min(root->val, left.minNode);
            int maxi = max(root->val, right.maxNode);
            int sumi = left.sum + right.sum + root->val;
            ans = max(ans, sumi);
            return NodeValue(mini, maxi, sumi);
        }
        return NodeValue(INT_MIN, INT_MAX, 0);
    }
public:
    int maxSumBST(TreeNode* root) {
        maxSumBSTHelper(root);
        return max(0, ans);
    }
};