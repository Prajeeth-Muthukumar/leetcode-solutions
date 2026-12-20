// Last updated: 12/20/2026, 2:25:32 PM
class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> res(numRows);
        res[0] = {1};
        for(int i = 1; i < numRows; i++){
            vector<int> lvl(i+1, 1);
            for(int j = 1; j < i; j++){
                lvl[j] = res[i-1][j-1]+res[i-1][j];
            }
            res[i] = lvl;
        }

        return res;
    }
};