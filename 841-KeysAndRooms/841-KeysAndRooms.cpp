// Last updated: 12/20/2026, 2:35:59 PM
class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool> visited(n, false);
        queue<int> q;

        q.push(0);
        visited[0] = true;

        int cnt = 0;

        while(!q.empty()){
            int node = q.front();
            q.pop();
            cnt++;

            for(int adj: rooms[node]){
                if(!visited[adj]){
                    visited[adj] = true;
                    q.push(adj);
                }
            }
        }

        return cnt == n;
    }
};