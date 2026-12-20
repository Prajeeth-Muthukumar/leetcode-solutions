// Last updated: 12/20/2026, 3:14:23 PM
class Solution {
    const int MOD = 1e9 + 7;

    int dfs(int node, int n, vector<int>& dist, vector<int>& dp, vector<vector<pair<int, int>>>& adjL) {

        if(node == n) return 1;

        if(dp[node] != -1) return dp[node];

        int count = 0;

        for(auto [adj, weight] : adjL[node]){
            if(dist[adj] < dist[node]){
                count = (count + dfs(adj, n, dist, dp, adjL)) % MOD;
            }
        }

        return dp[node] = count;
    }

public:
    int countRestrictedPaths(int n, vector<vector<int>>& edges) {
        vector<vector<pair<int, int>>> adjL(n+1);
        vector<int> dist(n+1, INT_MAX);
        vector<int> dp(n+1, -1);

        for(auto& edge : edges){
            adjL[edge[0]].push_back({edge[1], edge[2]});
            adjL[edge[1]].push_back({edge[0], edge[2]});
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        dist[n] = 0;
        pq.push({0, n});

        while(!pq.empty()){
            auto [wt, node] = pq.top();
            pq.pop();

            if(wt > dist[node]) continue;

            for(auto [adj, weight] : adjL[node]){
                if(wt + weight < dist[adj]){
                    dist[adj] = wt + weight;
                    pq.push({dist[adj], adj});
                }
            }
        }

        return dfs(1, n, dist, dp, adjL);
    }
};