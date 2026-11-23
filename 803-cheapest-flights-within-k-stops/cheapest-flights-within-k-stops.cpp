class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& f, int src, int dst, int k) {
        vector<int>dist(n,1e9);
        dist[src]=0;
        for(int i=0;i<=k;i++){
            vector<int>temp=dist;
            for(auto x:f){
                int u=x[0];
                int v=x[1];
                int w=x[2];

                if(dist[u]!=1e9 && dist[u]+w<temp[v]){
                    temp[v]=dist[u]+w;
                }
            }
            
            dist=temp;
        }
        return dist[dst]==1e9?-1:dist[dst];
    }
};