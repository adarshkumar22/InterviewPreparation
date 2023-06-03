#include <bits/stdc++.h>
using namespace std;
int spanningTree(int V, vector<vector<int>> adj[])
{
    priority_queue< pair<int,pair<int,int>>, vector <pair<int,pair<int,int>>> , 
    greater<pair<int,pair<int,int>>> > pq;
    vector<int> vis(V, 0);
    vector<int> parent(V);
    pq.push({0, {0, -1}});
    int sum = 0;
    while(!pq.empty()) {
        auto it = pq.top();
        pq.pop();
        int node = it.second.first;
        int wt = it.first;
        int par = it.second.second;
        if(vis[node] == 1) continue;
        vis[node] = 1;
        sum += wt;
        parent[node] = par;
        for(auto it: adj[node]) {
            int adjNode = it[0];
            int edW = it[1];
            if(!vis[adjNode]) {
                pq.push({edW, {adjNode, node}});
            }
        }
    }
    return sum;
}

int main() {
    
    return 0;
}