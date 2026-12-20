// Last updated: 12/20/2026, 5:36:15 PM
class Solution {
public:
    vector<int> countVisitedNodes(vector<int>& edges) {
        int n = edges.size();
        vector<int> indegree(n, 0);
        vector<int> ans(n, 0);
        vector<int> order;
        queue<int> q;

        for(int adj : edges){
            indegree[adj]++;
        }

        for(int i = 0; i < n; i++){
            if(indegree[i] == 0) q.push(i);
        }

        while(!q.empty()){
            int node = q.front();
            q.pop();

            order.push_back(node);

            int adj = edges[node];
            indegree[adj]--;

            if(indegree[adj] == 0) q.push(adj);
        }

        for(int i = 0; i < n; i++){
            if(indegree[i] == 0 || ans[i] != 0) continue;

            int node = i;
            int len = 0;

            do {
                len++;
                node = edges[node];
            } while(node != i);

            do {
                ans[node] = len;
                node = edges[node];
            } while(node != i);
        }

        for(int i = (int)order.size() - 1; i >= 0; i--){
            int node = order[i];
            ans[node] = 1 + ans[edges[node]];
        }

        return ans;
    }
};