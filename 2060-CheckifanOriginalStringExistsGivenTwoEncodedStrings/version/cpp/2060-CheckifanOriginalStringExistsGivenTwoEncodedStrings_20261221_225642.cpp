// Last updated: 12/21/2026, 10:56:42 PM
1class Solution {
2    int dp[41][41][2001];
3    int n, m;
4
5    bool dfs(int i, int j, int diff,
6             string& s1, string& s2){
7
8        if(i == n && j == m)
9            return diff == 0;
10
11        int& ans = dp[i][j][diff + 1000];
12
13        if(ans != -1)
14            return ans;
15
16        int num = 0;
17
18        for(int k = i; k < n && isdigit(s1[k]); k++){
19            num = num * 10 + (s1[k] - '0');
20
21            if(dfs(k + 1, j, diff + num, s1, s2))
22                return ans = 1;
23        }
24
25        num = 0;
26
27        for(int k = j; k < m && isdigit(s2[k]); k++){
28            num = num * 10 + (s2[k] - '0');
29
30            if(dfs(i, k + 1, diff - num, s1, s2))
31                return ans = 1;
32        }
33
34        if(diff > 0 && j < m && isalpha(s2[j])){
35            if(dfs(i, j + 1, diff - 1, s1, s2))
36                return ans = 1;
37        }
38
39        if(diff < 0 && i < n && isalpha(s1[i])){
40            if(dfs(i + 1, j, diff + 1, s1, s2))
41                return ans = 1;
42        }
43
44        if(diff == 0 && i < n && j < m &&
45           isalpha(s1[i]) && s1[i] == s2[j]){
46            if(dfs(i + 1, j + 1, 0, s1, s2))
47                return ans = 1;
48        }
49
50        return ans = 0;
51    }
52
53public:
54    bool possiblyEquals(string s1, string s2){
55        n = s1.size();
56        m = s2.size();
57
58        memset(dp, -1, sizeof(dp));
59
60        return dfs(0, 0, 0, s1, s2);
61    }
62};