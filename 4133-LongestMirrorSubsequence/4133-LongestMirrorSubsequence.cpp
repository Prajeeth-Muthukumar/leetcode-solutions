// Last updated: 12/20/2026, 1:41:02 PM
class Solution {
public:
    using ll = long long;
    using DP = vector<unordered_set<ll>>;

    void add(DP& dp, int x, int len) {
        for(int c = len; c >= 1; c--){
            for(ll sum : dp[c-1]){
                dp[c].insert(sum + x);
            }
        }
    }

    int longestMirrorSubsequence(vector<int>& nums) {
        int n = nums.size();
        int ans = 1;

        vector<DP> suffix(n+1, DP(n+1));
        suffix[n][0].insert(0);

        for(int i = n-1; i >= 0; i--){
            suffix[i] = suffix[i+1];
            add(suffix[i], nums[i], n-i);
        }

        DP left(n+1);
        left[0].insert(0);

        for(int i = 0; i <= n; i++){

            // Even length
            for(int c = min(i, n-i); c >= 1; c--){
                if(2*c <= ans) break;

                for(ll sum : left[c]){
                    if(suffix[i][c].count(sum)){
                        ans = max(ans, 2*c);
                        break;
                    }
                }
            }

            // Odd length: nums[i] is the middle
            if(i < n){
                for(int c = min(i, n-i-1); c >= 1; c--){
                    if(2*c+1 <= ans) break;

                    for(ll sum : left[c]){
                        if(suffix[i+1][c].count(sum)){
                            ans = max(ans, 2*c+1);
                            break;
                        }
                    }
                }

                add(left, nums[i], i+1);
            }
        }

        return ans;
    }
};