class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int i,j,n=prices.size();
        int buy=prices[0];
        int profit=0;
        for(i=1;i<n;i++){
            profit=max(profit,prices[i]-buy);

            buy=min(buy,prices[i]);
        }
        return profit;
    }
};
