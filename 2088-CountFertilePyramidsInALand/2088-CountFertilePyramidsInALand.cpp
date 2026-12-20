// Last updated: 12/20/2026, 1:42:59 PM
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp = grid;
        int count = 0;

        for(int i = m-2; i >= 0; i--){
            for(int j = 1; j < n-1; j++){
                if(grid[i][j] == 1){
                    dp[i][j] = 1 + min({
                        dp[i+1][j-1],
                        dp[i+1][j],
                        dp[i+1][j+1]
                    });

                    count += dp[i][j]-1;
                }
            }
        }

        dp = grid;

        for(int i = 1; i < m; i++){
            for(int j = 1; j < n-1; j++){
                if(grid[i][j] == 1){
                    dp[i][j] = 1 + min({
                        dp[i-1][j-1],
                        dp[i-1][j],
                        dp[i-1][j+1]
                    });

                    count += dp[i][j]-1;
                }
            }
        }

        return count;
    }
};