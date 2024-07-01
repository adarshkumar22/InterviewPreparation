// BRUTE FORCE
// One by one insert every node, O(N*N)

// BETTER METHOD
// Construct a unique tree using in & pre traversal

// OPTIMAL


class Solution {
    TreeNode* solve(vector<int>& preorder, int& i, long long l, long long r) {
        if(i >= preorder.size()) return NULL;
        if(preorder[i] <= l || preorder[i] >= r) return NULL;
        TreeNode* newn = new TreeNode(preorder[i++]);
        newn->left = solve(preorder, i, l, newn->val);
        newn->right = solve(preorder, i, newn->val, r);
        return newn;
    }
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int i = 0;
        return solve(preorder, i, INT_MIN, INT_MAX);
    }
};