class Solution {
public:
    int pivot(vector<int>& nums){
        int s=0;
        int e=nums.size()-1;
        while(s<e){
            int mid=s+(e-s)/2;
            if(nums[mid]>nums[e]){
                s=mid+1;
            }
            else{
                e=mid;

            }

        }
            return s;

    }
    int search(vector<int>& nums, int target) {
        int s=0;
        int e=nums.size();
        int pivotele=pivot(nums);
        while(s<=e){
            int mid=s+(e-s)/2;
            int realmid=(mid+pivotele)%nums.size();
            if(nums[realmid]==target) return realmid;
            if(nums[realmid]<target){
                s=mid+1;
            }
            else{
                e=mid-1;

            }
            
        }
        return -1;
    }
};