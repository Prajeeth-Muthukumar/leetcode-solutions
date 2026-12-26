// Last updated: 12/26/2026, 8:18:21 PM
1class Solution {
2    bool solve(int n, vector<int>& numPos, int mask, int status) {
3
4        if(status == 2*n-1) return true;
5
6        if(numPos[status] != -1)
7            return solve(n, numPos, mask, status+1);
8
9        for(int i = n; i >= 1; i--) {
10
11            if(mask & (1 << i)) continue;
12
13            int idx = status + i;
14
15            if(i == 1) {
16                numPos[status] = 1;
17
18                if(solve(n, numPos, mask | (1 << i), status+1))
19                    return true;
20
21                numPos[status] = -1;
22            }
23            else {
24                if(idx >= 2*n-1 || numPos[idx] != -1)
25                    continue;
26
27                numPos[status] = numPos[idx] = i;
28
29                if(solve(n, numPos, mask | (1 << i), status+1))
30                    return true;
31
32                numPos[status] = numPos[idx] = -1;
33            }
34        }
35
36        return false;
37    }
38
39public:
40    vector<int> constructDistancedSequence(int n) {
41        vector<int> numPos(2*n-1, -1);
42
43        solve(n, numPos, 0, 0);
44
45        return numPos;
46    }
47};