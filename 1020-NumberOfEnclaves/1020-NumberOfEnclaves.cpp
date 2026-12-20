// Last updated: 12/20/2026, 1:44:43 PM
class Solution {
public:
    void dfs(vector<vector<int>>& board, int i, int j){
        board[i][j] = -1;
        if(i > 0 && board[i-1][j] == 1) dfs(board, i-1, j);
        if(i+1 < board.size() && board[i+1][j] == 1) dfs(board, i+1, j);
        if(j > 0 && board[i][j-1] == 1) dfs(board, i, j-1);
        if(j+1 < board[0].size() && board[i][j+1] == 1) dfs(board, i, j+1);
    }

    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size(), res = 0;
        for(int i = 0; i < n; i++){
            if(grid[0][i] == 1)dfs(grid, 0, i);
            if(grid[m-1][i] == 1)dfs(grid, m-1, i);
        }
        for(int i = 1; i < m-1; i++){
            if(grid[i][0] == 1) dfs(grid, i, 0);
            if(grid[i][n-1] == 1) dfs(grid, i, n-1);
        }

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1) res++;
            }
        }
        return res;
    }
};