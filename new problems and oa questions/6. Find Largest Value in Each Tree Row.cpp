class Solution {
    vector<int> ans;
    void dfs(TreeNode* root, int depth) {
        if(!root) return;
        // Why preorder?
        // As the depth increases in dfs, we want 
        // the ans size to increase accordindly
        if(ans.size() < depth+1) {
            ans.push_back(root->val);
        } else {
            ans[depth] = max(ans[depth], root->val);
        }
        dfs(root->left, depth+1);
        dfs(root->right, depth+1);
        
    }
public:
    vector<int> largestValues(TreeNode* root) {
        dfs(root, 0);
        return ans;
    }
};