// UNION(x, y)
// find ultimate parents of u, v
// find rank of ultimate parents
// connect smaller rank to larger rank
// When you connect two equal rank parts then the rank will increase by 1
// When you keep adding nodes to a particular component then it's height will increase
// So, now overall the T.C. to get the ultimate parent will become logn, it is theoritically proven
// Here comes path compression- Whenever new nodes come we attach it to the direct parent.

// Why connect less rank with higher rank?
// to reduce the height of the tree and to get the parent of a node quickly

class DisjointSet {
public:
    vector<int> rank, parent, size;
    int count;
    DisjointSet(int n) {
        count = n;
        rank.resize(n + 1, 0);
        parent.resize(n + 1);
        size.resize(n + 1);
        for (int i = 0; i <= n; i++) {
            parent[i] = i;
            size[i] = 1;
        }
    }
    int findUPar(int node) {
        if (node == parent[node])
            return node;
        return parent[node] = findUPar(parent[node]);
    }
    void unionByRank(int u, int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);
        if (ulp_u == ulp_v) return;
        if (rank[ulp_u] < rank[ulp_v]) {
            parent[ulp_u] = ulp_v;
        }
        else if (rank[ulp_v] < rank[ulp_u]) {
            parent[ulp_v] = ulp_u;
        }
        else {
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
        count--;
    }
    void unionBySize(int u, int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);
        if (ulp_u == ulp_v) return;
        if (size[ulp_u] < size[ulp_v]) {
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
        else {
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
    }
};





class Dsu {
public:
    vector<int> par, size;
    Dsu(int n) {
        par.resize(n + 1);
        size.resize(n + 1, 1);
        for (int i = 0; i <= n; i++) par[i] = i;
    }
    int findUPar(int node) {
        if (node == par[node]) return node;
        return par[node] = findUPar(par[node]);
    }
    void unionBySize(int u, int v) {
        int x = findUPar(u), y = findUPar(v);
        if (x == y) return;
        if (size[x] < size[x]) {
            par[x] = y;
            size[y] += size[x];
        } else {
            par[y] = x;
            size[x] += size[y];
        }
    }
};