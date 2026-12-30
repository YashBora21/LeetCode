class Solution {
public:
    bool dfs(int src,int dest,unordered_map<int,list<int>>&adj, vector<bool>&visited){
        if(src==dest) return true;

        visited[src]=true;
        for(auto i:adj[src]){
            if(!visited[i]){
                if(dfs(i,dest,adj,visited))return true;
            }
            
        }
        return false;

    }
    void build(unordered_map<int,list<int>>&adj,vector<vector<int>>& edges){
        for(auto i:edges){
            int u=i[0];
            int v=i[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
       unordered_map<int,list<int>>adj;
       vector<bool>visited(n,false);
        build(adj,edges);
        return dfs(source,destination,adj,visited) ;
    }
};