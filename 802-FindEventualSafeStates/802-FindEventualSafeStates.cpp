// Last updated: 12/20/2026, 2:21:19 PM
class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> inDegree(n, 0);
        vector<vector<int>> revGraph(n);

        for(int i = 0; i < n; i++){
            for(auto it : graph[i]){
                revGraph[it].push_back(i);
                inDegree[i]++;
            }
        }

        queue<int> q;

        for(int i = 0; i < n; i++){
            if(!inDegree[i]) q.push(i);
        }

        while(!q.empty()){
            int front = q.front();
            q.pop();

            for(auto it : revGraph[front]){
                if(--inDegree[it] == 0) q.push(it);
            }
        }

        vector<int> res;

        for(int i = 0; i < n; i++){
            if(inDegree[i] == 0) res.push_back(i);
        }

        return res;
    }
};