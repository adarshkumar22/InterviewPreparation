class Solution {
    // BFS ON TREE
public:
    // We require to travel in the upwards dir. For that we will mark parents
    void markParents(TreeNode* root, unordered_map<TreeNode*, TreeNode*>& parents) {
        queue<TreeNode* > q;
        q.push(root);
        while(!q.empty()) {
            TreeNode* cur = q.front();
            q.pop();
            if(cur->left){
                parents[cur->left] = cur;
                q.push(cur->left);
            }
            if(cur->right){
                parents[cur->right] = cur;
                q.push(cur->right);
            }
        }
    }
    // Ask weather you have been given the value target or the node target
    // If value given then you can find the node using some traversal
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*, TreeNode*> parents;
        markParents(root, parents);
        unordered_map<TreeNode*, bool> visited; 
        queue<TreeNode*> q;
        q.push(target);
        visited[target] = true;
        int level = 0;
        while(!q.empty()){
            int size = q.size();
            if(level == k) break;
            for(int i = 0; i < size; i++){
                TreeNode* cur = q.front();
                q.pop();
                if(cur->left && !visited[cur->left]){
                    q.push(cur->left);
                    visited[cur->left] = true;
                }
                if(cur->right && !visited[cur->right]){
                    q.push(cur->right);
                    visited[cur->right] = true;
                }
                if(parents[cur] && !visited[parents[cur]]){
                    q.push(parents[cur]);
                    visited[parents[cur]]=true;
                }
            }
            level++;
        }
        vector<int> res;
        while(!q.empty()){
            TreeNode* cur = q.front(); 
            q.pop();
            res.push_back(cur->val);
        }
        return res;
    }
};