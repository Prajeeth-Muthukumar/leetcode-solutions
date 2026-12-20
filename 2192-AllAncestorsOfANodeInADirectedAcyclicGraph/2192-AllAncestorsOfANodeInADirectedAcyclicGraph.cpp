// Last updated: 12/20/2026, 1:44:08 PM
class Solution {
    void dfs(int node, int src, vector<vector<int>>& adjL,
             vector<vector<int>>& res, vector<bool>& vis){

        vis[node] = true;

        for(int adj : adjL[node]){
            if(!vis[adj]){
                res[adj].push_back(src);
                dfs(adj, src, adjL, res, vis);
            }
        }
    }

public:
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adjL(n), res(n);

        for(auto& edge : edges)
            adjL[edge[0]].push_back(edge[1]);

        for(int i = 0; i < n; i++){
            vector<bool> vis(n, false);
            dfs(i, i, adjL, res, vis);
        }

        return res;
    }
};