class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit=0;
        int mincost=prices[0];
        for(int i=1;i<prices.size();i++){
            if(profit<(prices[i]-mincost)){
               profit =prices[i]-mincost;
            }
            if(mincost>prices[i]){
                mincost=prices[i];
            }
            
        }
        return profit;
    }
};