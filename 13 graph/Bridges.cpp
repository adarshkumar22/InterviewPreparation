#include<bits/stdc++.h>
using namespace std;


class Solution {
    int timer = 1;
    // O(V+E) T.C.
    void dfs(int node, int parent, vector<int>& vis, vector<int> adj[], int tin[], 
    int low[], vector<vector<int>>& bridges) {
        vis[node] = 1;
        tin[node] = low[node] = timer;
        timer++;
        for(auto it: adj[node]) {
            if(it == parent) continue;
            if(vis[it] == 0) {
                dfs(it, node, vis, adj, tin, low, bridges);
                low[node] = min(low[node], low[it]);
                // can node---it be a bridge?
                if(low[it] > tin[node]) {
                    // it's a bridge
                    bridges.push_back({node, it});
                }
            }
            else {
                // it's coming after visited it, it can't be bridge?
                low[node] = min(low[node], low[it]);
            }
        }
    }
public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        // O(V+2E) S.C.
        vector<int> adj[n];
        for(auto it: connections) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        // O(3V) S.C.
        vector<int> vis(n, 0);
        int tin[n];
        int low[n];
        vector<vector<int>> bridges;
        dfs(0, -1, vis, adj, tin, low, bridges);
        return bridges;
    }
};


int main() {
    
}