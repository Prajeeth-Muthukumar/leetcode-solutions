// Last updated: 12/25/2026, 4:02:19 PM
1class Solution {
2    int dfs(int row, int col, vector<vector<int>>& grid) {
3        int m = grid.size(), n = grid[0].size();
4
5        if(row < 0 || row >= m || col < 0 || col >= n || grid[row][col] == 0) return 0;
6
7        int gold = grid[row][col];
8        grid[row][col] = 0;
9
10        int up = dfs(row-1, col, grid);
11        int down = dfs(row+1, col, grid);
12        int left = dfs(row, col-1, grid);
13        int right = dfs(row, col+1, grid);
14
15        grid[row][col] = gold;
16
17        return gold + max({up, down, left, right});
18    }
19
20public:
21    int getMaximumGold(vector<vector<int>>& grid) {
22        int m = grid.size(), n = grid[0].size();
23        int maxGold = 0;
24
25        for(int i = 0; i < m; i++) {
26            for(int j = 0; j < n; j++) {
27                if(grid[i][j] != 0) maxGold = max(maxGold, dfs(i, j, grid));
28            }
29        }
30
31        return maxGold;
32    }
33};