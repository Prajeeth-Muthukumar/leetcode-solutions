// Last updated: 12/20/2026, 1:44:53 PM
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
            size[pu] += size[pv];
            parent[pv] = pu;
        }else{
            size[pv] += size[pu];
            parent[pu] = pv;
        }
    }
};

class Solution {
public:
    bool equationsPossible(vector<string>& equations) {
        DisjointSet ds(26);

        for(auto& eq: equations){
            if(eq[1] == '=') ds.unionBySize(eq[0]-'a', eq[3]-'a');
        }

        for(auto& eq: equations){
            if(eq[1] == '!' &&
               ds.findParent(eq[0]-'a') ==
               ds.findParent(eq[3]-'a'))
                return false;
        }

        return true;
    }
};