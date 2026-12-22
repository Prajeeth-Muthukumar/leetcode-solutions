// Last updated: 12/23/2026, 1:07:41 AM
1class Solution {
2public:
3    int minDeletion(string s, int k) {
4        vector<int> freq(26, 0);
5
6        for(char ch : s){
7            freq[ch - 'a']++;
8        }
9
10        vector<int> counts;
11
12        for(int f : freq){
13            if(f > 0) counts.push_back(f);
14        }
15
16        sort(counts.begin(), counts.end());
17
18        int distinct = counts.size();
19        int res = 0;
20
21        for(int i = 0; i < distinct - k; i++){
22            res += counts[i];
23        }
24
25        return res;
26    }
27};