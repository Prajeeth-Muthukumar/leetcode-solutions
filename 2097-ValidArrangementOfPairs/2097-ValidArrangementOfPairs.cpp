// Last updated: 12/20/2026, 1:42:58 PM
class Solution {
public:
    void dfs(int node,
             unordered_map<int, vector<int>>& adjL,
             vector<vector<int>>& ans) {

        while (!adjL[node].empty()) {
            int next = adjL[node].back();

            adjL[node].pop_back();

            dfs(next, adjL, ans);

            ans.push_back({node, next});
        }
    }

    vector<vector<int>> validArrangement(
        vector<vector<int>>& pairs) {

        unordered_map<int, vector<int>> adjL;
        unordered_map<int, int> degree;

        for (auto& p : pairs) {
            adjL[p[0]].push_back(p[1]);

            degree[p[0]]++;
            degree[p[1]]--;
        }

        int start = pairs[0][0];

        for (auto& [node, d] : degree) {
            if (d == 1) {
                start = node;
                break;
            }
        }

        vector<vector<int>> ans;

        dfs(start, adjL, ans);

        reverse(ans.begin(), ans.end());

        return ans;
    }
};