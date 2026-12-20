// Last updated: 12/20/2026, 1:45:28 PM
class Solution {
public:
    vector<int> loudAndRich(vector<vector<int>>& richer, vector<int>& quiet) {
        int n = quiet.size();
        vector<int> inDegree(n, 0);
        vector<vector<int>> adjL(n);

        for(int i = 0; i < richer.size(); i++){
            adjL[richer[i][0]].push_back(richer[i][1]);
            inDegree[richer[i][1]]++;
        }

        queue<int> q;
        vector<int> res(n);

        for(int i = 0; i < n; i++){
            res[i] = i;
            if(inDegree[i] == 0) q.push(i);
        }

        while(!q.empty()){
            int front = q.front();
            q.pop();

            for(int adj : adjL[front]){
                if(quiet[res[front]] < quiet[res[adj]])
                    res[adj] = res[front];

                if(--inDegree[adj] == 0)
                    q.push(adj);
            }
        }

        return res;
    }
};