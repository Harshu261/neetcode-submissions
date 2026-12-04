class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maximum = 0;int n = prices.size();int profit = 0;
        for (int i = 1; i < n ; i++){
            profit = prices[i] - prices[i-1];
            if (profit > 0) {
                maximum += profit; 
            }
        }
        return maximum;
    }
};