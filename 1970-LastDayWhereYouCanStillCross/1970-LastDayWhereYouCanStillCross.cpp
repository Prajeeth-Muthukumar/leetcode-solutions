// Last updated: 12/20/2026, 1:43:14 PM
class DisjointSet{
    vector<int> rank, parent;
    public:
    DisjointSet(int n){
        rank.resize(n, 0);
        parent.resize(n);
        for(int i = 0; i < n; i++) parent[i] = i;
    }

    int findParent(int u){
        if(parent[u] == u) return u;
        return parent[u] = findParent(parent[u]);
    }

    void unionByRank(int u, int v){
        int pu = findParent(u);
        int pv = findParent(v);
        if(pu == pv) return;
        if(rank[pv] > rank[pu]) parent[pu] = pv;
        else if(rank[pu] > rank[pv]) parent[pv] = pu;
        else{
            parent[pv] = pu;
            rank[pu]++;
        }
    }
};

class Solution {
public:
    int latestDayToCross(int row, int col, vector<vector<int>>& cells) {
        int n = row * col;
        int top = n, bottom = n+1;

        DisjointSet ds(n+2);
        vector<vector<int>> grid(row, vector<int>(col, 0));

        int delRow[] = {-1, 0, 1, 0};
        int delCol[] = {0, -1, 0, 1};
        for(int i = n-1; i >= 0; i--){
            int r = cells[i][0]-1;
            int c = cells[i][1]-1;

            grid[r][c] = 1;
            int node = r*col+c;
            if(r == 0)
                ds.unionByRank(node, top);

            if(r == row-1)
                ds.unionByRank(node, bottom);

            for(int j = 0; j < 4; j++){
                int nr = r+delRow[j];
                int nc = c+delCol[j];

                if(nr >= 0 && nr < row && nc >= 0 && nc < col && grid[nr][nc] == 1){
                    int adj = nr*col+nc;
                    ds.unionByRank(node, adj);
                }
            }
            if(ds.findParent(top) == ds.findParent(bottom))
                return i;
        }
        return 0;
    }
};