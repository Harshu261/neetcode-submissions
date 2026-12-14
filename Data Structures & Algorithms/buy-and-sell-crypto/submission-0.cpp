class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int i = 0;int j = 1;int result = 0;int n = prices.size();
        while ( j  < n ){
            if (prices[i] <= prices[j]){
                result = max(result,prices[j]-prices[i]);
            }
            else{
                i=j;
            }
            j++;
        }
        return result;
    }
};
