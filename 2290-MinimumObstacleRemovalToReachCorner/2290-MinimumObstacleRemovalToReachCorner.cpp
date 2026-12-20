// Last updated: 12/20/2026, 1:42:43 PM
class Solution {
public:
    int minimumObstacles(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        deque<pair<int, pair<int, int>>> dq;

        dq.push_front({0, {0, 0}});
        grid[0][0] = -1;

        int delRow[] = {1, -1, 0, 0};
        int delCol[] = {0, 0, -1, 1};

        while(!dq.empty()){
            auto [cost, coordinates] = dq.front();
            auto [x, y] = coordinates;
            dq.pop_front();

            if(x == m-1 && y == n-1) return cost;

            for(int i = 0; i < 4; i++){
                int nRow = x+delRow[i];
                int nCol = y+delCol[i];
                
                if(nRow == m-1 && nCol == n-1) return cost;
                if(nRow >= 0 && nRow < m &&
                   nCol >= 0 && nCol < n &&
                   grid[nRow][nCol] != -1){

                    if(grid[nRow][nCol] == 0)
                        dq.push_front({cost, {nRow, nCol}});
                    else
                        dq.push_back({cost+1, {nRow, nCol}});

                    grid[nRow][nCol] = -1;
                }
            }
        }
        return -1;
    }
};