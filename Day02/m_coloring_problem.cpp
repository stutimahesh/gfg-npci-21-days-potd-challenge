class Solution {
  private:
    bool isSafe(int node, vector<int>& color, vector<vector<int>>& adj, int col){
        for(int neighbour: adj[node]){
            if(color[neighbour]==col) return false;
        }
        return true;
    }
    bool solve(int node, vector<int>& color, int m, int N, vector<vector<int>>& adj){
        if(node==N) return true;
        for(int i=1; i<=m; i++){
            if(isSafe(node,color,adj,i)){
                color[node]=i;
                if(solve(node+1, color, m, N, adj)) return true;
                color[node]=0;
            }
        }
        return false;
    }
  public:
    bool graphColoring(vector<vector<int>> &adj, int m) {
        // code here
        int N= adj.size();
        vector<int> color(N,0);
        return solve(0,color,m,N,adj);
    }
};