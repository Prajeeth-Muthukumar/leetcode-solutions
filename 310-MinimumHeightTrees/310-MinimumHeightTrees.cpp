// Last updated: 12/20/2026, 5:38:22 PM
class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        if(n == 1) return {0};

        vector<vector<int>> adjL(n);
        vector<int> degree(n, 0);
        for(auto& edge : edges){
            int u = edge[0];
            int v = edge[1];

            adjL[u].push_back(v);
            adjL[v].push_back(u);

            degree[u]++;
            degree[v]++;
        }

        queue<int> q;
        for(int i = 0; i < n; i++){
            if(degree[i] == 1)
                q.push(i);
        }

        int remainingNodes = n;
        while(remainingNodes > 2){
            int size = q.size();
            remainingNodes -= size;

            while(size--){
                int node = q.front();
                q.pop();

                for(int adj : adjL[node]){
                    degree[adj]--;

                    if(degree[adj] == 1)
                        q.push(adj);
                }
            }
        }
        vector<int> res;

        while(!q.empty()){
            res.push_back(q.front());
            q.pop();
        }

        return res;
    }
};