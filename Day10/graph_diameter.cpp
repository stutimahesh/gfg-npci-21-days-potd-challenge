class Solution {
  public:
    pair<int, int> bfs(int start, int V, vector<vector<int>>& adj) {
        vector<int> dist(V, -1);
        queue<int> q;
        q.push(start);
        dist[start]=0;
        
        int farthestNode=start;
        int maxDist=0;
        
        while(!q.empty()) {
            int curr=q.front();
            q.pop();
            
            for(int next :adj[curr]) {
                if (dist[next]==-1) {
                    dist[next] = dist[curr]+1;
                    q.push(next);
                    
                    if(dist[next]>maxDist) {
                        maxDist =dist[next];
                        farthestNode = next;
                    }
                }
            }
        }
        return {farthestNode, maxDist};
    }
    int diameter(vector<vector<int>>& adj) {
        int V = adj.size();
        if(V==0) return 0;
        
        pair<int, int> firstPass = bfs(0, V, adj);
        pair<int, int> secondPass = bfs(firstPass.first, V, adj);
        return secondPass.second;
    }
};