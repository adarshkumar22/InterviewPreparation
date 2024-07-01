vector<unordered_map<int, int>> dp; // m step are there, har node ka 2 ^ m th parent
// j is step, ith node ka 2 ^ j ancestor
unordered_map<int, int> depth; // this store the depth of the node- used for lca
unordered_map<int, int> parent; // Har node ka parent kya hai?
unordered_map<int, TreeNode*> nodeMap;
int n; // number of nodes
int m; // log of n

void initTreeAncestor() {
    m = log2(n);
    dp.resize(m + 1);
    for(auto [node, nodeAdd]: nodeMap) {
        dp[0][node] = parent[node];
    }
    for(int step = 1; step < m + 1; step++) {
        for(auto [node, nodeAdd]: nodeMap) {
            int ancestor = dp[step - 1][node];
            dp[step][node] = ancestor == -1 ? -1 : dp[step - 1][ancestor];
        }
    }
}

// logn
int getKthAncestor(int node, int k) {
    for(int step = 0; step < m + 1; step++) {
        if(k & (1 << step)) {
            if(node == -1) return -1;
            node = dp[step][node];
        }
    }
    return node;
}

void dfs(TreeNode* node, int parentVal, int dep) {
    if(!node) return;
    nodeMap[node->val] = node;
    parent[node->val] = parentVal;
    depth[node->val] = dep;
    dfs(node->left, node->val, dep + 1);
    dfs(node->right, node->val, dep + 1);
}

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        dfs(root, -1, 0);
        n = nodeMap.size();
        initTreeAncestor();

        // Ensure both nodes are on the same level
        int   node1 = p->val, node2 = q->val;
        int depthDiff = abs(depth[node1] - depth[node2]);
        if(depth[node1] < depth[node2]) {
            swap(node1, node2);
        }
        node1 = getKthAncestor(node1, depthDiff);

        if(node1 == node2) return nodeMap[node1];

        // Jump from large to small steps to find the LCA
        for(int step = m; step >= 0; step--) {
            int ancestor1 = dp[step][node1];
            int ancestor2 = dp[step][node2];
            // Imp: If both ancestor equal means, LCA will be below them
            if(ancestor1 == ancestor2) continue;
            else {
                node1 = ancestor1;
                node2 = ancestor2;
            }
        }
        int finalLCA = parent[node1];
        return nodeMap[finalLCA];
    }
};