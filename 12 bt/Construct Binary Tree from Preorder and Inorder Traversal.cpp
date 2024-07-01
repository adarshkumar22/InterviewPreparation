The preorder/postorder traversal is useful in scenarios where we need to obtain the root node's information before traversing its children. 

Inorder is needed to get which is on the left subtree and what is on the right subtree


class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        map<int, int> m; // mapping of node in inorder array
        for(int i = 0; i < inorder.size(); i++) {
            m[inorder[i]] = i;
        }
        TreeNode* root = buildTree(preorder, 0, preorder.size()-1, inorder, 0, inorder.size()-1, m);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, int preStart, int preEnd, vector<int>& inorder, int inStart, int inEnd, map<int, int>& m) {
        if(inStart > inEnd) return NULL;
        TreeNode* root = new TreeNode(preorder[preStart]); // Root node of current subtree
        int inRoot = m[root->val]; // root node index in inorder array
        int numsLeft = inRoot - inStart; // Left subtree size 
        root->left = buildTree(preorder, preStart+1, preStart+numsLeft, inorder, inStart, inRoot-1, m);
        root->right = buildTree(preorder, preStart+numsLeft+1, preEnd, inorder, inRoot+1, inEnd, m);
        return root;
    }
};