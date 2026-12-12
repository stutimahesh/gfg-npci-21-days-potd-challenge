class Solution {
  public:
    vector<int> minHeightRoot(vector<vector<int>>& adj) {
        int V=adj.size();
        if (V==0) return {};
        if (V==1) return {0};

        vector<int> degree(V, 0);
        queue<int> q;

        for(int i=0; i<V; i++){
            degree[i]=adj[i].size();
            if (degree[i]==1) {
                q.push(i);
            }
        }

        int remainingNodes = V;
        while(remainingNodes>2) {
            int leafCount=q.size();
            remainingNodes-=leafCount;

            for (int i=0; i<leafCount; i++){
                int curr=q.front();
                q.pop();

                for(int neighbor :adj[curr]){
                    degree[neighbor]--;
                    if (degree[neighbor]==1){
                        q.push(neighbor);
                    }
                }
            }
        }

        vector<int> result;
        while(!q.empty()) {
            result.push_back(q.front());
            q.pop();
        }

        return result;
    }
};