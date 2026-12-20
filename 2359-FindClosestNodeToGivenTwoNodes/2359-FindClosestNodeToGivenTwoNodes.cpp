// Last updated: 12/20/2026, 1:42:29 PM
class Solution {
    void traverse(vector<int>& edges, vector<int>& dist, int node){
        int d = 0;
        while(node != -1 && dist[node] == -1){
            dist[node] = d++;
            node = edges[node];
        }
    }

public:
    int closestMeetingNode(vector<int>& edges, int node1, int node2){
        int n = edges.size();

        vector<int> dist1(n, -1);
        vector<int> dist2(n, -1);

        traverse(edges, dist1, node1);
        traverse(edges, dist2, node2);

        int ans = -1, minDist = INT_MAX;
        for(int i = 0; i < n; i++){
            if(dist1[i] == -1 || dist2[i] == -1) continue;
            int d = max(dist1[i], dist2[i]);
            if(d < minDist){
                minDist = d;
                ans = i;
            }
        }
        return ans;
    }
};