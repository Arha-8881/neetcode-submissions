class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int V=points.size();
        vector<vector<pair<int,int>>>adj(V);
        for(int i=0;i<V;i++){
            for(int j=i+1;j<V;j++){
                int wt=abs(points[i][0]-points[j][0])+abs(points[i][1]-points[j][1]);
                adj[i].push_back({j,wt});
                adj[j].push_back({i,wt});
            }
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<bool>inMST(V,false);
        int mstCost=0;
        pq.push({0,0});
        while(pq.size()>0){
            auto p=pq.top();
            int wt=p.first;
            int u=p.second;
            pq.pop();
            if(!inMST[u]){
                inMST[u]=true;
                mstCost+=wt;
                    for(int i=0;i<adj[u].size();i++){
                    int v=adj[u][i].first;
                    int edgewt=adj[u][i].second;
                     if(!inMST[v]){
                    pq.push({edgewt,v});
                }
            }
        }
        }
        return mstCost;
        
    }
};
