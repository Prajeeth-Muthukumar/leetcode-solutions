// Last updated: 12/29/2026, 1:06:05 AM
1
2class Solution {
3public:
4    int minLights(vector<int>& lights) {
5        int n = lights.size();
6
7        vector<int> diff(n + 1, 0);
8        for(int i = 0; i < n; i++) {
9            int v = lights[i];
10
11            if(v > 0) {
12                int l = max(0, i - v);
13                int r = min(n - 1, i + v);
14
15                diff[l]++;
16                diff[r + 1]--;
17            }
18        }
19
20        int coverage = 0;
21        int gap = 0;
22        int ans = 0;
23        for(int i = 0; i < n; i++) {
24            coverage += diff[i];
25
26            if(coverage == 0) {
27                gap++;
28            }
29            else {
30                ans += (gap + 2) / 3;
31                gap = 0;
32            }
33        }
34        ans += (gap + 2) / 3;
35
36        return ans;
37    }
38};
39