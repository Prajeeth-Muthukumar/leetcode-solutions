// Last updated: 12/20/2026, 1:45:10 PM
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
};

class Solution {
public:
    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();
        int maxRow = 0, maxCol = 0;

        for(auto& stone : stones){
            maxRow = max(maxRow, stone[0]);
            maxCol = max(maxCol, stone[1]);
        }

        DisjointSet ds(maxRow + maxCol + 2);
        int offset = maxRow + 1;

        for(auto& stone : stones){
            ds.unionBySize(stone[0], stone[1] + offset);
        }

        unordered_set<int> components;

        for(auto& stone : stones){
            components.insert(ds.findParent(stone[0]));
        }

        return n - components.size();
    }
};