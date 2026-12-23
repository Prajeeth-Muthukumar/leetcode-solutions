// Last updated: 12/23/2026, 11:02:43 PM
1class Solution {
2public:
3    long long appealSum(string s) {
4        vector<int> last(26, -1);
5        long long total = 0, curr = 0;
6
7        for(int i = 0; i < s.size(); i++){
8            int ch = s[i] - 'a';
9
10            curr += i - last[ch];
11            total += curr;
12
13            last[ch] = i;
14        }
15
16        return total;
17    }
18};