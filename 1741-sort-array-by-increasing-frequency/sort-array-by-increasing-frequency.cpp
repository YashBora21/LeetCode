class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(auto i:nums){
            mp[i]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        for(auto i:mp){
            pq.push({i.second,-i.first});
        }
        vector<int>ans;
        while(!pq.empty()){
            auto[size,negele]=pq.top();
            int ele=-negele;
            for(int i=0;i<size;i++){
                ans.push_back(ele);
            }
            pq.pop();
        }
        return ans;
    }
};