// Last updated: 12/20/2026, 2:22:21 PM
class UnionSet{
    vector<int> rank, parent;
    int components;

public:
    UnionSet(int n){
        rank.resize(n, 0);
        parent.resize(n);
        components = n;

        for(int i = 0; i < n; i++)
            parent[i] = i;
    }

    int findParent(int u){
        if(parent[u] == u) return u;

        return parent[u] = findParent(parent[u]);
    }

    void unionByRank(int u, int v){
        int pu = findParent(u);
        int pv = findParent(v);

        if(pu == pv) return;

        if(rank[pu] > rank[pv]){
            parent[pv] = pu;
        }
        else if(rank[pu] < rank[pv]){
            parent[pu] = pv;
        }
        else{
            parent[pu] = pv;
            rank[pv]++;
        }

        components--;
    }

    int noOfComponents(){
        return components;
    }
};

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected){
        int n = isConnected.size();
        UnionSet set(n);

        for(int i = 0; i < n; i++){
            for(int j = i+1; j < n; j++){
                if(isConnected[i][j] == 1)
                    set.unionByRank(i, j);
            }
        }

        return set.noOfComponents();
    }
};