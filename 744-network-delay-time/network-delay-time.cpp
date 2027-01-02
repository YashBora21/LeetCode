class Solution {
public:
    void dijibfs(priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>&pq,vector<int>&dist,unordered_map<int,vector<pair<int,int>>>&adj,int k){
           dist[k]=0;
           pq.push({0,k});//current time and node;

           while(!pq.empty()){
            auto top=pq.top();pq.pop();
            for(auto i:adj[top.second]){
                int distance=i.second+top.first;
                if(dist[i.first]>distance){
                    dist[i.first]=distance;
                    pq.push({distance,i.first});
                }
            }
           }
    }
    void build(unordered_map<int,vector<pair<int,int>>>&adj,vector<vector<int>>& times){
        for(auto i:times){
            adj[i[0]].push_back({i[1],i[2]});
        }
    }
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

           unordered_map<int,vector<pair<int,int>>>adj;
           build(adj,times);
           priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
           vector<int>dist(n+1,INT_MAX);
           int ans=0;
           dijibfs(pq,dist,adj,k);
           for(int i=1;i<n+1;i++){
            if(dist[i]==INT_MAX) return -1;

            ans=max(ans,dist[i]);
           }
           return ans;

          
    }
};