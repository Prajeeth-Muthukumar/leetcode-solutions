// Last updated: 12/20/2026, 1:42:25 PM
class Solution {
    int dfs(int node, int parent, vector<vector<int>>& adjL, int seats, long long& fuel){
        int p = 1;

        for(auto adj: adjL[node]){
            if(adj != parent) p += dfs(adj, node, adjL, seats, fuel);
        }

        if(node != 0) fuel += (p+seats-1)/seats;
        return p;
    }
public:
    long long minimumFuelCost(vector<vector<int>>& roads, int seats) {
        if(roads.empty()) return 0;
        int n = roads.size()+1;
        vector<vector<int>> adjL(n);
        for(auto& road: roads){
            adjL[road[0]].push_back(road[1]);
            adjL[road[1]].push_back(road[0]);
        }

        long long fuel = 0;
        dfs(0, -1, adjL, seats, fuel);

        return fuel;
    }
};