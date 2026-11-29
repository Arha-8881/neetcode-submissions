class Solution {
public:
    vector<int> findOrder(int V, vector<vector<int>>& edges) {
     vector<vector<int>>adj(V);
     vector<int>inDegree(V,0);
     for(const auto&edge: edges){
        int u=edge[0];
        int v=edge[1];
        adj[v].push_back(u);
        inDegree[u]++;
     }
     queue<int>q;
     for(int i=0;i<V;i++){
        if(inDegree[i]==0){
            q.push(i);
        }
     }
            vector<int>ans;
            while(!q.empty()){
                int node=q.front();
                q.pop();
                ans.push_back(node);
                for(int neighbor:adj[node]){
                    inDegree[neighbor]--;
                    if(inDegree[neighbor]==0){
                        q.push(neighbor);
                    }
                }
     }
     if(ans.size()==V){
        return ans;
     }
     return {};

    }
};