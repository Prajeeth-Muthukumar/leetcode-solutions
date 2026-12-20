// Last updated: 12/20/2026, 1:43:17 PM
class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        const int MOD = 1e9 + 7;

        unordered_map<int, vector<pair<int, int>>> adjL;

        for(int i = 0; i < roads.size(); i++){
            adjL[roads[i][0]].push_back({roads[i][1], roads[i][2]});
            adjL[roads[i][1]].push_back({roads[i][0], roads[i][2]});
        }

        vector<long long> dist(n, LLONG_MAX);
        vector<int> ways(n, 0);

        priority_queue<pair<long long, int>, vector<pair<long long, int>>,greater<pair<long long, int>>> pq;

        pq.push({0, 0});
        dist[0] = 0;
        ways[0] = 1;

        while(!pq.empty()){
            auto [d, node] = pq.top();
            pq.pop();
            if(d > dist[node]) continue;
            if(node == n-1) return ways[node];

            for(auto [adj, wt]: adjL[node]){
                if(d + wt < dist[adj]){
                    dist[adj] = d + wt;
                    ways[adj] = ways[node];

                    pq.push({dist[adj], adj});
                }
                else if(d + wt == dist[adj]){
                    ways[adj] = (ways[adj] + ways[node]) % MOD;
                }
            }
        }
        return ways[n-1];
    }
};