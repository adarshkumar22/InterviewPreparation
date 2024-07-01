class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        // Data structure = map of map of multiset
        // Vertical level -> Horizontal level -> Multiset of nodes
        map<int, map<int, multiset<int>>> nodes;
        queue<pair<TreeNode*, pair<int, int>>> q;
        q.push({root, {0, 0}});
        while(!q.empty()) {
            auto front = q.front();
            q.pop();
            int verLevel = front.second.first, horLevel = front.second.second;
            TreeNode* node = front.first;
            nodes[verLevel][horLevel].insert(node->val);
            if(node->left) 
                q.push({node->left, {verLevel - 1, horLevel + 1}});
            if(node->right) 
                q.push({node->right, {verLevel + 1, horLevel + 1}});
        }
        vector<vector<int>> ans;
        for(auto &vertLvl : nodes) { // for each vertical level
            vector<int> curVertLvl;
            for(auto &horLvl : vertLvl.second) { // we have hori levels
                // for each horizontal lvl we have multiset
                curVertLvl.insert(curVertLvl.end(), horLvl.second.begin(), horLvl.second.end());
            }
            ans.push_back(curVertLvl);
        }
        return ans;
    }
};