// Last updated: 12/20/2026, 1:41:55 PM
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

class Solution {
public:
    int subsequencePairCount(vector<int>& nums) {
        int MOD = 1e9 + 7;
        
        // Find the maximum value to appropriately size our DP states
        int max_val = 0;
        for (int num : nums) {
            max_val = max(max_val, num);
        }
        
        // Precompute the GCD table
        vector<vector<int>> gcd_table(max_val + 1, vector<int>(max_val + 1));
        for (int i = 0; i <= max_val; ++i) {
            for (int j = 0; j <= max_val; ++j) {
                gcd_table[i][j] = std::gcd(i, j);
            }
        }
        
        vector<vector<long long>> dp(max_val + 1, vector<long long>(max_val + 1, 0));
        dp[0][0] = 1;
        
        for (int num : nums) {
            // Implicitly handles skipping the current element
            vector<vector<long long>> new_dp = dp; 
            
            for (int g1 = 0; g1 <= max_val; ++g1) {
                for (int g2 = 0; g2 <= max_val; ++g2) {
                    if (dp[g1][g2] > 0) {
                        long long ways = dp[g1][g2];
                        
                        // Add to seq1
                        int ng1 = gcd_table[g1][num];
                        new_dp[ng1][g2] = (new_dp[ng1][g2] + ways) % MOD;
                        
                        // Add to seq2
                        int ng2 = gcd_table[g2][num];
                        new_dp[g1][ng2] = (new_dp[g1][ng2] + ways) % MOD;
                    }
                }
            }
            dp = new_dp;
        }
        
        long long ans = 0;
        for (int g = 1; g <= max_val; ++g) {
            ans = (ans + dp[g][g]) % MOD;
        }
        
        return ans;
    }
};