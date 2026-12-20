// Last updated: 12/20/2026, 2:24:11 PM
class Solution {
public:
    void bfs(vector<vector<char>>& grid, int i, int j){
        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int, int>> q;

        q.push({i, j});
        grid[i][j] = '0';

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        while(!q.empty()){
            auto [r, c] = q.front();
            q.pop();

            for(int k = 0; k < 4; k++){
                int nr = r + dr[k];
                int nc = c + dc[k];

                if(nr >= 0 && nr < m &&
                   nc >= 0 && nc < n &&
                   grid[nr][nc] == '1'){

                    grid[nr][nc] = '0';
                    q.push({nr, nc});
                }
            }
        }
    }

    int numIslands(vector<vector<char>>& grid){
        int res = 0;

        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(grid[i][j] == '1'){
                    res++;
                    bfs(grid, i, j);
                }
            }
        }

        return res;
    }
};