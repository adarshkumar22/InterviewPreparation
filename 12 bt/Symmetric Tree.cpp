class Solution {
    bool isSymmetric(TreeNode* node1, TreeNode* node2) {
        if(node1 == NULL || node2 == NULL) return node1 == NULL && node2 == NULL;
        if(node1->val != node2->val) return false;
        return isSymmetric(node1->left, node2->right) && isSymmetric(node1->right, node2->left);
    }
public:
    bool isSymmetric(TreeNode* root) {
        return isSymmetric(root->left, root->right);
    }
};