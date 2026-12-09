class Solution {
  public:
    int dijkstra(int V, vector<vector<vector<int>>> &adj, int src, int dest) {
        vector<int> dist(V, 1e9);
        priority_queue<pair<int, int>, vector<pair<int, int>>, 
                        greater<pair<int, int>>> pq;
        
        dist[src]=0;
        pq.push({0, src});
        
        while (!pq.empty()) {
            int d=pq.top().first;
            int u=pq.top().second;
            pq.pop();
            
            if(u==dest) return d;
            if(d>dist[u]) continue;
            
            for(auto &edge :adj[u]) {
                int v=edge[0];
                int w=edge[1];
                
                if ((u==src && v==dest) 
                    || (u==dest && v==src)) continue;
                if (dist[u]+w < dist[v]) {
                    dist[v] = dist[u]+w;
                    pq.push({dist[v], v});
                }
            }
        }
        return 1e9;
    }
    int findMinCycle(vector<vector<vector<int>>>& adj) {
        int V=adj.size();
        int minCycle=1e9;
        
        for(int u=0; u<V; u++){
            for(auto &edge :adj[u]){
                int v=edge[0];
                int w=edge[1];
                
                if(u<v){
                    int shortestPath=dijkstra(V, adj, u, v);
                    if (shortestPath!=1e9) {
                        minCycle=min(minCycle, shortestPath+w);
                    }
                }
            }
        }
        return (minCycle==1e9)? -1:minCycle;
    }
};