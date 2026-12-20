// Last updated: 12/20/2026, 1:42:09 PM
class Solution {
public:
    int minimumTime(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        if(grid[0][1] > 1 && grid[1][0] > 1)
            return -1;

        priority_queue<
            pair<int, pair<int, int>>,
            vector<pair<int, pair<int, int>>>,
            greater<pair<int, pair<int, int>>>
        > pq;

        pq.push({0, {0, 0}});

        int delRow[] = {0, 0, 1, -1};
        int delCol[] = {-1, 1, 0, 0};

        while(!pq.empty()){
            auto [time, xy] = pq.top();
            pq.pop();

            auto [x, y] = xy;

            if(grid[x][y] == -1) continue;

            grid[x][y] = -1;

            if(x == m-1 && y == n-1)
                return time;

            for(int i = 0; i < 4; i++){
                int nRow = x + delRow[i];
                int nCol = y + delCol[i];

                if(nRow >= 0 && nRow < m &&
                   nCol >= 0 && nCol < n &&
                   grid[nRow][nCol] != -1){

                    int nextTime = time + 1;

                    if(nextTime < grid[nRow][nCol]){
                        int diff = grid[nRow][nCol] - nextTime;
                        nextTime = grid[nRow][nCol] + diff % 2;
                    }

                    pq.push({nextTime, {nRow, nCol}});
                }
            }
        }

        return -1;
    }
};