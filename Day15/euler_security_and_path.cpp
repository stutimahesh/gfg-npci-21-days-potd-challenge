class Solution {
  public:
    void dfs(int u, vector<bool>& vis, vector<vector<int>>& adj) {
        vis[u] = true;
        for (int v : adj[u]) {
            if (!vis[v]) {
                dfs(v, vis, adj);
            }
        }
    }
    int isEulerCircuit(vector<vector<int>>& adj) {
        int V = adj.size();
        vector<bool> vis(V, false);
        int start = -1;
        for (int i = 0; i < V; i++) {
            if (!adj[i].empty()) {
                start = i;
                break;
            }
        }
        if (start == -1) return 2;
        dfs(start, vis, adj);
        for (int i = 0; i < V; i++) {
            if (!vis[i] && !adj[i].empty()) {
                return 0;
            }
        }
        int odd = 0;
        for (int i = 0; i < V; i++) {
            if (adj[i].size() % 2 != 0) {
                odd++;
            }
        }
        if (odd > 2) return 0;
        return odd == 0 ? 2 : 1;
    }
};
