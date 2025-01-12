class Codec {
public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        // for eg1: 1,2,3,#,#,4,5,#,#,#,#,
        if(!root) return "";
        queue<TreeNode*> q;
        q.push(root);
        string s = "";
        while(!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            if(node == NULL) s += "#,";
            else s += to_string(node->val) + ",";
            if(node) {
                q.push(node->left);
                q.push(node->right);
            }
        }
        return s;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data.size() == 0) return NULL;
        // string stream makes you iterate your string as a input stream using the getline function. It is present in string header
        stringstream s(data); 
        string str;
        // getline function extracts the character from the input stream and appends it to str until the delimiter is encountered
        getline(s, str, ','); 
        TreeNode* root = new TreeNode(stoi(str)); // string to integer function
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            getline(s, str, ',');
            if(str == "#") node->left = NULL;
            else {
                TreeNode* leftNode = new TreeNode(stoi(str));
                node->left = leftNode;
                q.push(leftNode);
            }
            getline(s, str, ',');
            if(str == "#") node->right = NULL;
            else {
                TreeNode* rightNode = new TreeNode(stoi(str));
                node->right = rightNode;
                q.push(rightNode);
            }
        }
        return root;
    }
};