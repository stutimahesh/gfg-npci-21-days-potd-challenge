class Solution {
  public:
    void dfs(int anc, int curr, vector<vector<int>>& adj, vector<vector<int>>& ans, vector<bool>& vis) {
        vis[curr]=true;
        for(int next:adj[curr]){
            if(!vis[next]){
                ans[next].push_back(anc);
                dfs(anc, next, adj, ans, vis);
            }
        }
    }

    vector<vector<int>> findAncestors(vector<vector<int>>& adj) {
        int n=adj.size();
        vector<vector<int>> ans(n);
        for(int i=0;i<n;i++){
            vector<bool> vis(n, false);
            dfs(i, i, adj, ans, vis);
        }
        return ans;
    }
};