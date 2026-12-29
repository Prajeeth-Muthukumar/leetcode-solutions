// Last updated: 12/30/2026, 12:41:46 AM
1
2class Solution {
3public:
4    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
5        vector<int> need(n, 0);
6
7        for(auto& e : edges) {
8            int u = e[0];
9            int v = e[1];
10
11            need[v] |= (1 << u);
12        }
13
14        int total = 1 << n;
15
16        vector<int> dp(total, -1);
17
18        dp[0] = 0;
19
20        for(int mask = 0; mask < total; mask++) {
21
22            if(dp[mask] == -1) continue;
23
24            int pos = __builtin_popcount(mask) + 1;
25
26            for(int i = 0; i < n; i++) {
27                if(mask & (1 << i)) continue;
28                if((mask & need[i]) != need[i]) continue;
29
30                int newMask = mask | (1 << i);
31
32                int profit = dp[mask] + score[i] * pos;
33
34                dp[newMask] = max(dp[newMask], profit);
35            }
36        }
37
38        return dp[total - 1];
39    }
40};
41