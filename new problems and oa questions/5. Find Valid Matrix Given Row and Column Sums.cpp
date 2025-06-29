// TOPO SORT
bool dfsCheck(int node, vector<int> adj[], vector<int> &vis, vector<int> &pathVis) {
	vis[node] = 1;
	pathVis[node] = 1;
	// traverse for adjacent nodes
	for (auto it : adj[node]) {
		// when the node is not visited
		if (!vis[it]) {
			if (dfsCheck(it, adj, vis, pathVis) == true)
				return true;
		}
		// if the node has been previously visited
		// but it has to be visited on the same path
		else if (pathVis[it]) {
			return true;
		}
	}
	pathVis[node] = 0;
	return false;
}
// Function to detect cycle in a directed graph.
bool isCyclic(int V, vector<int> adj[]) {
    vector<int> vis(V, 0), pathVis(V, 0);
	for (int i = 0; i < V; i++) {
		if (!vis[i]) {
			if (dfsCheck(i, adj, vis, pathVis) == true) return true;
		}
	}
	return false;
}
void findTopoSort(int node, vector < int > & vis, stack < int > & st, vector < int > adj[]) {
    vis[node] = 1;
    for (auto it: adj[node]) {
      if (!vis[it]) {
        findTopoSort(it, vis, st, adj);
      }
    }
    st.push(node);
}
vector<int> topoSort(int N, vector<int> adj[]) {
    stack < int > st;
    vector < int > vis(N, 0);
    for (int i = 1; i < N; i++) {
      if (vis[i] == 0) {
        findTopoSort(i, vis, st, adj);
      }
    }
    vector < int > topo;
    while (!st.empty()) {
      topo.push_back(st.top());
      st.pop();
    }
    return topo;
}

class Solution {
public:
    vector<vector<int>> buildMatrix(int k, vector<vector<int>>& rowConditions, vector<vector<int>>& colConditions) {
        vector<int> rowAdj[k+1], colAdj[k+1];
        for(auto it: rowConditions) {
            rowAdj[it[0]].push_back(it[1]);
        }
        for(auto it: colConditions) {
            colAdj[it[0]].push_back(it[1]);
        }
        if(isCyclic(k+1, rowAdj) || isCyclic(k+1, colAdj)) return {};
        vector<int> rowTopo = topoSort(k+1, rowAdj);
        vector<int> colTopo = topoSort(k+1, colAdj);
        vector<vector<int>> ans(k, vector<int>(k, 0));
        for(int i = 0; i < rowTopo.size(); i++) {
            int row = i, col = -1;
            for(int j = 0; j < colTopo.size(); j++) {
                if(colTopo[j] == rowTopo[i]) {
                    col = j;
                    break;
                }
                if(ans[i][j] == 0 && col == -1) {
                    col = j;
                }
            }
            ans[row][col] = rowTopo[i];
        }

        return ans;
    }
};