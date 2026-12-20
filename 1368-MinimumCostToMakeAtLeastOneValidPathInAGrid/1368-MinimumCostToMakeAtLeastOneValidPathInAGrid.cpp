// Last updated: 12/20/2026, 1:43:54 PM
class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
        deque<pair<int, int>> dq;

        int delRow[] = {0, 0, 1, -1};
        int delCol[] = {1, -1, 0, 0};

        dq.push_front({0, 0});
        dist[0][0] = 0;

        while(!dq.empty()){
            auto [i, j] = dq.front();
            dq.pop_front();

            for(int k = 0; k < 4; k++){
                int nRow = i + delRow[k];
                int nCol = j + delCol[k];

                if(nRow >= 0 && nRow < m && nCol >= 0 && nCol < n){
                    int cost = (grid[i][j] == k+1) ? 0 : 1;

                    if(dist[i][j] + cost < dist[nRow][nCol]){
                        dist[nRow][nCol] = dist[i][j] + cost;

                        if(cost == 0)
                            dq.push_front({nRow, nCol});
                        else
                            dq.push_back({nRow, nCol});
                    }
                }
            }
        }

        return dist[m-1][n-1];
    }
};