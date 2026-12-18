class Solution {
  public:
    vector<int> shortestPath(vector<vector<vector<int>>> &adj, int src, int dest) {
        int V = adj.size();
        vector<int> dist(V + 1, INT_MAX);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        dist[dest] = 0;
        pq.push({0, dest});
        
        while (!pq.empty()) {
            int d = pq.top().first;
            int u = pq.top().second;
            pq.pop();
            
            if (d > dist[u]) continue;
            for (auto &edge : adj[u - 1]) {
                int v = edge[0];
                int wt = edge[1];
                
                if (dist[u] + wt < dist[v]) {
                    dist[v] = dist[u] + wt;
                    pq.push({dist[v], v});
                }
            }
        }
        if (dist[src] == INT_MAX) return {-1};
        vector<int> path;
        int curr = src;
        path.push_back(curr);
        
        while (curr != dest) {
            int nextNode = INT_MAX;
            
            for (auto &edge : adj[curr - 1]) {
                int v = edge[0];
                int wt = edge[1];
                
                if (dist[v] != INT_MAX && dist[curr] == dist[v] + wt) {
                    nextNode = min(nextNode, v);
                }
            }
            curr = nextNode;
            path.push_back(curr);
        }
        return path;
    }
};
