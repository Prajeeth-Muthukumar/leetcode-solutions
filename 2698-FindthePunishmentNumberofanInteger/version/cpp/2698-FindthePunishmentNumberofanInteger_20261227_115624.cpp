// Last updated: 12/27/2026, 11:56:24 AM
1class Solution {
2    bool solve(string &s, int idx, int target) {
3        if(idx == s.size()) return target == 0;
4
5        int num = 0;
6        for(int i = idx; i < s.size(); i++) {
7            num = num * 10 + (s[i] - '0');
8
9            if(num > target) break;
10            if(solve(s, i + 1, target - num)) return true;
11        }
12        return false;
13    }
14
15public:
16    int punishmentNumber(int n) {
17        int ans = 0;
18
19        for(int i = 1; i <= n; i++) {
20            int sq = i * i;
21            string s = to_string(sq);
22
23            if(solve(s, 0, i)) ans += sq;
24        }
25        return ans;
26    }
27};