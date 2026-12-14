class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int max_ans=0;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0) {
                max_ans=max(ans,max_ans);
                ans=0;
                continue;
            }
            ans++;
        }
        max_ans=max(ans,max_ans);
        return max_ans;
    }
};