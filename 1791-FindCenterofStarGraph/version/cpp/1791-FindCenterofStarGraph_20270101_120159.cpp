// Last updated: 1/1/2027, 12:01:59 PM
1class Solution {
2public:
3    int findCenter(vector<vector<int>>& edges) {
4        if (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) {
5            return edges[0][0];
6        }
7        return edges[0][1];
8    }
9};