#include <bits/stdc++.h>
using namespace std;
 
#define mod 1000000007
#define MOD 1000000007
#define MOD_INVERSE 500000004
#define pii pair<int, int>
#define pb push_back
#define po pop_back

const int N = 1e5+5;
int parent[N],vis[N];
vector<int>adj[N];

void loop(int u,int v){
    int cnt = 0;
    int U = u;
    while(u!=v){
        cnt++;
        u = parent[u];
    }
    u = U;
    cout<<cnt+2<<endl;
    cout<<v+1<<" ";
    while(u!=v){
        cout<<u+1<<" ";;
        u = parent[u];
    }
    cout<<v+1;
    exit(0);
}

void dfs(int u){
    vis[u] = 1;
    for(auto v:adj[u]){
        if( vis[v] == 0 ){
            parent[v] = u;
            dfs(v);
        }else if( vis[v] == 1 and parent[u]!=v ){
            loop(u,v);
        }
    }
}

int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        a--;b--;
        adj[a].pb(b);
        adj[b].pb(a);
    }
    for(int i=0;i<n;i++){
        if( vis[i] == 0 ) {
            parent[i] = -1;
            dfs(i);
        }
    }

    cout<<"IMPOSSIBLE";
}