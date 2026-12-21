class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int buying=prices[0];
        int profit=0;
        for(int i=1;i<n;i++){
            int selling=prices[i];
            buying=min(buying,prices[i]);
            profit=max(profit,selling-buying);
        }
        return profit;
    }
};
