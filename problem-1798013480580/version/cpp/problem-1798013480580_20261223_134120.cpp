// Last updated: 12/23/2026, 1:41:20 PM
1class Solution {
2    int count = 0;
3    vector<int> fact;
4
5    void solve(vector<int>& freq, int i, int len, int denom){
6        if(i == freq.size()){
7            if(len > 0)
8                count += fact[len] / denom;
9            return;
10        }
11
12        for(int j = 0; j <= freq[i]; j++){
13            solve(freq, i+1, len+j, denom*fact[j]);
14        }
15    }
16
17public:
18    int numTilePossibilities(string tiles) {
19        int n = tiles.size();
20
21        fact.resize(n+1, 1);
22
23        for(int i = 1; i <= n; i++)
24            fact[i] = i * fact[i-1];
25
26        unordered_map<char, int> mp;
27
28        for(char c : tiles)
29            mp[c]++;
30
31        vector<int> freq;
32
33        for(auto& [c, f] : mp)
34            freq.push_back(f);
35
36        solve(freq, 0, 0, 1);
37
38        return count;
39    }
40};