class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left=0;
        int ans=0;
        vector<int>mp(128,-1);
        if(s.size()==1) return 1;
        for(int r=0;r<s.size();r++){
           
            if(mp[s[r]]>=left){
                left=mp[s[r]]+1;

            }
            mp[s[r]]=r;
            ans=max(ans,r-left+1);
        }
        return ans;

    }
};