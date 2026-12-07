class Solution{
public:
    int findCheapestCost(int V,vector<vector<int>>&edges,int src,int dst,int k){
        const int INF=1e9;
        vector<int>cost(V,INF);
        cost[src]=0;
        
        for(int i=0;i<=k;i++){
            vector<int>curr=cost;
            for(auto&e:edges){
                if(cost[e[0]]!=INF){
                    curr[e[1]]=min(curr[e[1]],cost[e[0]]+e[2]);
                }
            }
            cost=curr;
        }
        return cost[dst]==INF?-1:cost[dst];
    }
};
