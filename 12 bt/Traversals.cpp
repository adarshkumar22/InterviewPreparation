// MORRIS PREORDER
// MORRIS TRAVERSAL- O(1) SPACE
// Uses something known as threaded binary tree
// Why other approaches uses space, beacuse the from last node of left subtree we need to go to root->right, the last node backtracks to it's parent and eventually root to traverse to right.
// In morris traversal, we uses this property that from any subtree last node we go the root
class Solution {
public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> preorder;
        TreeNode* curNode = root;
        // Case 1. if curNode left is null take root and move right
        // Case 2. if curNode left exist then make thread from last node of subtree to root node
        while(curNode) {
            if(curNode->left == NULL) {
                preorder.push_back(curNode->val);
                curNode = curNode->right;
            }
            else {
                TreeNode* prevNode = curNode->left;
                // Getting the last node from left subtree of current root
                while(prevNode->right && prevNode->right != curNode) {
                    prevNode = prevNode->right;
                }
                // Making thread if it doesn't exist. If thread already exist traverse to root and move ahead then remove thread
                if(prevNode->right == NULL) {
                    // Take parent before going to left as it is preorder
                    preorder.push_back(curNode->val);
                    prevNode->right = curNode;
                    curNode = curNode->left;
                }
                else {
                    prevNode->right = NULL;
                    curNode = curNode->right;
                }
            }
        }
        return preorder;
    }
};

// PERORDER USING STACK

class Solution {
public:
    vector<int> preorderTraversal(TreeNode* root) {
        stack<TreeNode*> st;
        vector<int> ans;
        if(!root) return ans;
        TreeNode* cur = root;
        st.push(cur);
        // Take root first, go left and right
        // Go right first as you want left to be on stack top
        while(!st.empty()) {
            cur = st.top();
            st.pop();
            ans.push_back(cur->val);
            if(cur->right) st.push(cur->right);
            if(cur->left) st.push(cur->left);
        }
        return ans;
    }
};


// MORRIS TRAVERSAL INORDER
// MORRIS TRAVERSAL- O(1) SPACE
// Uses something known as threaded binary tree
// Why other approaches uses space, beacuse the from last node of left subtree we need to go to root->right, the last node backtracks to it's parent and eventually root to traverse to right.
// In morris traversal, we uses this property that from any subtree last node we go the root
class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> inorder;
        TreeNode* curNode = root;
        // Case 1. if curNode left is null take root and move right
        // Case 2. if curNode left exist then make thread from last node of subtree to root node
        while(curNode) {
            if(curNode->left == NULL) {
                inorder.push_back(curNode->val);
                curNode = curNode->right;
            }
            else {
                TreeNode* prevNode = curNode->left;
                // Getting the last node from left subtree of current root
                while(prevNode->right && prevNode->right != curNode) {
                    prevNode = prevNode->right;
                }
                // Making thread if it doesn't exist. If thread already exist traverse to root and move ahead then remove thread
                if(prevNode->right == NULL) {
                    prevNode->right = curNode;
                    curNode = curNode->left;
                }
                else {
                    prevNode->right = NULL;
                    // Take the parent now, as it is the root, and left subtree is already solved
                    inorder.push_back(curNode->val);
                    curNode = curNode->right;
                }
            }
        }
        return inorder;
    }
};



// INORDER USING STACK
class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> in;
        stack<TreeNode*> st;
        TreeNode* cur = root;
        while(true) {
            if(cur) {
                st.push(cur);
                cur = cur->left;
            }
            else {
                if(st.size() == 0) break;
                cur = st.top();
                st.pop();
                in.push_back(cur->val);
                cur = cur->right;
            }
        }
        return in;
    }
};

// POSTORDER USING 1 STACK
// if cur exist move left, if it not exist print some branch like 34567
//         1
//     2
// (3)
//     4
//         5
//             6
//                 7
// You go to LLL, then a R, then again LLL, then a R, then again LLL
class Solution {
public:
    vector<int> postorderTraversal(TreeNode* root) {
        // USING SINGLE STACK
        vector<int> post;
        stack<TreeNode*> st;
        TreeNode* cur = root;
        while(cur != NULL || !st.empty()) {
            if(cur) {
                st.push(cur);
                cur = cur->left;
            }
            else {
                // If Right exists then simple go right, then go LLL
                TreeNode* temp = st.top()->right;
                if(temp != NULL) cur = temp;
                else {
                    temp = st.top();
                    st.pop();
                    post.push_back(temp->val);
                    while(!st.empty() && temp == st.top()->right) {
                        temp = st.top();
                        st.pop();
                        post.push_back(temp->val);
                    }
                }
            }
        }
        return post;
    }
};


// USING 2 STACKS
class Solution {
public:
    vector<int> postorderTraversal(TreeNode* root) {
        // USING TWO STACKS
        vector<int> postOrder;
        if (root == NULL) return postOrder;
        stack<TreeNode*> s1, s2;
        s1.push(root);
        while (!s1.empty()) {
            TreeNode* curr = s1.top();
            s1.pop();
            s2.push(curr);
            // Here you will normally, because when you push these values into the stack2
            // then you will get left first 
            if (curr->left != NULL)
                s1.push(curr->left);
            if (curr->right != NULL)
                s1.push(curr->right);
        }
        while (!s2.empty()) {
            postOrder.push_back(s2.top()->val);
            s2.pop();
        }
        return postOrder;
    }
};