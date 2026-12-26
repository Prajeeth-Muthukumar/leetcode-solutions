// Last updated: 12/26/2026, 7:07:03 PM
1class Solution {
2    bool solve(int idx, vector<int>& matchsticks, vector<int>& sides, int target) {
3
4        if(idx == matchsticks.size()) return true;
5
6        for(int i = 0; i < 4; i++){
7            if(sides[i] + matchsticks[idx] > target)
8                continue;
9
10            sides[i] += matchsticks[idx];
11            if(solve(idx+1, matchsticks, sides, target)) return true;
12
13            sides[i] -= matchsticks[idx];
14
15            if(sides[i] == 0) break;
16        }
17
18        return false;
19    }
20
21public:
22    bool makesquare(vector<int>& matchsticks) {
23        int n = matchsticks.size();
24        if(n < 4) return false;
25
26        int sum = accumulate(matchsticks.begin(), matchsticks.end(), 0);
27        if(sum % 4 != 0) return false;
28
29        int target = sum / 4;
30        sort(matchsticks.rbegin(), matchsticks.rend());
31        if(matchsticks[0] > target) return false;
32
33        vector<int> sides(4, 0);
34        return solve(0, matchsticks, sides, target);
35    }
36};