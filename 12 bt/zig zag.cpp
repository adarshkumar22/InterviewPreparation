class Solution {
    // STACK APPROACH: Because of the FILO property of stack, 
    // when you fill up a stack with one level of node the output order of stack 
    // is reversed order of the input order. 
    // So you do it level by level, you will get zigzag order. Hope it helps.

public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        // This is actual zigzag traversal
        // DEQUE APPROACH
        vector<vector<int>> res;
        if(!root) 
            return res;
        deque<TreeNode*> deq;
        deq.push_back(root);
        int leftToRight = 1;
        while(!deq.empty()) {
            int sz = deq.size();
            vector<int> row;
            while(sz--) {
                if(leftToRight) { // pop_front, push_back, right then left
                    root = deq.front(); deq.pop_front();
                    row.push_back(root->val);
                    if(root->left) deq.push_back(root->left);
                    if(root->right) deq.push_back(root->right);
                }
                else { // pop_back, push_front, left then right
                    root = deq.back(); deq.pop_back();
                    row.push_back(root->val);
                    if(root->right) deq.push_front(root->right);
                    if(root->left) deq.push_front(root->left);
                }
            }
            res.push_back(row);
            leftToRight = leftToRight ^ 1;
        }
        return res;
    }
};


// USING TWO STACKS

class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {        
        vector<vector<int>> ans;
        if(!root) return ans;
        stack<TreeNode*> dqL;
        stack<TreeNode*> dqR;
        TreeNode* cur = root;
        dqL.push(cur);
        
        while(!dqL.empty() || !dqR.empty()){
            vector<int> curLevel;            
            while(!dqL.empty()){
                    cur = dqL.top();
                    dqL.pop();
                    curLevel.push_back(cur->val);
                    if(cur->left) dqR.push(cur->left);
                    if(cur->right) dqR.push(cur->right);                    
            }
            if(curLevel.size() > 0){
                ans.push_back(curLevel);
                curLevel.clear();
            }
            while(!dqR.empty()){
                    cur = dqR.top();
                    dqR.pop();
                    curLevel.push_back(cur->val);
                    if(cur->right) dqL.push(cur->right);                
                    if(cur->left) dqL.push(cur->left);
            }
            if(curLevel.size() > 0){                
                ans.push_back(curLevel);
                curLevel.clear(); 
            }           
        }
        
        return ans;
    }
};

