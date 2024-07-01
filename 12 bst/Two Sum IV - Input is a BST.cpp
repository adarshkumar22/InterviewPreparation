// Brute force: Do two sum on the inorder traversal, T.C = O(N), S.C. = O(N)
// Better: Time comp in worst case would be O(N), but can we reduce the S.C = O(H)
class BSTIterator {
public:
    stack<TreeNode *> st;
    bool reverse = true;
    void putNodes(TreeNode* node) {
        TreeNode* root = node;
        while(root) {
            st.push(root);
            if(reverse == true)
                root = root->right;
            else 
                root = root->left;
        }
    }
    BSTIterator(TreeNode* root, bool reverse_) {
        reverse = reverse_;
        putNodes(root);
    }
    int next() {
        TreeNode* cur = st.top();
        st.pop();
        if(reverse) putNodes(cur->left);
        else putNodes(cur->right);
        return cur->val;
    }
    bool hasNext() {
        return !st.empty();
    }
};

class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        if(!root) return false;
        BSTIterator leftIt(root, false);
        BSTIterator rightIt(root, true);
        int left = leftIt.next();
        int right = rightIt.next();
        while(left < right) {
            if(left + right == k) return true;
            else if(left + right < k) left = leftIt.next();
            else right = rightIt.next();
        }
        return false;
    }
};