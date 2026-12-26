// Last updated: 12/26/2026, 9:17:27 PM
1class Solution {
2    bool solve(int idx, const string& s, vector<unsigned long long>& order) {
3        if (idx == (int)s.length()) {
4            return order.size() >= 2;
5        }
6
7        long long num = 0;
8        for (int i = idx; i < (int)s.length(); i++) {
9            if (num > 1e10) break;
10            num = num * 10 + (s[i] - '0');
11
12            if (order.empty() || order.back() - num == 1) {
13                order.push_back(num);
14                if (solve(i + 1, s, order)) return true;
15                order.pop_back();
16            } else if (num >= order.back()) {
17                break;
18            }
19        }
20        return false;
21    }
22
23public:
24    bool splitString(string s) {
25        vector<unsigned long long> order;
26        return solve(0, s, order);
27    }
28};