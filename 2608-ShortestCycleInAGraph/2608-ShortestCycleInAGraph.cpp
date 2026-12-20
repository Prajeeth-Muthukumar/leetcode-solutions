// Last updated: 12/20/2026, 1:42:12 PM
class Solution {
    int count = INT_MAX;

    void bfs(int src, int n, vector<vector<int>>& adjL){
        vector<int> dist(n, -1);
        vector<int> parent(n, -1);
        queue<int> q;

        q.push(src);
        dist[src] = 0;

        while(!q.empty()){
            int node = q.front();
            q.pop();

            for(int adj : adjL[node]){
                if(dist[adj] == -1){
                    dist[adj] = dist[node] + 1;
                    parent[adj] = node;
                    q.push(adj);
                }
                else if(parent[node] != adj){
                    count = min(count, dist[node] + dist[adj] + 1);
                }
            }
        }
    }

public:
    int findShortestCycle(int n, vector<vector<int>>& edges){
        vector<vector<int>> adjL(n);

        for(int i = 0; i < edges.size(); i++){
            adjL[edges[i][0]].push_back(edges[i][1]);
            adjL[edges[i][1]].push_back(edges[i][0]);
        }

        for(int i = 0; i < n; i++){
            bfs(i, n, adjL);
        }

        return count == INT_MAX ? -1 : count;
    }
};