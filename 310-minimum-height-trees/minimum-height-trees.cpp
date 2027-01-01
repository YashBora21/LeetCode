class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        if(n==0) return{};
        if(n==1) return{0};
              vector<int>depth(n,0),ans;
              queue<int> q;
              unordered_map<int,list<int>>adj;

              for(auto i:edges){
                    adj[i[0]].push_back(i[1]);
                    adj[i[1]].push_back(i[0]);
                    depth[i[0]]++;
                    depth[i[1]]++;
              }  
              for(int i=0;i<n;i++){
                if(depth[i]==1)q.push(i);
              }
              int remaining=n;
              while(remaining>2){
                remaining-=q.size();
                int size=q.size();
                for(int i=0;i<size;i++){
                int front=q.front();
                q.pop();
                for(auto i:adj[front]){
                    depth[i]--;
                    if(depth[i]==1){
                        q.push(i);
                    }
                }
                }
              }

              while(!q.empty()){
                ans.push_back(q.front());
                q.pop();
              }
              return  ans;
    }
};