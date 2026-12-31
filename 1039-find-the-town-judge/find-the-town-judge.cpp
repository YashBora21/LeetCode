class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> in(n+1,0);
        vector<int> out(n+1,0);
        for(auto i:trust){
            int u=i[0];
            int v=i[1];
            in[v]++;
            out[u]++;
        }
        for(int i=1;i<n+1;i++){
            if(in[i]==n-1 && out[i]==0){
                return i;
            }
        }
        return -1;
    }
};