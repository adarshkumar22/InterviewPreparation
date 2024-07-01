// O(1) space solution
// On the left subtree which is the last guy of the preorder we connect that node to the cur node's right
// After left subtree is done. Then this link from left subtree to right subtree will come into play and right subtree will also be solved.
class Solution {
public:
    void flatten(TreeNode* root) {
        if(!root) return;
        TreeNode* curNode = root;
        while(curNode) {
            if(curNode->left != NULL) {
                // Get the last node of preorder traversal from left subtree
                TreeNode* prevNode = curNode->left;
                while(prevNode->right) {
                    prevNode = prevNode->right;
                }
                // lastNode's right will be curNode's right
                // curNode's right will be curNode's left
                prevNode->right = curNode->right;
                curNode->right = curNode->left;
                curNode->left = NULL;
            }
            curNode = curNode->right;
        }
    }
};