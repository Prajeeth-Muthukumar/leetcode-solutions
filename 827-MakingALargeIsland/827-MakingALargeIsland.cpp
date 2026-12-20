// Last updated: 12/20/2026, 2:20:57 PM
class DisjointSet{
    vector<int> size, parent;
    public:
    DisjointSet(int n){
        size.resize(n, 1);
        parent.resize(n);
        for(int i = 0; i < n; i++) parent[i] = i;
    }

    int findParent(int u){
        if(parent[u] == u) return u;
        return parent[u] = findParent(parent[u]);
    }

    void unionBySize(int u, int v){
        int pu = findParent(u);
        int pv = findParent(v);
        if(pu == pv) return;
        if(size[pu] > size[pv]){
            parent[pv] = pu;
            size[pu] += size[pv];
        }else{
            parent[pu]  = pv;
            size[pv] += size[pu];
        }
    }

    int nodeSize(int u){
        return size[findParent(u)];
    }
};

class Solution {
public:
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        DisjointSet ds(n*n);
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1){
                    if(i > 0 && grid[i-1][j] == 1) ds.unionBySize(i*n+j, (i-1)*n+j);
                    if(i+1 < n && grid[i+1][j] == 1) ds.unionBySize(i*n+j, (i+1)*n+j);
                    if(j > 0 && grid[i][j-1] == 1) ds.unionBySize(i*n+j, i*n+(j-1));
                    if(j+1 < n && grid[i][j+1] == 1) ds.unionBySize(i*n+j, i*n+(j+1));
                }
            }
        }

        int maxSize = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 0){
                    unordered_set<int> adjNodes;
                    if(i > 0 && grid[i-1][j] == 1) adjNodes.insert(ds.findParent((i-1)*n+j));
                    if(i+1 < n && grid[i+1][j] == 1) adjNodes.insert(ds.findParent((i+1)*n+j));
                    if(j > 0 && grid[i][j-1] == 1) adjNodes.insert(ds.findParent(i*n+(j-1)));
                    if(j+1 < n && grid[i][j+1] == 1) adjNodes.insert(ds.findParent(i*n+(j+1)));

                    int res = 1;
                    for(int i: adjNodes) res += ds.nodeSize(i);
                    maxSize = max(maxSize, res);
                }
            }
        }
        return maxSize == 0 ? n*n : maxSize;
    }
};