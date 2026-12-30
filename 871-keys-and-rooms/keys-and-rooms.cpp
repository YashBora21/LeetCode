class Solution {
public:
    void dfs(int room,vector<vector<int>>& rooms, vector<bool>&visited){
        if(visited[room]) return;
        visited[room]=true;
        for(auto i:rooms[room]){
            if(!visited[i]){
                dfs(i,rooms,visited);
            }
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        vector<bool>visited(rooms.size(),false);

        dfs(0,rooms,visited);
        for(auto i:visited){
            if(!i) return false;
        }
        return true;
    }

};