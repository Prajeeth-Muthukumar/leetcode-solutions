// Last updated: 12/27/2026, 5:22:05 PM
1class Solution {
2    int count = 0;
3
4    void solve(int row, int col, int visited, int total, vector<vector<int>>& grid) {
5        int m = grid.size(), n = grid[0].size();
6
7        if(grid[row][col] == 2){
8            if(visited == total) count++;
9            return;
10        }
11
12        int delRow[] = {-1, 1, 0, 0};
13        int delCol[] = {0, 0, -1, 1};
14
15        int temp = grid[row][col];
16        grid[row][col] = -1;
17        for(int i = 0; i < 4; i++){
18            int nRow = row + delRow[i];
19            int nCol = col + delCol[i];
20
21            if(nRow >= 0 && nRow < m && nCol >= 0 && nCol < n && (grid[nRow][nCol] == 0 || grid[nRow][nCol] == 2)){
22                solve(nRow, nCol, visited + 1, total, grid);
23            }
24        }
25        grid[row][col] = temp;
26    }
27
28public:
29    int uniquePathsIII(vector<vector<int>>& grid) {
30        int m = grid.size(), n = grid[0].size();
31        int total = 0;
32        int startRow, startCol;
33
34        for(int i = 0; i < m; i++){
35            for(int j = 0; j < n; j++){
36                if(grid[i][j] != -1) total++;
37                if(grid[i][j] == 1){
38                    startRow = i;
39                    startCol = j;
40                }
41            }
42        }
43
44        grid[startRow][startCol] = -1;
45        solve(startRow, startCol, 1, total, grid);
46
47        return count;
48    }
49};