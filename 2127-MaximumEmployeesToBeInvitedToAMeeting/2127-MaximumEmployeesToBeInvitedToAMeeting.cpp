// Last updated: 12/20/2026, 1:42:47 PM
class Solution {
public:
    int maximumInvitations(vector<int>& favorite) {
        int n = favorite.size();
        vector<int> indegree(n, 0);
        vector<int> depth(n, 1);

        for(int i = 0; i < n; i++){
            indegree[favorite[i]]++;
        }

        queue<int> q;

        for(int i = 0; i < n; i++){
            if(indegree[i] == 0) q.push(i);
        }

        while(!q.empty()){
            int node = q.front();
            q.pop();

            int adj = favorite[node];

            depth[adj] = max(depth[adj], depth[node] + 1);

            indegree[adj]--;

            if(indegree[adj] == 0) q.push(adj);
        }

        int maxCycle = 0, pairSum = 0;

        for(int i = 0; i < n; i++){
            if(indegree[i] == 0) continue;

            int node = i;
            int cycleLength = 0;

            while(indegree[node] != 0){
                indegree[node] = 0;
                cycleLength++;
                node = favorite[node];
            }

            if(cycleLength == 2){
                pairSum += depth[i] + depth[favorite[i]];
            }else{
                maxCycle = max(maxCycle, cycleLength);
            }
        }

        return max(maxCycle, pairSum);
    }
};