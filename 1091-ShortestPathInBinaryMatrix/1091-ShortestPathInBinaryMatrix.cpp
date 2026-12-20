// Last updated: 12/20/2026, 1:44:37 PM
class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] || grid[n-1][n-1]) return -1;

        queue<pair<int, pair<int, int>>> q;
        q.push({1, {0, 0}});
        grid[0][0] = 1;

        while(!q.empty()){
            auto [steps, xy] = q.front();
            q.pop();

            if(xy.first == n-1 && xy.second == n-1) return steps;

            for(int i = -1; i <= 1; i++){
                for(int j = -1; j <= 1; j++){
                    if(i == 0 && j == 0) continue;

                    int nrow = xy.first + i;
                    int ncol = xy.second + j;

                    if(ncol >= 0 && ncol < n && nrow >= 0 && nrow < n && !grid[nrow][ncol]){
                        grid[nrow][ncol] = 1;
                        q.push({steps+1, {nrow, ncol}});
                    }
                }
            }
        }
        return -1;
    }
};