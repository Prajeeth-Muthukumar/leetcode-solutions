// Last updated: 12/20/2026, 1:44:54 PM
class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {

        ios_base::sync_with_stdio(false);
        cin.tie(NULL);

        int n = firstList.size();
        int m = secondList.size();

        int i = 0, j = 0;
        vector<vector<int>> res;
        while(i < n && j < m){
            int maxStart = max(firstList[i][0], secondList[j][0]);
            int minEnd = min(firstList[i][1], secondList[j][1]);

            if(maxStart <= minEnd) res.push_back({maxStart, minEnd});

            if(minEnd == firstList[i][1]) i++;
            else j++;
        }

        return res;
    }
};