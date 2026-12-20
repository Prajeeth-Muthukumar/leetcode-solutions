// Last updated: 12/20/2026, 1:43:30 PM
class Solution {
public:
    int largestPathValue(string colors, vector<vector<int>>& edges) {
        int n = colors.size();
        vector<vector<int>> adjL(n);
        vector<int> indegree(n, 0);
        for(auto& edge : edges){
            adjL[edge[0]].push_back(edge[1]);
            indegree[edge[1]]++;
        }

        vector<vector<int>> dp(n, vector<int>(26, 0));
        queue<int> q;
        for(int i = 0; i < n; i++){
            if(indegree[i] == 0) q.push(i);
        }

        int ans = 0, cnt = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();

            cnt++;
            int color = colors[node] - 'a';
            dp[node][color]++;

            ans = max(ans, dp[node][color]);

            for(int adj : adjL[node]){
                for(int c = 0; c < 26; c++){
                    dp[adj][c] = max(dp[adj][c], dp[node][c]);
                }

                indegree[adj]--;

                if(indegree[adj] == 0){
                    q.push(adj);
                }
            }
        }

        return cnt == n ? ans : -1;
    }
};