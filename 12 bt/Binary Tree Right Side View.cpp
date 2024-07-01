class Solution {
    // BFS IS EZ, ALSO LEARN DFS
    // ANSWER WILL BE EQUAL TO THE DEPTH OF TRAVERSAL WHEN WE ENCOUNTER THAT DEPTH FOR FIRST TIME! THAT WILL BE THE RIGHT SIDE VIEW!
    void rightSideView(TreeNode* root, int depth, vector<int>& ans) {
        if(!root) return;
        if(ans.size() == depth) {
            ans.push_back(root->val);
        }
        rightSideView(root->right, depth + 1, ans);
        rightSideView(root->left, depth + 1, ans);
    }
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        rightSideView(root, 0, ans);
        return ans;
    }
};