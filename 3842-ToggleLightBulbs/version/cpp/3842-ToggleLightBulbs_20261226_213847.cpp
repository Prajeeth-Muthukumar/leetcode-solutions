// Last updated: 12/26/2026, 9:38:47 PM
1class Solution {
2public:
3    vector<int> toggleLightBulbs(vector<int>& bulbs) {
4        bool on[101] = {false};
5        for (int bulb : bulbs) {
6            on[bulb] = !on[bulb];
7        }
8
9        vector<int> res;
10        for (int i = 1; i <= 100; i++) {
11            if (on[i]) res.push_back(i);
12        }
13
14        return res;
15    }
16};