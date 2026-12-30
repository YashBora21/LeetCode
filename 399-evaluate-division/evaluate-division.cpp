class Solution {
public:

    bool dfs(string src,string dest,unordered_map<string, vector<pair<string, double>>>& adj,unordered_set<string> &visited,double &ans){
        if(src==dest) return true;
        visited.insert(src);

        for(auto i:adj[src]){
            string next=i.first;
            double value=i.second;
            
            if(visited.find(next)==visited.end()){
                double prev=ans;
                ans*=value;
                visited.insert(next);
                if(dfs(next,dest,adj,visited,ans)){
                    return true;
                }
                ans=prev;


            }

        }
       return false;

    }
    
    void build(unordered_map<string, vector<pair<string, double>>>& adj,vector<vector<string>>& equations, vector<double>& values){
            for(int i=0;i<equations.size();i++){
                adj[equations[i][0]].push_back({equations[i][1],values[i]});
                adj[equations[i][1]].push_back({equations[i][0],1.0/values[i]});
            }
    }
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {

        unordered_map<string, vector<pair<string, double>>> adj;

        build(adj,equations,values);
        vector<double>res;
        
        for(auto i:queries){
            unordered_set<string>visited;
            double ans=1.0;
            if (adj.find(i[0]) == adj.end() ||
                adj.find(i[1]) == adj.end()) {
                res.push_back(-1.0);
                continue;
            }
            if(dfs(i[0],i[1],adj,visited,ans)){
                res.push_back(ans);
            }
            else{
                res.push_back(-1.00000);
            }
        }
        return res;
        
    }
};