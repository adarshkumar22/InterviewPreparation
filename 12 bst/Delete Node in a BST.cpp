class Solution {
    // Intuition: For a node, everything on the left side is smaller than right side
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root) return NULL;
        if(root->val == key) return getValidNode(root);
        TreeNode* dummy = root;
        while(root != NULL) {
            if(root->val > key) {
                // As root was more than key, check if it's left is equal to key. If it is replace it with 
                if(root->left && root->left->val == key) {
                    root->left = getValidNode(root->left);
                    break;
                }
                else root = root->left;
            }
            else {
                if(root->right && root->right->val == key) {
                    root->right = getValidNode(root->right);
                    break;
                }
                else root = root->right;
            }
        }
        return dummy;
    }

    // When we delete a node, we need to replace with some node either left or right subtree. Maintaining the BST property
    TreeNode* getValidNode(TreeNode* root) {
        // If either side is NULL, then the Not NULL side of root becomes a valid option
        if(root->left == NULL) return root->right;
        if(root->right == NULL) return root->left;
        // OPTION 1: take next left's right most node.
        // OPTION 2: take next right's left most node.
        // Answer will be root->left only!
        // on line 38 you are just connecting the left side lastNode to right side.
        TreeNode* lastNode = getRightMostNode(root->left);
        lastNode->right = root->right;
        return root->left;
    }
    
    TreeNode* getRightMostNode(TreeNode* root) {
        while(root->right != NULL) {
            root = root->right;
        }
        return root;
    }
};