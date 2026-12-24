class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
     unordered_map<int,int>mp;
     for(auto i:nums1){
        mp[i]++;
     }
     sort(nums2.begin(),nums2.end());
     vector<int>ans;

     for(int i=0;i<nums2.size();i++){
            if(mp.find(nums2[i])!=mp.end()){
                if(!ans.empty() && ans.back()==nums2[i]){
                 continue;   
                }
                ans.push_back(nums2[i]);
               
            }
     }
     return ans;
    }
};