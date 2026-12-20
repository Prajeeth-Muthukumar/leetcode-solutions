// Last updated: 12/20/2026, 2:26:53 PM
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int m = matrix.size();
        
        for(int row = 0; row < m; row++){
            for(int col = row-1; col >= 0; col--){
                swap(matrix[row][col], matrix[col][row]);
            }
        }

        for(int i = 0; i < m; i++) reverse(matrix[i].begin(), matrix[i].end());
    }
};