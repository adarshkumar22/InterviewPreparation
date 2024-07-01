// BRUTE: Get inorder traversal. It would not be sorted so sort it. Now you can match the nodes of unsorted and sorted traversal you will get the 2 swapped nodes. T.C. = O(NLOGN + N+N), S.C. = O(N)

// BETTER: In a sorted array there can be 2 cases when 2 nodes are swapped
// Case1: Swapped nodes are not adjacent
// Case2: Swapped nodes are adjacent
// When there is 1st violation of prev node and cur node. Then store prev(first) cur(middle)
// If there is second violation the store cur node(last)
// 1 2 3 7(first) 5(middle) 6 4(last) 8

class Solution {
private:
    TreeNode *prev, *first, *middle, *last;
    void inorderTraversal(TreeNode* root) {
        if(!root) return;
        inorderTraversal(root->left);
        // Violation
        if(prev != NULL && prev->val > root->val) {
            if(first == NULL) {
                first = prev;
                middle = root;
            }
            else last = root;
        }
        prev = root;
        inorderTraversal(root->right);
    }
public:
    void recoverTree(TreeNode* root) {
        inorderTraversal(root);
        if(first && last) swap(first->val, last->val);
        else if(first && middle) swap(first->val, middle->val);
    }
};