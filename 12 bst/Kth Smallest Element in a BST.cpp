class Solution {
    // Brute force: Get all value in a vector & sort and give k-1th element. T.C = O(NLOGN), S.C = O(N)
    // Better: Inorder of BST is sorted, O(N) space
    // DFS Iterative using a stack
    // Optimized: Use morris traversal, O(1) space
    // Kth largest = N - kth smallest, total 2 traversal required!
public:
    int kthSmallest(TreeNode* root, int& k) {
        // USING STACK
        stack<TreeNode*> st;
        while(true) {
            while(root) {
                st.push(root);
                root = root->left;
            }
            root = st.top();
            st.pop();
            k--;
            if(k == 0) return root->val;
            root = root->right;
        }
        return -1;
    }
};

// Why not binary search? It is a BST so can we do binary search?
