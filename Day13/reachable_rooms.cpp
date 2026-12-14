class Solution {
    void dfs1(int u, vector<vector<int>>& adj, vector<bool>& vis, stack<int>& st) {
        vis[u] = true;
        for (int v : adj[u]) {
            if (!vis[v]) {
                dfs1(v, adj, vis, st);
            }
        }
        st.push(u);
    }

    void dfs2(int u, int compId, vector<vector<int>>& revAdj, vector<int>& comp, vector<int>& compSize) {
        comp[u] = compId;
        compSize[compId]++;
        for (int v : revAdj[u]) {
            if (comp[v] == -1) {
                dfs2(v, compId, revAdj, comp, compSize);
            }
        }
    }

  public:
    int reachableRooms(int n, vector<vector<int>>& gates) {
        vector<vector<int>> adj(n + 1), revAdj(n + 1);
        for (const auto& g : gates) {
            adj[g[0]].push_back(g[1]);
            revAdj[g[1]].push_back(g[0]);
        }

        vector<bool> vis(n + 1, false);
        stack<int> st;
        for (int i = 1; i <= n; i++) {
            if (!vis[i]) {
                dfs1(i, adj, vis, st);
            }
        }

        vector<int> comp(n + 1, -1);
        vector<int> compSize;
        int sccCount = 0;

        while (!st.empty()) {
            int u = st.top();
            st.pop();
            if (comp[u] == -1) {
                compSize.push_back(0);
                dfs2(u, sccCount++, revAdj, comp, compSize);
            }
        }

        vector<int> outDegree(sccCount, 0);
        for (int u = 1; u <= n; u++) {
            for (int v : adj[u]) {
                if (comp[u] != comp[v]) {
                    outDegree[comp[u]]++;
                }
            }
        }

        int sinkCount = 0;
        int ans = 0;
        for (int i = 0; i < sccCount; i++) {
            if (outDegree[i] == 0) {
                sinkCount++;
                ans = compSize[i];
            }
        }

        return (sinkCount == 1) ? ans : 0;
    }
};
