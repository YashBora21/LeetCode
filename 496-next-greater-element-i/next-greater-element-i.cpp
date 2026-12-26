class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int>st;
        vector<int>ans;
        unordered_map<int,int>mp;
        for(int i=nums2.size()-1;i>=0;i--){
            int curr=nums2[i];
            while(!st.empty() && st.top()<=curr){
                st.pop();
            }
            if(!st.empty()){
                mp[curr]=st.top();
            }
            else{
                mp[curr]=-1; 
            }
            st.push(curr);
        }
        ans.reserve(nums1.size());
        for(auto i:nums1){
            ans.push_back(mp[i]);
        }
        return ans;
    }

};