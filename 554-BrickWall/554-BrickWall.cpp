// Last updated: 12/20/2026, 2:22:17 PM
class Solution {
public:
    int leastBricks(vector<vector<int>>& wall) {
        int n = wall.size();

        unordered_map<long long, int> mp;
        int maxGap = 0;
        for(int i = 0; i < n; i++){
            long long sum = 0;
            for(int j = 0; j < (int)wall[i].size()-1; j++){
                sum += wall[i][j];
                mp[sum]++;
                maxGap = max(maxGap, mp[sum]);
            }
        }

        return n-maxGap;
    }
};