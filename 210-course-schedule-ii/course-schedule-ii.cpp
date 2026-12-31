class Solution {
public:
    bool dfs(int src,unordered_map<int,list<int>>&adj,vector<bool>&visited,vector<bool>&pathvisited,vector<int>&ans){
        if(pathvisited[src]) return true;
        if(visited[src]) return false;
        pathvisited[src]=true;
        visited[src]=true;

        for(auto i:adj[src]){

        if(dfs(i,adj,visited,pathvisited,ans))return true;
        }
        ans.push_back(src);
        pathvisited[src]=false;
        return false;
    }
    void build(unordered_map<int,list<int>>&adj,vector<vector<int>>& prerequisites){
        for(auto i:prerequisites){
            int u=i[0];
            int v=i[1];
            adj[v].push_back(u);
            
        }
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites)  {
        unordered_map<int,list<int>>adj;
        build(adj,prerequisites);
        vector<bool>visited(numCourses,false),pathvisited(numCourses,false);
        vector<int>ans;
        for(int i=0;i<numCourses;i++){
            if(dfs(i,adj,visited,pathvisited,ans)) return {};
        } 
        reverse(ans.begin(),ans.end());
        return ans;    
    }
    
};