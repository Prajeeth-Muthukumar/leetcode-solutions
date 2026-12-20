// Last updated: 12/20/2026, 1:43:22 PM
class Solution {
    int bfs(int i, int j, vector<vector<char>>& maze, int m, int n){
        queue<pair<int, pair<int, int>>> q;
        q.push({0, {i, j}});
        maze[i][j] = '-';

        int delRow[] = {-1, 0, 1, 0};
        int delCol[] = {0, 1, 0, -1};

        while(!q.empty()){
            auto [cost, coordinates] = q.front();
            q.pop();
            auto [x, y] = coordinates;

            if(cost > 0 && (x == 0 || x == m-1 ||y == 0 || y == n-1)) return cost;

            for(int k = 0; k < 4; k++){
                int nRow = x + delRow[k];
                int nCol = y + delCol[k];

                if(nRow >= 0 && nRow < m && nCol >= 0 && nCol < n && maze[nRow][nCol] == '.'){
                    maze[nRow][nCol] = '-';
                    q.push({cost+1, {nRow, nCol}});
                }
            }
        }
        return -1;
    }

public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int m = maze.size(), n = maze[0].size();
        return bfs(entrance[0], entrance[1], maze, m, n);
    }
};