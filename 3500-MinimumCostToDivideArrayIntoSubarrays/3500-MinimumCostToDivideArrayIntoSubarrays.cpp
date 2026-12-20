// Last updated: 12/20/2026, 1:41:52 PM
class Solution {
public:
    long long minimumCost(vector<int>& nums, 
                          vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> preNums(n+1, 0);
        vector<long long> preCost(n+1, 0);

        for(int i = 0; i < n; i++) {
            preNums[i+1] = preNums[i] + nums[i];
            preCost[i+1] = preCost[i] + cost[i];
        }

        vector<long long> dp(n+1, LLONG_MAX);
        dp[n] = 0;

        for(int l = n-1; l >= 0; l--) {
            for(int r = l; r < n; r++) {
                long long currCost =
                    preNums[r+1] *
                    (preCost[r+1] - preCost[l]);

                currCost += k * (preCost[n] - preCost[l]);

                dp[l] = min(dp[l], currCost + dp[r+1]);
            }
        }

        return dp[0];
    }
};