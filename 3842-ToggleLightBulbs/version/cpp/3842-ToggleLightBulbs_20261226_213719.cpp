// Last updated: 12/26/2026, 9:37:19 PM
1class Solution {
2public:
3    vector<int> toggleLightBulbs(vector<int>& bulbs) {
4        int n = bulbs.size();
5        if(n == 0) return {};
6        
7        unordered_map<int, int> mp;
8        for(int bulb: bulbs) mp[bulb]++;
9        
10        vector<int> res;
11        for(int i = 1; i <= 100; i++){
12            if(mp[i] != 0 && mp[i]%2 != 0) res.push_back(i);
13        }
14
15        return res;
16    }
17};