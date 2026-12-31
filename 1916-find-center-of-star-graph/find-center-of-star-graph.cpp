class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        vector<int>conn(edges.size()+2,0);
        for(auto i:edges){
            int u=i[0];
            int v=i[1];

            conn[u]++;
            conn[v]++;
        }
        for(int i=1;i<=edges.size()+1;i++){
            if(conn[i]==edges.size()) return i;
        }
        return -1;

    }
};