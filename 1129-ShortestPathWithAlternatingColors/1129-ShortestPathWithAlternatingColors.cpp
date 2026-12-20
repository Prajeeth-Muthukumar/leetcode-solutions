// Last updated: 12/20/2026, 1:44:27 PM
class Solution {
public:
    vector<int> shortestAlternatingPaths(
        int n, vector<vector<int>>& redEdges,
        vector<vector<int>>& blueEdges) {

        vector<vector<vector<int>>> adjL(n, vector<vector<int>>(2));
        for(auto& edge: blueEdges)
            adjL[edge[0]][0].push_back(edge[1]);
        for(auto& edge: redEdges)
            adjL[edge[0]][1].push_back(edge[1]);

        vector<vector<bool>> visited(n, vector<bool>(2, false));
        vector<int> answer(n, -1);

        queue<tuple<int, int, int>> q;

        q.push({0, 0, 0});
        q.push({1, 0, 0});

        visited[0][0] = true;
        visited[0][1] = true;

        while(!q.empty()){
            auto [color, node, cost] = q.front();
            q.pop();

            if(answer[node] == -1) answer[node] = cost;

            for(int adj: adjL[node][!color]){
                if(!visited[adj][!color]){
                    visited[adj][!color] = true;
                    q.push({!color, adj, cost+1});
                }
            }
        }

        return answer;
    }
};