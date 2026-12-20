// Last updated: 12/20/2026, 1:43:38 PM
class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m = heights.size(), n = heights[0].size();

        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));

        priority_queue<pair<int, pair<int, int>>,
                       vector<pair<int, pair<int, int>>>,
                       greater<>> q;

        dist[0][0] = 0;
        q.push({0, {0, 0}});

        int delRow[] = {-1, 0, 1, 0};
        int delCol[] = {0, -1, 0, 1};

        while(!q.empty()){
            auto [effort, xy] = q.top();
            q.pop();

            if(effort > dist[xy.first][xy.second])
                continue;

            if(xy.first == m-1 && xy.second == n-1)
                return effort;

            for(int i = 0; i < 4; i++){
                int nRow = xy.first + delRow[i];
                int nCol = xy.second + delCol[i];

                if(nRow >= 0 && nRow < m &&
                   nCol >= 0 && nCol < n){

                    int diff = abs(heights[xy.first][xy.second]
                                   - heights[nRow][nCol]);

                    int maxEff = max(effort, diff);

                    if(maxEff < dist[nRow][nCol]){
                        dist[nRow][nCol] = maxEff;
                        q.push({maxEff, {nRow, nCol}});
                    }
                }
            }
        }

        return -1;
    }
};