class Solution{
public:
	int primMST(vector<vector<vector<int>>>& adj){
		int n= adj.size(), total= 0;
		vector<bool> vis(n,false);
		
		priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
		pq.push({0,0});
		
		while(!pq.empty()){
			auto[w,u]= pq.top();
			pq.pop();
			
			if(vis[u]) continue;
			vis[u]= true;
			total+= w;
			
			for(auto& edge: adj[u]){
				int v= edge[0], wt= edge[1];
				if(!vis[v]) pq.push({wt,v});
			}
		}
		return total;
	}
};
