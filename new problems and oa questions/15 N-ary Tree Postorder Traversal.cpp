class Solution {
public:
    // Traversing array in preorder only, You are not actually converting recursion 
    // into stack soln
    // vector<int> postorder(Node* root) {
    //     if(!root)
    //         return {};
    //     vector<int> res;
    //     stack<Node*> st;
    //     st.push(root);
    //     while(!st.empty()) {
    //         Node* temp = st.top();
    //         st.pop();
    //         for(int i = 0; i < temp->children.size(); i++) {
    //             st.push(temp->children[i]);
    //         }
    //         res.push_back(temp->val);
    //     }
    //     reverse(res.begin(), res.end());
    //     return res;
    // }

    // Why index? To simulate stack behavior and move one children by children
    // Complete traversal of that children then move to next index
    vector<int> postorder(Node* root) {
        if(!root) return{};
        stack<pair<Node*, int>> st;
        vector<int> res;
        st.push({root, 0});
        while(!st.empty()) {
            auto &[node, index] = st.top(); // Imp: take reference of index
            if(index == node->children.size()) {
                res.push_back(node->val);
                st.pop();
            } else {
                st.push({node->children[index], 0});
                index++;
            }
        }
        return res;
    }
};