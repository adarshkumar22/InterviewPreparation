// Same as dijkstra

class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        vector<vector<pair<int, double>>> g(n);
        for(int i=0; i<edges.size(); i++) {
            g[edges[i][0]].push_back({edges[i][1], succProb[i]});
            g[edges[i][1]].push_back({edges[i][0], succProb[i]});   
        }
        vector<double> prob(n, 0.0);
        prob[start_node] = 1.0;
        priority_queue<pair<double, int>> pq;
        pq.push({1.0, start_node});
        while(!pq.empty()) {
            auto [curNodeProb, node] = pq.top();
            pq.pop();
            for(auto [nextNode, nextEdgeProb]: g[node]) {
                if(prob[nextNode] < curNodeProb * nextEdgeProb) {
                    prob[nextNode] = curNodeProb * nextEdgeProb;
                    pq.push({prob[nextNode], nextNode});
                }
            }
        }

        return prob[end_node];
    }
};