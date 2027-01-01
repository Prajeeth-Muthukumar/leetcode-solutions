// Last updated: 1/1/2027, 11:59:55 AM
1class Solution {
2public:
3    int findCenter(vector<vector<int>>& edges) {
4        int n = 0;
5        for(auto e: edges){
6            if(e[0] > n) n = e[0];
7            if(e[1] > n) n = e[1];
8        }
9
10        vector<vector<int>> adjL(n+1);
11        for(auto e: edges){
12            adjL[e[0]].push_back(e[1]);
13            adjL[e[1]].push_back(e[1]);
14
15            if(adjL[e[0]].size() == n-1) return e[0];
16            if(adjL[e[1]].size() == n-1) return e[1];
17        }
18        return 0;
19    }
20};