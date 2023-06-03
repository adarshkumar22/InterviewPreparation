        // Dijkstra's algorithm begins from here
        int source = k;
        int n = no_of_nodes;
        vector<pair<int,int>> g[n+1];
        for(auto t: times) {
            int u=t[0], v=t[1], wt = t[2];
            g[u].push_back({v, wt}); //for directed graph
            // if undirected then also push edge into v
        }

        // Dijkstra's algorithm begins from here
        // pair -> dist, node
        priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int>>> pq;
        vector<int> distTo(n+1,INT_MAX);//1-indexed array for calculating shortest paths
        distTo[source] = 0;
        pq.push(make_pair(0,source));	// (dist,source)
        while( !pq.empty() ){
            int dist = pq.top().first;
            int prev = pq.top().second;
            pq.pop();
            vector<pair<int,int> >::iterator it;
            for( it = g[prev].begin() ; it != g[prev].end() ; it++){
                int next = it->first;
                int nextDist = it->second;
                if( distTo[next] > distTo[prev] + nextDist){
                    distTo[next] = distTo[prev] + nextDist;
                    pq.push(make_pair(distTo[next], next));
                }
            }
        }
        cout << "The distances from source " << source << " are : \n";
        for(int i = 1 ; i<=n ; i++)	cout << distTo[i] << " ";
        cout << "\n";