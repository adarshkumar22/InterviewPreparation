int succ = -1, pred = -1;
    BinaryTreeNode<int> *node = root;
    while(node) {
        if(node->data <= key) node = node->right;
        else {
            succ = node->data;
            node = node->left; 
        }
    }
    node = root;
    while(node) {
        if(node->data >= key) node = node->left;
        else {
            pred = node->data;
            node = node->right;
        }
    }