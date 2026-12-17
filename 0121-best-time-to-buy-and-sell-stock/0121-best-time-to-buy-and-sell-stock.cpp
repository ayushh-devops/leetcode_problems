class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_price=prices[0];
        int profit=0;
        int n=prices.size();

        for(int i=0;i<n;i++){
            int curr_profit=prices[i]-min_price;
            if(profit<curr_profit){
                profit=curr_profit;
            }
            min_price=min(min_price,prices[i]);
        }
        return profit;

        
    }
};