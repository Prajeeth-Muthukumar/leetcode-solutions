// Last updated: 12/20/2026, 1:42:27 PM
class Solution {
public:
    int longestCycle(vector<int>& edges) {
        int n = edges.size();
        vector<int> inDegree(n);
        for(int i = 0; i < n; i++){
            if(edges[i] != -1) inDegree[edges[i]]++;
        }

        queue<int> q;
        for(int i = 0; i < n; i++){
            if(inDegree[i] == 0) q.push(i);
        }

        int cnt = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            cnt++;

            int adj = edges[node];
            if(adj == -1) continue;
            inDegree[adj]--;
            if(inDegree[adj] == 0) q.push(adj);
        }

        if(cnt == n) return -1;

        int maxCycle = INT_MIN;
        for(int i = 0; i < n; i++){
            if(inDegree[i] == 0) continue;
            int node = i;

            int cycle = 0;
            while(inDegree[node] != 0){
                inDegree[node] = 0;
                cycle++;
                node = edges[node];
            }

            maxCycle = max(maxCycle, cycle);
        }
        return maxCycle;
    }
};