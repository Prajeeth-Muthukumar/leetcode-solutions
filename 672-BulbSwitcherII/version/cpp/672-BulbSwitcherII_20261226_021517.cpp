// Last updated: 12/26/2026, 2:15:17 AM
1class Solution {
2public:
3    int flipLights(int n, int presses) {
4        n = min(n, 3);
5
6        unordered_set<int> states;
7
8        for(int mask = 0; mask < 16; mask++){
9            int cnt = __builtin_popcount(mask);
10
11            if(cnt > presses || (presses-cnt) % 2 != 0)
12                continue;
13
14            int state = 0;
15
16            for(int i = 1; i <= n; i++){
17                int bulb = 1;
18
19                if(mask & 1)
20                    bulb ^= 1;
21
22                if((mask & 2) && i % 2 == 0)
23                    bulb ^= 1;
24
25                if((mask & 4) && i % 2 != 0)
26                    bulb ^= 1;
27
28                if((mask & 8) && i % 3 == 1)
29                    bulb ^= 1;
30
31                if(bulb)
32                    state |= (1 << (i-1));
33            }
34
35            states.insert(state);
36        }
37
38        return states.size();
39    }
40};