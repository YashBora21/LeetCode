class Solution {
public:
    bool dfs(int src,vector<vector<int>>& isConnected,unordered_map<int,bool>&visited){
        if(visited[src]) return false;
        visited[src]=true;
        for(int i=0;i<isConnected.size();i++){
            if(!visited[i]&& isConnected[src][i]==1){
               //visited[i]=true;
               dfs(i,isConnected,visited);
            }
        }
        return true;
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
      unordered_map<int,bool>visited;
      int ans=0;

      for(int i=0;i<isConnected.size();i++){
       if( dfs(i,isConnected,visited)){
        ans++;
       }

      } 
      return ans; 
    }
};