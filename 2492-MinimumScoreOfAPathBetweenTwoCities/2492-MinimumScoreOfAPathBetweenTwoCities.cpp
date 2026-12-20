// Last updated: 12/20/2026, 1:42:15 PM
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
    int minScore(int n, vector<vector<int>>& roads) {
        DisjointSet ds(n+1);
        for(int i = 0; i < roads.size(); i++) ds.unionByRank(roads[i][0], roads[i][1]);

        int res = INT_MAX;
        for(int i = 0; i < roads.size(); i++){
            if(ds.findParent(1) == ds.findParent(roads[i][0])) res = min(res, roads[i][2]);
        }

        return res;
    }
};