class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int> dist(n,INT_MAX);
        dist[src]=0;

        for(int i=0;i<k+1;i++){
               vector<int> nextdist=dist;
               for(auto f:flights) {
                int u=f[0];int v=f[1];int w=f[2];
                if(dist[u]!=INT_MAX &&dist[u]+w<nextdist[v]){
                    nextdist[v]=dist[u]+w;
                } 
               }
               dist=std::move(nextdist);

        }
        return dist[dst]==INT_MAX ?-1:dist[dst];
    }
};