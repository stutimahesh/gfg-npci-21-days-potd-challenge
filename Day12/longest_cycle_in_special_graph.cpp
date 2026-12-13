class Solution {
public:
    int longestCycle(vector<vector<int>>& adj) {
        int n=adj.size();
        vector<int> stepVisited(n, -1);
        vector<bool> visited(n, false);
        int ans=-1;

        for(int start=0; start<n; ++start){
            if(visited[start]) continue;

            vector<int> path;
            int curr=start;
            int step=0;

            while(curr!=-1 && !visited[curr]){
                visited[curr]=true;
                stepVisited[curr]=step++;
                path.push_back(curr);
                curr = adj[curr].empty() ? -1:adj[curr][0];
            }

            if(curr!=-1 && stepVisited[curr]!=-1){
                ans = max(ans, step-stepVisited[curr]);
            }

            for(int node : path){
                stepVisited[node]=-1;
            }
        }

        return ans;
    }
};