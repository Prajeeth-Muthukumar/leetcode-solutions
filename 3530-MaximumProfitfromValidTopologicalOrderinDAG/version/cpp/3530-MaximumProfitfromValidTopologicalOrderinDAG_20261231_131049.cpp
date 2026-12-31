// Last updated: 12/31/2026, 1:10:49 PM
1class Solution {
2public:
3    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
4        vector<int> need(n, 0);
5        for(auto edg: edges){
6            need[edg[1]] |= (1 << edg[0]);
7        }
8
9        int total = 1 << n;
10        vector<int> dp(total, -1);
11        dp[0] = 0;
12
13        for(int mask = 0; mask < total; mask++){
14            if(dp[mask] == -1) continue;
15            int pos = __builtin_popcount(mask)+1;
16            for(int i = 0; i < n; i++){
17                if(mask & (1 << i)) continue;
18                if((mask & need[i]) != need[i]) continue;
19
20                int newMask = mask | (1 << i);
21                int profit = dp[mask]+pos*score[i];
22                dp[newMask] = max(dp[newMask], profit);
23            }
24        }
25
26        return dp[total-1];
27    }
28};