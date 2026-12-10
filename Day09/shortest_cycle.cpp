class Solution {
public:
    int shortCycle(vector<vector<int>>& adj) {
        int V=adj.size();
        int ans=INT_MAX;
        
        for(int i=0; i<V; i++){
            vector<int> dist(V, -1);
            vector<int> parent(V, -1);
            dist[i]=0;
            
            queue<int> q;
            q.push(i);
        
            while(!q.empty()){
                int u=q.front();
                q.pop();
                
                for(int v:adj[u]){
                    if(dist[v]==-1) {
                        dist[v]= dist[u]+1;
                        parent[v]=u;
                        q.push(v);
                    }else if(parent[u]!=v){
                        ans = min(ans, dist[u]+dist[v]+1);
                    }
                }
            }
        }
        return (ans==INT_MAX)? -1:ans;
    }
};