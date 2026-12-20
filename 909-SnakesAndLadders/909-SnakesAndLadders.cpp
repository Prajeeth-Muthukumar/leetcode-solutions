// Last updated: 12/20/2026, 1:45:13 PM
class Solution {
    pair<int, int> getCoordinates(int num, int n){
        int r = (num - 1) / n;
        int c = (num - 1) % n;

        if(r % 2 == 1)
            c = n - 1 - c;

        return {n - 1 - r, c};
    }

public:
    int snakesAndLadders(vector<vector<int>>& board) {
        int n = board.size();

        vector<bool> vis(n*n + 1, false);
        queue<pair<int, int>> q;

        q.push({1, 0});
        vis[1] = true;

        while(!q.empty()){
            auto [node, steps] = q.front();
            q.pop();

            if(node == n*n) return steps;

            for(int i = 1; i <= 6 && node+i <= n*n; i++){
                int next = node+i;

                auto [r, c] = getCoordinates(next, n);

                if(board[r][c] != -1)
                    next = board[r][c];

                if(!vis[next]){
                    vis[next] = true;
                    q.push({next, steps+1});
                }
            }
        }

        return -1;
    }
};