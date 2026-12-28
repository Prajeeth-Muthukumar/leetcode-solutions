// Last updated: 12/28/2026, 4:35:38 PM
1
2class Solution {
3    void solve(int idx, long long calc, long long prev, const string& num, int target, vector<string>& res, string branch) {
4
5        if(idx == num.size()) {
6            if(calc == target) res.push_back(branch);
7            return;
8        }
9
10        long long curr = 0;
11        for(int i = idx; i < num.size(); i++) {
12            if(i > idx && num[idx] == '0') break;
13            curr = curr * 10 + (num[i] - '0');
14            string part = num.substr(idx, i - idx + 1);
15            if(idx == 0) {
16                solve(i + 1, curr, curr, num, target, res, part);
17            }
18            else {
19                solve(i + 1, calc + curr, curr, num, target,
20                      res, branch + "+" + part);
21                solve(i + 1, calc - curr, -curr, num, target,
22                      res, branch + "-" + part);
23                solve(i + 1, calc - prev + prev * curr, prev * curr, num, target, res, branch + "*" + part);
24            }
25        }
26    }
27
28public:
29    vector<string> addOperators(string num, int target) {
30        vector<string> res;
31        solve(0, 0, 0, num, target, res, "");
32        return res;
33    }
34};
35