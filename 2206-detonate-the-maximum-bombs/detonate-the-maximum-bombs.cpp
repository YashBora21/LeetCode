class Solution {
public:
     int dfs(int src,unordered_map<int,list<int>>&adj,vector<int>&visited){
        if(visited[src])return 0;
        visited[src]=true;
        int count=1;
        for(auto i:adj[src]){
            if(!visited[i]){
                count+=dfs(i,adj,visited);
            }
        }
        return count;
     }
     void build(unordered_map<int,list<int>>&adj,vector<vector<int>>& bombs){
        for(int i=0;i<bombs.size();i++){
            for (int j=0;j<bombs.size();j++){
                if(i==j) continue ;
                long long dx = bombs[i][0]-bombs[j][0];
                long long dy = bombs[i][1]-bombs[j][1];
                long long r= bombs[i][2];
                if(dx*dx + dy*dy <= r*r){
                    adj[i].push_back(j);
                }
            }
        }
    }
    int maximumDetonation(vector<vector<int>>& bombs) {
        unordered_map<int,list<int>>adj;
        int ans=0;
        build(adj,bombs);
        for(int i=0;i<bombs.size();i++){
                vector<int>visited(bombs.size(),false);
                int count=dfs(i,adj,visited);
                ans=max(ans,count);

        }
        return ans;
    }
};