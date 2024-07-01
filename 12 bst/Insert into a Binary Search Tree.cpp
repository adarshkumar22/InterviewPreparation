// Intuition: Try putting the val into some leaf position. There will always be a valid leaf position

class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(!root) return new TreeNode(val);
        TreeNode* node = root;
        
        while(true) {
            // If the root's value is less than equal to val, that means val belong to right side
            // If right exist then go there, else root's right is a valid place to put val
            if(node->val <= val) {
                if(node->right) node = node->right;
                else {
                    node->right = new TreeNode(val); 
                    break;
                }
            }
            else {
                if(node->left) node = node->left;
                else {
                    node->left = new TreeNode(val);
                    break;
                }
            }
        }
        return root;
    }
};