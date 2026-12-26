// Last updated: 12/26/2026, 8:15:40 PM
1class Solution {
2    bool solve(int n, vector<int>& numPos, vector<bool>& used, int status) {
3        if(status == 2*n-1) return true;
4
5        if(numPos[status] != -1) return solve(n, numPos, used, status+1);
6
7        for(int i = n; i >= 1; i--) {
8            int idx = status+i;
9            if(used[i]) continue;
10            if(i == 1) {
11                numPos[status] = 1;
12                used[i] = true;
13                if(solve(n, numPos, used, status+1)) return true;
14                numPos[status] = -1;
15                used[i] = false;
16            }
17            else {
18                if(idx >= 2*n-1 || numPos[idx] != -1)
19                    continue;
20
21                numPos[status] = numPos[idx] = i;
22                used[i] = true;
23
24                if(solve(n, numPos, used, status+1))
25                    return true;
26
27                numPos[status] = numPos[idx] = -1;
28                used[i] = false;
29            }
30        }
31
32        return false;
33    }
34
35public:
36    vector<int> constructDistancedSequence(int n) {
37        vector<int> numPos(2*n-1, -1);
38        vector<bool> used(n+1, false);
39
40        solve(n, numPos, used, 0);
41
42        return numPos;
43    }
44};