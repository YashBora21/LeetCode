class Solution {
public:
    bool dfs(int src,int dst, unordered_map<int,list<int>>&adj,vector<bool>&visited){
        if(src==dst) return true;
        visited[src]=true;
        for(auto i:adj[src]){
            if(!visited[i]){
                if(dfs(i,dst,adj,visited)) return true;
            }

        }
        return false;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        unordered_map<int,list<int>>adj;
        for(auto i:edges){
            vector<bool>visited(edges.size()+1,false);
            if(dfs(i[0],i[1],adj,visited)){
                return{i[0],i[1]};
            }
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        return {};
    }
};