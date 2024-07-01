// Brute force: One traversal, T.C = O(N), S.C = O(H) = O(logN)
// It's a complete tree, so that is the intuition 
// Property of complete tree: If height of tree is 3, no of nodes = 2^3 - 1;
// (if left subtree height is equal to right subtree height then num nodes will be 2^n-1)
// Check for every subtree if it's a 
// T.C -> O(logN*logN)
class Solution {
public:
    int countNodes(TreeNode* root) {
        if(!root) return 0;
        int leftHeight = 0, rightHeight = 0;
        TreeNode *temp = root;
        // O(H)
        while(temp) {
            temp = temp->left;
            leftHeight++;
        }
        temp = root;
        //O(H)
        while(temp) {
            temp = temp->right;
            rightHeight++;
        }
        if(leftHeight == rightHeight) return pow(2, leftHeight) - 1;
        return 1 + countNodes(root->left) + countNodes(root->right); // O(H)
    }
};