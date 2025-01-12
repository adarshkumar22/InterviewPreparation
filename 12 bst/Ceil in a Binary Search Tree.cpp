int findCeil(BinaryTreeNode<int> *root, int X){
    int ans = -1;
    while(root) {
        if(root->data == X) return X;
        if(root->data > X) {
            ans = root->data;
            root = root->left;
        }
        else {
            root = root->right;
        }
    }
    return ans;
}


