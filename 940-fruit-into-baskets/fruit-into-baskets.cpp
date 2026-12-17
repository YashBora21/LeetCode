class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int left=0;
        unordered_map<int,int>freq;
        int max_fru=0;int best=0;
        for(int r=0;r<fruits.size();r++){
            freq[fruits[r]]++;
            while(freq.size()>2){
                freq[fruits[left]]--;
                if( freq[fruits[left]]==0) {
                    freq.erase(fruits[left]);
                }
                left++;
            }
            best=max(best,r-left+1);
        }
        return best;
    

    }
};