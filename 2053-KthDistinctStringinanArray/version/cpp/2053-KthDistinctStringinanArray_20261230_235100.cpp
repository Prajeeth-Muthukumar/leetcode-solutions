// Last updated: 12/30/2026, 11:51:00 PM
1
2class Solution {
3public:
4    string kthDistinct(vector<string>& arr, int k) {
5        unordered_map<string, int> mp;
6        for(auto& s : arr) {
7            mp[s]++;
8        }
9
10        int count = 0;
11        for(auto& s : arr) {
12            if(mp[s] == 1) {
13                count++;
14                if(count == k)
15                    return s;
16            }
17        }
18        return "";
19    }
20};
21