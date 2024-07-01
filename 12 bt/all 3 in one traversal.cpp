vector<vector<int>> getTreeTraversal(BinaryTreeNode<int> *root){
    
    if(!root) return {{}, {}, {}};

    stack<pair<BinaryTreeNode<int>*, int>> st;
    st.push({root, 1});

    vector<int> in, pre, post;

    while(!st.empty()) {
        auto it = st.top();
        st.pop();

        if(it.second == 1) {
            pre.push_back(it.first->data);
            it.second += 1;
            st.push(it);
            if(it.first->left) st.push({it.first->left, 1});
        }
        else if(it.second == 2) {
            in.push_back(it.first->data);
            it.second += 1;
            st.push(it);
            if(it.first->right) st.push({it.first->right, 1});
        }
        else {
            post.push_back(it.first->data);
        }
    }
    
    return {in, pre, post};
}