// Last updated: 12/20/2026, 2:26:27 PM
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();

        int l = 0, r = m*n;
        while(l < r){
            int mid = l+(r-l)/2;

            int first = mid/n;
            int second = mid%n;
            if(target <= matrix[first][second]) r = mid;
            else l = mid+1;
        }

        if(l < m*n && matrix[l/n][l%n] == target) return true;

        return false;
    }
};