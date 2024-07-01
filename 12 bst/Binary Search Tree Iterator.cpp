class BSTIterator {
    // Here we are basically doing inorder traversal using a stack
    // S.C = O(H)
    stack<TreeNode*> st;
    void putLeft(TreeNode* root) {
        while(root) {
            st.push(root);
            root = root->left;
        }
    }
public:
    BSTIterator(TreeNode* root) {
        putLeft(root);
    }
    
    int next() {
        TreeNode* cur = st.top();
        st.pop();
        putLeft(cur->right);
        return cur->val;
    }
    
    bool hasNext() {
        return !st.empty();
    }
};