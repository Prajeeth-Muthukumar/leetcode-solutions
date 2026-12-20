// Last updated: 12/20/2026, 1:44:04 PM
class UnionSet{
    vector<int> rank, parent;
    int extras = 0, n;
    public:
    UnionSet(int n){
        this->n = n;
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
        if(pu == pv){
            extras++;
            return;
        }
        if(rank[pu] > rank[pv]) parent[pv] = pu;
        else if(rank[pv] > rank[pu]) parent[pu] = pv;
        else{
            parent[pu] = pv;
            rank[pv]++;
        }
    }

    int noOfComponents(){
        int count = 0;
        for(int i = 0; i < n; i++){
            if(parent[i] == i) count++;
        }
        return count;
    }

    int isValid(){
        int comp = noOfComponents();
        if(comp-1 <= extras) return comp-1;
        return -1;
    }
};

class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {
        UnionSet *us = new UnionSet(n);
        for(int i = 0; i < connections.size(); i++){
            us->unionByRank(connections[i][0], connections[i][1]);
        }

        return us->isValid();
    }
};