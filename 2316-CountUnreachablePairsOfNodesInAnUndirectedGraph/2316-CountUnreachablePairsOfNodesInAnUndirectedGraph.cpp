// Last updated: 12/20/2026, 1:42:31 PM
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
            parent[pu] = pv;
            size[pv] += size[pu];
        }
    }

    long long unReachable(){
        long long ans = 0;
        long long remaining = parent.size();

        for(int i = 0; i < parent.size(); i++){
            if(parent[i] == i){
                remaining -= size[i];
                ans += size[i] * remaining;
            }
        }

        return ans;
    }
};

class Solution {
public:
    long long countPairs(int n, vector<vector<int>>& edges) {
        DisjointSet ds(n);
        for(int i = 0; i < edges.size(); i++) ds.unionBySize(edges[i][0], edges[i][1]);

        return ds.unReachable();
    }
};