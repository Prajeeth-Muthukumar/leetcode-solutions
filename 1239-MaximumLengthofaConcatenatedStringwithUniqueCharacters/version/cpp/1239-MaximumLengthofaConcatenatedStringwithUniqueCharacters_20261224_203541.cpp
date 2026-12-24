// Last updated: 12/24/2026, 8:35:41 PM
1class Solution {
2    int maxL = 0;
3
4    void solve(int mask, int i, vector<int>& charFreq){
5        maxL = max(maxL, __builtin_popcount(mask));
6
7        for(int j = i; j < charFreq.size(); j++){
8            if(charFreq[j] == -1) continue;
9
10            if((mask & charFreq[j]) == 0){
11                solve(mask | charFreq[j], j+1, charFreq);
12            }
13        }
14    }
15
16public:
17    int maxLength(vector<string>& arr) {
18        int n = arr.size();
19        vector<int> charFreq(n, 0);
20
21        for(int i = 0; i < n; i++){
22            for(char c: arr[i]){
23                int bit = 1 << (c-'a');
24
25                if(charFreq[i] & bit){
26                    charFreq[i] = -1;
27                    break;
28                }
29
30                charFreq[i] |= bit;
31            }
32        }
33
34        solve(0, 0, charFreq);
35        return maxL;
36    }
37};