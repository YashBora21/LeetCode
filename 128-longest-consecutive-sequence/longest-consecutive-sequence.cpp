class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(),nums.end());
        int ans=0;
        for(auto i:st){
            if(st.find(i-1)==st.end()){
                int curr=i;
                int streak=1;
                while(st.find(curr+1)!=st.end()){
                    streak++;
                    curr=curr+1;

                }
                ans=max(streak,ans);
            }
        }
        return ans;
        
    }
};