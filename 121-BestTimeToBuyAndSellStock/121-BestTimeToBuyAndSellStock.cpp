// Last updated: 12/20/2026, 2:25:30 PM
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int left = 0, maxP = 0;

        for(int i = 0; i < n; i++){
            int profit = prices[i]-prices[left];
            maxP = max(maxP, profit);
            
            if(prices[left] > prices[i]) left = i;
        }
        return maxP;
    }
};