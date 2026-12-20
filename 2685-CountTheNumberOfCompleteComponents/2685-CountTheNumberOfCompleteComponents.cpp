// Last updated: 12/20/2026, 1:42:07 PM
class Solution {
    void dfs(int node, vector<vector<int>>& adjL, 
             vector<bool>& vis, int& nodes, int& degreeSum) {

        vis[node] = true;
        nodes++;
        degreeSum += adjL[node].size();

        for(int adj : adjL[node]){
            if(!vis[adj])
                dfs(adj, adjL, vis, nodes, degreeSum);
        }
    }

public:
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adjL(n);

        for(auto& edge : edges){
            adjL[edge[0]].push_back(edge[1]);
            adjL[edge[1]].push_back(edge[0]);
        }

        vector<bool> vis(n, false);
        int count = 0;
        for(int i = 0; i < n; i++){
            if(!vis[i]){
                int nodes = 0, degreeSum = 0;
                dfs(i, adjL, vis, nodes, degreeSum);
                if(degreeSum == nodes * (nodes - 1)) count++;
            }
        }
        return count;
    }
};